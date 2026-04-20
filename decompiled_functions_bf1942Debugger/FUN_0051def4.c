/*
 * Program: BF1942_r.exe
 * Function: FUN_0051def4
 * Entry: 0051def4
 * Naming: address-based
 */


void FUN_0051def4(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int local_8;
  
  piVar2 = param_2;
  iVar1 = FUN_0051ddc0(param_2);
  if ((iVar1 == *(int *)(in_ECX + 4)) || (*piVar2 < *(int *)(iVar1 + 0xc))) {
    local_8 = *(int *)(in_ECX + 4);
    piVar2 = &local_8;
  }
  else {
    piVar2 = (int *)&param_2;
  }
  *param_1 = *piVar2;
  return;
}


