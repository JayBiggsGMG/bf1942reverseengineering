/*
 * Program: BF1942_r.exe
 * Function: FUN_0042b84c
 * Entry: 0042b84c
 * Naming: address-based
 */


void FUN_0042b84c(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int local_8;
  
  piVar2 = param_2;
  iVar1 = thunk_FUN_00429409(param_2);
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


