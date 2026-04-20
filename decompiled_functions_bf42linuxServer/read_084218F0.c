// Original: read
// Cleaned: read
// Address: 0x084218F0


/* dice::ref2::io::BufferedStream::read(void*, unsigned int) */

ssize_t __thiscall
dice::ref2::io::BufferedStream::read(BufferedStream *this,int __fd,void *__buf,size_t __nbytes)

{
  int iVar1;
  void *pvVar2;
  uint extraout_EDX;
  uint uVar3;
  void *__n;
  
  __n = (void *)0x0;
  flushWrite();
  uVar3 = *(uint *)(this + 0x24);
  if (uVar3 < *(uint *)(this + 0x20)) {
    __n = (void *)(*(uint *)(this + 0x20) - uVar3);
    if (__buf <= __n) {
      memcpy((void *)__fd,(void *)(uVar3 + *(int *)(this + 0x28)),(size_t)__buf);
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + (int)__buf;
      return (ssize_t)__buf;
    }
    __buf = (void *)((int)__buf - (int)__n);
    memcpy((void *)__fd,(void *)(uVar3 + *(int *)(this + 0x28)),(size_t)__n);
    __fd = __fd + (int)__n;
    uVar3 = extraout_EDX;
  }
  if (__buf < *(void **)(this + 0x1c)) {
    pvVar2 = (void *)(**(code **)(**(int **)(this + 0x10) + 0xc))
                               (*(int **)(this + 0x10),*(undefined4 *)(this + 0x28),
                                *(void **)(this + 0x1c),uVar3);
    *(void **)(this + 0x20) = pvVar2;
    if (pvVar2 < __buf) {
      __buf = pvVar2;
    }
    *(void **)(this + 0x24) = __buf;
    memcpy((void *)__fd,*(void **)(this + 0x28),(size_t)__buf);
    iVar1 = *(int *)(this + 0x24);
  }
  else {
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    iVar1 = (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),__fd,__buf,this);
  }
  return (int)__n + iVar1;
}

