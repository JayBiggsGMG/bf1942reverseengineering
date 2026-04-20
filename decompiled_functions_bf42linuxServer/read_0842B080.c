// Original: read
// Cleaned: read
// Address: 0x0842B080


/* dice::ref2::io::FlatReadStream::read(void*, unsigned int) */

ssize_t __thiscall
dice::ref2::io::FlatReadStream::read(FlatReadStream *this,int __fd,void *__buf,size_t __nbytes)

{
  int iVar1;
  uint uVar2;
  ssize_t sVar3;
  
  sVar3 = 0;
  if (__buf != (void *)0x0) {
    iVar1 = *(int *)(this + 0x14);
    uVar2 = **(uint **)(this + 0xc);
    if (uVar2 < (uint)((int)__buf + iVar1)) {
      __buf = (void *)(uVar2 - iVar1);
    }
    (**(code **)(**(int **)(*(int *)(this + 8) + 0x10) + 0x28))
              (*(int **)(*(int *)(this + 8) + 0x10),0,iVar1 + (*(uint **)(this + 0xc))[2],uVar2);
    sVar3 = (**(code **)(**(int **)(*(int *)(this + 8) + 0x10) + 0xc))
                      (*(int **)(*(int *)(this + 8) + 0x10),__fd,__buf);
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + sVar3;
  }
  return sVar3;
}

