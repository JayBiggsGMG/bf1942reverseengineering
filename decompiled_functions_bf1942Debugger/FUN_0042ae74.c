/*
 * Program: BF1942_r.exe
 * Function: FUN_0042ae74
 * Entry: 0042ae74
 * Naming: address-based
 */


void FUN_0042ae74(undefined4 param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_44 [16];
  
  puVar2 = local_44;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *in_ECX;
    in_ECX = in_ECX + 1;
    puVar2 = puVar2 + 1;
  }
  thunk_FUN_00429a77(local_44,param_1);
  return;
}


