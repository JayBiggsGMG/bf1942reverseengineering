// Original: write
// Cleaned: write
// Address: 0x0842EB80


/* dice::ref2::io::MemStream::write(void const*, unsigned int) */

ssize_t __thiscall dice::ref2::io::MemStream::write(MemStream *this,int __fd,void *__buf,size_t __n)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  
  pvVar4 = (void *)0x0;
  if (__buf != (void *)0x0) {
    if (*(uint *)(this + 0x1c) == 0) {
      iVar3 = *(int *)(this + 0x18);
    }
    else {
      iVar3 = *(int *)(this + 0x18);
      if (*(uint *)(this + 0x1c) < (uint)((int)__buf + iVar3)) {
        return 0;
      }
    }
    pvVar4 = *(void **)(this + 0x14);
    if (pvVar4 < (void *)((int)__buf + iVar3)) {
      pvVar1 = pvVar4;
      if (pvVar4 < __buf) {
        pvVar1 = (void *)((int)__buf * 2);
      }
      setMaxSize(this,(int)pvVar4 + (int)pvVar1);
      iVar3 = *(int *)(this + 0x18);
    }
    memcpy((void *)(iVar3 + *(int *)(this + 0xc)),(void *)__fd,(size_t)__buf);
    uVar2 = *(int *)(this + 0x18) + (int)__buf;
    if (*(uint *)(this + 0x10) < uVar2) {
      *(uint *)(this + 0x10) = uVar2;
    }
    *(uint *)(this + 0x18) = uVar2;
    pvVar4 = __buf;
  }
  return (ssize_t)pvVar4;
}

