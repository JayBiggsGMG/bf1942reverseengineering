/*
 * Program: BF1942_r.exe
 * Function: FUN_004dcbca
 * Entry: 004dcbca
 * Naming: address-based
 */


void FUN_004dcbca(int *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int local_8;
  
  pbVar1 = param_2;
  iVar2 = FUN_004dafb7(param_2);
  if ((iVar2 == *(int *)(in_ECX + 4)) || (*pbVar1 < *(byte *)(iVar2 + 0xc))) {
    local_8 = *(int *)(in_ECX + 4);
    piVar3 = &local_8;
  }
  else {
    piVar3 = (int *)&param_2;
  }
  *param_1 = *piVar3;
  return;
}


