/*
 * Program: BF1942_r.exe
 * Function: FUN_00524925
 * Entry: 00524925
 * Naming: address-based
 */


void FUN_00524925(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int local_8;
  
  piVar2 = param_2;
  iVar1 = FUN_00523c7c(param_2);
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


