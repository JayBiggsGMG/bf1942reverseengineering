/*
 * Program: BF1942_r.exe
 * Function: FUN_0064c08e
 * Entry: 0064c08e
 * Naming: address-based
 */


undefined4 FUN_0064c08e(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_0064bba8(&param_1,param_1);
  if ((param_1 == *(int *)(in_ECX + 8)) || (*(int *)(param_1 + 0x28) != 4)) {
    uVar1 = 0;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x54);
    param_2[1] = *(undefined4 *)(param_1 + 0x58);
    param_2[2] = *(undefined4 *)(param_1 + 0x5c);
    param_2[3] = *(undefined4 *)(param_1 + 0x60);
    uVar1 = 1;
  }
  return uVar1;
}


