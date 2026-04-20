/*
 * Program: BF1942_r.exe
 * Function: FUN_005b3e57
 * Entry: 005b3e57
 * Naming: address-based
 */


void FUN_005b3e57(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  FUN_005acfbf();
  if (in_ECX[0x70] != 0) {
    FUN_005b3190();
  }
  if (in_ECX[0x71] != 0) {
    FUN_005b32e4();
  }
  iVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))();
  if (iVar1 == 0x9497) {
    for (iVar1 = (**(code **)(*in_ECX + 0x78))(); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x54)) {
      iVar2 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
      if (iVar2 == 0x9494) {
        in_ECX[0xb5] = iVar1;
        return;
      }
    }
  }
  return;
}


