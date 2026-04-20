/*
 * Program: BF1942_r.exe
 * Function: FUN_0088b218
 * Entry: 0088b218
 * Naming: address-based
 */


undefined4 FUN_0088b218(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(*param_1 + 0x2c))();
  if ((iVar1 != *(int *)(in_ECX + 4)) || (uVar2 = 1, ((uint)param_1[4] >> 3 & 1) == 0)) {
    uVar2 = 0;
  }
  return uVar2;
}


