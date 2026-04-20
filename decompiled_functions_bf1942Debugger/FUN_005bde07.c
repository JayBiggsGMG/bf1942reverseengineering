/*
 * Program: BF1942_r.exe
 * Function: FUN_005bde07
 * Entry: 005bde07
 * Naming: address-based
 */


void FUN_005bde07(int param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  if (0 < param_1) {
    iVar1 = param_1;
    iVar2 = in_ECX;
    FUN_004d4d0e(param_1);
    FUN_004d851d(iVar1,iVar2);
  }
  *(int *)(in_ECX + 0x124) = param_1;
  return;
}


