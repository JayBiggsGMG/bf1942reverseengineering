// Original: canWrite
// Cleaned: canWrite
// Address: 0x0845C0E0


/* dice::ref2::io::UnixFileStream::canWrite() */

bool __thiscall dice::ref2::io::UnixFileStream::canWrite(UnixFileStream *this)

{
  return *(int *)(this + 0x1c) - 1U < 2;
}

