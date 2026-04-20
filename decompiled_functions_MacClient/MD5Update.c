/*
 * Program: Battlefield 1942
 * Function: _MD5Update
 * Entry: 0026d640
 * Naming: semantic
 */


void _MD5Update(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = uVar1 + param_3 * 8;
  *(uint *)(param_1 + 0x10) = uVar2;
  uVar1 = uVar1 >> 3 & 0x3f;
  if (uVar2 < param_3 * 8) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  uVar2 = 0x40 - uVar1;
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  if (param_3 < uVar2) {
    uVar2 = 0;
  }
  else {
    FUN_0026e57c(param_1 + uVar1 + 0x18,param_2,uVar2);
    FUN_0026d7d8(param_1,param_1 + 0x18);
    for (; uVar2 + 0x3f < param_3; uVar2 = uVar2 + 0x40) {
      FUN_0026d7d8(param_1,param_2 + uVar2);
    }
    uVar1 = 0;
  }
  FUN_0026e57c(param_1 + uVar1 + 0x18,param_2 + uVar2,param_3 - uVar2);
  return;
}


