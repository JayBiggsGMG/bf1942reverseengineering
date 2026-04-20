/*
 * Program: BF1942_r.exe
 * Function: FUN_006fe65e
 * Entry: 006fe65e
 * Naming: address-based
 */


undefined4 FUN_006fe65e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2c) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x2c));
  }
  *(undefined4 *)(in_ECX + 0x14) = param_4;
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  *(undefined4 *)(in_ECX + 0x20) = param_2;
  *(undefined4 *)(in_ECX + 0x24) = param_3;
  iVar1 = FUN_006fe3f2(0);
  iVar1 = iVar1 << ((char)*(undefined4 *)(in_ECX + 0x24) - 1U & 0x1f);
  *(int *)(in_ECX + 0x28) = iVar1;
  uVar2 = thunk_FUN_00494ed3(iVar1);
  *(undefined4 *)(in_ECX + 0x2c) = uVar2;
  return 1;
}


