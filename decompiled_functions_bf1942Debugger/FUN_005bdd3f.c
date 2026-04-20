/*
 * Program: BF1942_r.exe
 * Function: FUN_005bdd3f
 * Entry: 005bdd3f
 * Naming: address-based
 */


void FUN_005bdd3f(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x154) = param_1;
  iVar1 = (**(code **)(*DAT_00c06104 + 0x74))();
  if (iVar1 == 3) {
    *(undefined4 *)(in_ECX + 0x13c) = 0xbf800000;
    *(undefined4 *)(in_ECX + 0x158) = param_1;
  }
  return;
}


