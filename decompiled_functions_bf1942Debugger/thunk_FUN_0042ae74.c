/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042ae74
 * Entry: 00406532
 * Naming: address-based
 */


void thunk_FUN_0042ae74(undefined4 param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_44 [16];
  
  puVar2 = auStack_44;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *in_ECX;
    in_ECX = in_ECX + 1;
    puVar2 = puVar2 + 1;
  }
  thunk_FUN_00429a77(auStack_44,param_1);
  return;
}


