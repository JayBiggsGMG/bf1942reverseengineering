/*
 * Program: Battlefield 1942
 * Function: FUN_006dcab8
 * Entry: 006dcab8
 * Naming: address-based
 */


uint FUN_006dcab8(int param_1,undefined8 param_2)

{
  uint *puVar1;
  int iVar3;
  int *piVar4;
  ulonglong uVar2;
  AIObjectMobile *this;
  double dVar5;
  
  iVar3 = (**(code **)(**(int **)(param_1 + 0x20) + 0x8c))();
  if (iVar3 == 0) {
    uVar2 = 0xffffffffffffffff;
  }
  else {
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x8c))();
    uVar2 = (**(code **)(*piVar4 + 0x58))(piVar4,param_2);
  }
  if (((uVar2 & 0xffff) == 0) ||
     (puVar1 = (uint *)(*dice::bf::ai::informationManager +
                       (int)(((uVar2 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar2 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar1 + 1))) {
    uVar2 = 0;
  }
  else {
    uVar2 = (ulonglong)*puVar1;
  }
  if (((uVar2 != 0) && (iVar3 = (int)uVar2, (*(uint *)(iVar3 + 0x10) & 4) != 0)) &&
     ((*(uint *)(iVar3 + 4) & 0x10) != 0)) {
    if (uVar2 == 0xffffffffffffffdc) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x2c);
    }
    piVar4 = *(int **)(*(int *)(iVar3 + 4) + 0x20);
    this = (AIObjectMobile *)(**(code **)(*piVar4 + 0x98))(piVar4,2);
    dVar5 = (double)dice::bf::ai::AIObjectMobile::getEngineHeat(this);
    return ((uint)(byte)((1.0 <= dVar5) << 1) << 0x1c) >> 0x1d;
  }
  return 0;
}


