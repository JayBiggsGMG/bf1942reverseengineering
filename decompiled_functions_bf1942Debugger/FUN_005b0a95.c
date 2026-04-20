/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0a95
 * Entry: 005b0a95
 * Naming: address-based
 */


void FUN_005b0a95(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = FUN_006ae1e5();
  if (iVar1 != 0) {
    uVar2 = FUN_006b0827(param_1,1);
    *(undefined4 *)(in_ECX + 0x3c8) = uVar2;
  }
  return;
}


