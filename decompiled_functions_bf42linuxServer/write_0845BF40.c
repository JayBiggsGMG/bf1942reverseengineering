// Original: write
// Cleaned: write
// Address: 0x0845BF40


/* dice::ref2::io::UnixFileStream::write(void const*, unsigned int) */

ssize_t __thiscall
dice::ref2::io::UnixFileStream::write(UnixFileStream *this,int __fd,void *__buf,size_t __n)

{
  uint uVar1;
  
  uVar1 = 0;
  if (__buf != (void *)0x0) {
    if (*(int *)(this + 0x1c) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = ::write(*(int *)(this + 0x10),(void *)__fd,(size_t)__buf);
      uVar1 = ((int)uVar1 < 1) - 1 & uVar1;
    }
  }
  return uVar1;
}

