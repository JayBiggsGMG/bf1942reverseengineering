/*
 * Program: Battlefield 1942
 * Function: FUN_0027177c
 * Entry: 0027177c
 * Naming: address-based
 */


void FUN_0027177c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1;
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0x478); iVar1 = iVar1 + 1) {
    _SBReleaseStr(param_1,*(undefined4 *)(iVar2 + 0x7c));
    iVar2 = iVar2 + 4;
  }
  *(undefined4 *)(param_1 + 0x478) = 0;
  return;
}


