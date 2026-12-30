# Hash Inspector

A native desktop file fingerprinting app written in Blood. Its dark terminal dashboard has
numbered steps, neon green and cyan accents, an algorithm selector, a Windows file browser, and a
digest readout. It calculates MD5, SHA-1, SHA-256, SHA-512, and BLAKE3 for one file at a time.

## Run

The project needs Blood 0.0.28 and LLVM 16 or newer. After installing both and opening PowerShell,
run the app from this directory:

```powershell
$env:Path = "$env:LOCALAPPDATA\Programs\Blood\bin;C:\Program Files\LLVM\bin;$env:Path"
blood run hash_forensics.main
```

Choose **Browse files** or enter a path, select the algorithms, and choose **Calculate hashes**.
This first version reads files up to 512 MiB into memory.

## Notes

MD5 and SHA-1 have known collision weaknesses. They can help match legacy references, but should
not be used to prove a file's authenticity. Blood is pre-alpha, and its standard-library crypto
and hashing implementations are unaudited.
