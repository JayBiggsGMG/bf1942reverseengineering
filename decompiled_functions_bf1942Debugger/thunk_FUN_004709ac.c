/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004709ac
 * Entry: 004054de
 * Naming: address-based
 */


void thunk_FUN_004709ac(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 < 1) {
    param_1 = 1;
  }
  iVar2 = param_1 + -1;
  if (1 < param_1 + -1) {
    iVar2 = 1;
  }
  puVar1 = (undefined4 *)(in_ECX + (iVar2 * 3 + 0x135) * 4);
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  return;
}


