// Original: seek
// Cleaned: seek
// Address: 0x0845BF90


/* dice::ref2::io::UnixFileStream::seek(dice::ref2::io::SeekOrigin, int) */

bool __thiscall
dice::ref2::io::UnixFileStream::seek(UnixFileStream *this,int param_2,__off_t param_3)

{
  int __whence;
  __off_t _Var1;
  
  __whence = 0;
  if ((param_2 != 0) && (__whence = 2, param_2 != 2)) {
    __whence = 1;
  }
  _Var1 = lseek(*(int *)(this + 0x10),param_3,__whence);
  return _Var1 != -1;
}

