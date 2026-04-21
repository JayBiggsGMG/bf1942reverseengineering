/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlock::nativeLock
 * Entry: 002332a0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlock::nativeLock(void**, unsigned int, unsigned int) */

undefined8 __thiscall
dice::ref2::rend::PCDX8IndexBlock::nativeLock
          (PCDX8IndexBlock *this,void **param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar4;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar5 = (ulonglong)(int)param_3;
  if (*(int *)(this + 0x2c) == 0) {
    (**(code **)(**(int **)(this + 0x30) + 0x18))();
  }
  if (param_3 == 0) {
    uVar5 = (ulonglong)*(uint *)(this + 0x18);
  }
  uVar1 = *(uint *)(this + 0x24);
  if (((uVar1 & 1) == 0) && ((uVar1 & 4) == 0)) {
    if ((uVar1 & 2) != 0) {
      uVar2 = (**(code **)(**(int **)(this + 0x30) + 0x38))();
      uVar6 = uVar2 + uVar5;
      uVar3 = (**(code **)(**(int **)(this + 0x30) + 0x3c))();
      *(int *)(this + 0x14) = (int)((uVar5 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x1c));
      if ((uVar3 & 0xffffffff) < (uVar5 & 0xffffffff)) {
        return 0;
      }
      *(int *)(this + 0x18) = (int)uVar5;
      if ((uVar3 & 0xffffffff) < (uVar6 & 0xffffffff)) {
        iVar4 = (**(code **)(**(int **)(this + 0x2c) + 0x2c))
                          (*(int **)(this + 0x2c),0,uVar5,param_1,0x2000);
        if (iVar4 < 0) {
          return 0;
        }
        *(undefined4 *)(this + 4) = 0;
        *(int *)(this + 8) = *(int *)(this + 0x14) + -1;
        uVar6 = uVar5;
      }
      else {
        iVar4 = (**(code **)(**(int **)(this + 0x2c) + 0x2c))
                          (*(int **)(this + 0x2c),uVar2,uVar5,param_1,0x1000);
        if (iVar4 < 0) {
          return 0;
        }
        *(int *)(this + 4) = (int)((uVar2 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x1c));
        *(int *)(this + 8) = (int)((uVar6 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x1c)) + -1;
      }
      (**(code **)(**(int **)(this + 0x30) + 0x40))(*(int **)(this + 0x30),uVar6);
    }
  }
  else {
    iVar4 = (**(code **)(**(int **)(this + 0x2c) + 0x2c))
                      (*(int **)(this + 0x2c),
                       (longlong)(int)param_2 +
                       (longlong)*(int *)(this + 4) * (longlong)*(int *)(this + 0x1c),uVar5,param_1,
                       0);
    if (iVar4 < 0) {
      return 0;
    }
  }
  return 1;
}


