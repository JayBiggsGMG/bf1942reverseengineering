// Original: read
// Cleaned: read
// Address: 0x0845BEE0


/* dice::ref2::io::UnixFileStream::read(void*, unsigned int) */

ssize_t __thiscall
dice::ref2::io::UnixFileStream::read(UnixFileStream *this,int __fd,void *__buf,size_t __nbytes)

{
  undefined4 *puVar1;
  ssize_t sVar2;
  ssize_t sVar3;
  
  sVar3 = 0;
  if (__buf != (void *)0x0) {
    if (*(int *)(this + 0x1c) == 2) {
      sVar3 = 0;
    }
    else {
      sVar2 = ::read(*(int *)(this + 0x10),(void *)__fd,(size_t)__buf);
      puVar1 = loadStat;
      sVar3 = 0;
      if (0 < sVar2) {
        loadStat[3] = loadStat[3] + sVar2;
        sVar3 = sVar2;
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
      }
    }
  }
  return sVar3;
}

