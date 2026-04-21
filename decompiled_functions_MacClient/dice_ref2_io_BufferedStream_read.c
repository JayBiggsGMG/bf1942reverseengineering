/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BufferedStream::read
 * Entry: 00285138
 * Naming: semantic
 */


/* dice::ref2::io::BufferedStream::read(void*, unsigned int) */

ulonglong __thiscall
dice::ref2::io::BufferedStream::read(BufferedStream *this,void *param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;
  size_t sVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar5 = (ulonglong)(int)param_2;
  lVar4 = (longlong)(int)param_1;
  flushWrite(this);
  uVar6 = 0;
  uVar1 = *(uint *)(this + 0x24);
  if ((ulonglong)uVar1 < (ulonglong)*(uint *)(this + 0x20)) {
    uVar6 = (ulonglong)*(uint *)(this + 0x20) - (ulonglong)uVar1;
    if ((ulonglong)param_2 <= (uVar6 & 0xffffffff)) {
      _memcpy(param_1,(void *)(*(int *)(this + 0x28) + uVar1),param_2);
      *(uint *)(this + 0x24) = *(int *)(this + 0x24) + param_2;
      return uVar5;
    }
    _memcpy(param_1,(void *)(*(int *)(this + 0x28) + uVar1),(size_t)uVar6);
    uVar5 = uVar5 - uVar6;
    lVar4 = lVar4 + uVar6;
  }
  if ((uVar5 & 0xffffffff) < (ulonglong)*(uint *)(this + 0x1c)) {
    uVar2 = (**(code **)(**(int **)(this + 0x10) + 0xc))
                      (*(int **)(this + 0x10),*(undefined4 *)(this + 0x28));
    *(size_t *)(this + 0x20) = (size_t)uVar2;
    sVar3 = (size_t)uVar5;
    if ((uVar2 & 0xffffffff) < (uVar5 & 0xffffffff)) {
      sVar3 = (size_t)uVar2;
    }
    *(size_t *)(this + 0x24) = sVar3;
    _memcpy((void *)lVar4,*(void **)(this + 0x28),sVar3);
    uVar5 = (ulonglong)*(uint *)(this + 0x24);
  }
  else {
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    uVar5 = (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),lVar4,uVar5);
  }
  return uVar6 + uVar5;
}


