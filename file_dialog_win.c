#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>
#include <commdlg.h>
#include <stdint.h>
#include <limits.h>

uint64_t blood_hash_open_file(uint8_t *out, uint64_t out_len) {
    if (out == NULL || out_len == 0 || out_len > INT_MAX) return UINT64_MAX;

    wchar_t path[32768] = {0};
    static const wchar_t filter[] = L"All files (*.*)\0*.*\0\0";
    OPENFILENAMEW picker = {0};
    picker.lStructSize = sizeof(picker);
    picker.lpstrFilter = filter;
    picker.lpstrFile = path;
    picker.nMaxFile = (DWORD)(sizeof(path) / sizeof(path[0]));
    picker.Flags = OFN_EXPLORER | OFN_FILEMUSTEXIST | OFN_PATHMUSTEXIST | OFN_NOCHANGEDIR;

    if (!GetOpenFileNameW(&picker)) return 0;

    int required = WideCharToMultiByte(CP_UTF8, WC_ERR_INVALID_CHARS, path, -1, NULL, 0, NULL, NULL);
    if (required <= 1 || (uint64_t)required > out_len) return UINT64_MAX;

    int written = WideCharToMultiByte(CP_UTF8, WC_ERR_INVALID_CHARS, path, -1, (char *)out, (int)out_len, NULL, NULL);
    if (written != required) return UINT64_MAX;
    return (uint64_t)(written - 1);
}
