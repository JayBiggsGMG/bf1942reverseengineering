/*
 * Program: BF1942_r.exe
 * Function: FUN_006fe78c
 * Entry: 006fe78c
 * Naming: address-based
 */


undefined4
FUN_006fe78c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x30) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x30));
  }
  *(undefined4 *)(in_ECX + 0x14) = param_5;
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  *(undefined4 *)(in_ECX + 0x20) = param_2;
  *(undefined4 *)(in_ECX + 0x24) = param_3;
  *(undefined4 *)(in_ECX + 0x28) = param_4;
  iVar1 = FUN_006fe4ba(0);
  iVar1 = iVar1 << ((char)*(undefined4 *)(in_ECX + 0x28) - 1U & 0x1f);
  *(int *)(in_ECX + 0x2c) = iVar1;
  uVar2 = thunk_FUN_00494ed3(iVar1);
  *(undefined4 *)(in_ECX + 0x30) = uVar2;
  return 1;
}


