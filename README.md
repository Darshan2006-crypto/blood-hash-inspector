# Blood Hash Inspector

**A focused desktop workspace for file fingerprints.** Hash Inspector calculates five widely used digests from a local file and presents the results in a forensic console inspired by Blood's native UI.

Choose a file, select the algorithms you need, and calculate the digests in one pass. The file stays on the computer; the app does not upload its contents.

## What it does

- Calculates **MD5**, **SHA-1**, **SHA-256**, **SHA-512**, and **BLAKE3**.
- Lets you enable only the algorithms needed for a comparison.
- Shows each digest in a dedicated results panel for review and copying.
- Reads one file at a time, up to **512 MiB**.
- Uses a dark, high-contrast dashboard with clear stages for file selection, algorithm choice, and results.

## A simple review flow

1. Select a local file with **Browse files**, or enter its path.
2. Enable the digest algorithms relevant to the task.
3. Choose **Calculate hashes** and review the resulting values.
4. Compare a digest with a trusted reference when checking whether two files have matching contents.

## Run on Windows

Install Blood **0.0.28** and LLVM **16 or newer**. In PowerShell, from this repository directory, run:

```powershell
$env:Path = "$env:LOCALAPPDATA\Programs\Blood\bin;C:\Program Files\LLVM\bin;$env:Path"
blood run hash_forensics.main
```

The app opens as a native desktop window. No network access is needed for hashing.

## Hashes and forensic scope

MD5 and SHA-1 are included for compatibility with older references and tools. Their collision weaknesses make them unsuitable as sole security guarantees. SHA-256, SHA-512, and BLAKE3 provide stronger choices for routine file comparison.

A matching digest is evidence that the compared byte sequences match under that algorithm. By itself, a digest does not establish who created a file, where it came from, whether it was altered before hashing, or whether a reference value is trustworthy. Preserve source files and record the context of any forensic comparison separately.

## Project status

Hash Inspector is an early desktop utility built with Blood. Blood and its cryptographic and hashing implementations are pre-alpha and have not been independently audited. Treat the output as a practical comparison aid, not as a certified evidence-integrity system.
