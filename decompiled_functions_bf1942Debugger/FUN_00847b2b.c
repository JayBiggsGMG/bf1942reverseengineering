/*
 * Program: BF1942_r.exe
 * Function: FUN_00847b2b
 * Entry: 00847b2b
 * Naming: address-based
 */


undefined4 FUN_00847b2b(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = FUN_008477ad();
  if (iVar1 == 0) {
    *param_1 = 0xffffffff;
    uVar2 = 0;
  }
  else {
    *param_1 = 1;
    uVar2 = **(undefined4 **)(in_ECX + 0x48);
  }
  return uVar2;
}


