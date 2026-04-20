/*
 * Program: BF1942_r.exe
 * Function: FUN_0088fc09
 * Entry: 0088fc09
 * Naming: address-based
 */


undefined4 FUN_0088fc09(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 0x138) == *(undefined4 **)(in_ECX + 0x130)) {
    *param_1 = 0;
    *param_2 = 0;
    uVar1 = 0;
  }
  else {
    *param_1 = **(undefined4 **)(in_ECX + 0x138);
    *param_2 = *(undefined4 *)(*(int *)(in_ECX + 0x138) + 4);
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x138) + 8);
  }
  *param_3 = uVar1;
  return *(undefined4 *)(*(int *)(in_ECX + 0x138) + 0x10);
}


