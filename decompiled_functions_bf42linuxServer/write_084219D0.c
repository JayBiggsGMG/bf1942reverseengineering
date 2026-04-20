// Original: write
// Cleaned: write
// Address: 0x084219D0


/* dice::ref2::io::BufferedStream::write(void const*, unsigned int) */

ssize_t __thiscall
dice::ref2::io::BufferedStream::write(BufferedStream *this,int __fd,void *__buf,size_t __n)

{
  int iVar1;
  
  if (__buf < *(void **)(this + 0x2c)) {
    iVar1 = *(int *)(this + 0x30);
    if (*(void **)(this + 0x2c) < (void *)((int)__buf + iVar1)) {
      flushWrite();
      iVar1 = *(int *)(this + 0x30);
    }
    memcpy((void *)(iVar1 + *(int *)(this + 0x38)),(void *)__fd,(size_t)__buf);
    *(int *)(this + 0x30) = *(int *)(this + 0x30) + (int)__buf;
  }
  else {
    flushWrite();
    __buf = (void *)(**(code **)(**(int **)(this + 0x10) + 0x10))(*(int **)(this + 0x10),__fd,__buf)
    ;
  }
  return (ssize_t)__buf;
}

