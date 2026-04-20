/*
 * Program: BF1942_r.exe
 * Function: FUN_0064c0c8
 * Entry: 0064c0c8
 * Naming: address-based
 */


undefined4 FUN_0064c0c8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_0064bba8(&param_1,param_1);
  if ((param_1 == *(int *)(in_ECX + 8)) || (*(int *)(param_1 + 0x28) != 1)) {
    uVar1 = 0;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x48);
    uVar1 = 1;
  }
  return uVar1;
}


