// Original: getSize
// Cleaned: getSize
// Address: 0x0845C000


/* dice::ref2::io::UnixFileStream::getSize() */

__off_t __thiscall dice::ref2::io::UnixFileStream::getSize(UnixFileStream *this)

{
  int iVar1;
  __off_t _Var2;
  stat local_6c;
  
  iVar1 = __fxstat(3,*(int *)(this + 0x10),&local_6c);
  _Var2 = 0;
  if (iVar1 != -1) {
    _Var2 = local_6c.st_size;
  }
  return _Var2;
}

