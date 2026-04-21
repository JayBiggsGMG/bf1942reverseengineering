/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlock::nativeLock
 * Entry: 00242370
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlock::nativeLock(void**, unsigned int, unsigned int) */

undefined8 __thiscall
dice::ref2::rend::PCDX8VertexBlock::nativeLock
          (PCDX8VertexBlock *this,void **param_1,uint param_2,uint param_3)

{
  int *piVar1;
  char cVar3;
  int iVar2;
  ulonglong uVar4;
  uint local_20;
  uint local_1c [7];
  
  uVar4 = (ulonglong)(int)param_3;
  if ((*(int *)(this + 0x4c) == 0) &&
     (cVar3 = (**(code **)(**(int **)(this + 0x38) + 0x18))(), cVar3 == '\0')) {
    return 0;
  }
  if (param_3 == 0) {
    uVar4 = (ulonglong)*(uint *)(this + 0x1c);
  }
  piVar1 = *(int **)(this + 0x4c);
  if ((piVar1 == (int *)0x0) ||
     (((*(uint *)(this + 0x30) & 1) == 0 && ((*(uint *)(this + 0x30) & 4) == 0)))) {
    if ((*(uint *)(this + 0x30) & 2) != 0) {
      cVar3 = (**(code **)(**(int **)(this + 0x3c) + 0xc))
                        (*(int **)(this + 0x3c),param_1,uVar4,&local_20,local_1c);
      if (cVar3 == '\0') {
        return 0;
      }
      *(uint *)(this + 4) = local_20 / *(uint *)(this + 0x24);
      *(uint *)(this + 8) = local_1c[0] / *(uint *)(this + 0x24) - 1;
      *(int *)(this + 0x14) = (int)((uVar4 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x24));
      *(int *)(this + 0x1c) = (int)uVar4;
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x2c))
                      (piVar1,(longlong)(int)param_2 +
                              (longlong)*(int *)(this + 4) * (longlong)*(int *)(this + 0x20),uVar4,
                       param_1,0);
    if (iVar2 < 0) {
      return 0;
    }
  }
  return 1;
}


