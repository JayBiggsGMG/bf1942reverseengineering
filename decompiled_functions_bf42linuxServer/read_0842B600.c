// Original: read
// Cleaned: read
// Address: 0x0842B600


/* dice::ref2::io::FlatXORReadStream::read(void*, unsigned int) */

ssize_t __thiscall
dice::ref2::io::FlatXORReadStream::read
          (FlatXORReadStream *this,int __fd,void *__buf,size_t __nbytes)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = 0;
  if (__buf != (void *)0x0) {
    puVar1 = *(uint **)(this + 0xc);
    iVar2 = *(int *)(this + 0x14);
    if (*puVar1 < (uint)((int)__buf + iVar2)) {
      __buf = (void *)(*puVar1 - iVar2);
    }
    uVar3 = puVar1[2];
    (**(code **)(**(int **)(*(int *)(this + 8) + 0x10) + 0x28))
              (*(int **)(*(int *)(this + 8) + 0x10),0,uVar3 + iVar2,puVar1);
    uVar5 = (**(code **)(**(int **)(*(int *)(this + 8) + 0x10) + 0xc))
                      (*(int **)(*(int *)(this + 8) + 0x10),__fd,__buf);
    uVar6 = 0;
    *(uint *)(this + 0x14) = *(int *)(this + 0x14) + uVar5;
    if (uVar5 != 0) {
      do {
        cVar4 = (char)uVar6;
        uVar6 = uVar6 + 1;
        *(byte *)__fd = *(byte *)__fd ^ cVar4 + (char)(uVar3 + iVar2);
        __fd = __fd + 1;
      } while (uVar6 < uVar5);
    }
  }
  return uVar5;
}

