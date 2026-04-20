/*
 * Program: BF1942_r.exe
 * Function: FUN_008d307c
 * Entry: 008d307c
 * Naming: address-based
 */


void FUN_008d307c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  float fVar4;
  
  iVar3 = *in_ECX;
  iVar1 = *param_1;
  iVar2 = abs(iVar1 - iVar3);
  fVar4 = (float)iVar2;
  iVar3 = abs(iVar3 - iVar1);
  FUN_006038ce((float)iVar3,fVar4);
  FUN_00921ea8();
  return;
}


