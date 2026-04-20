/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042b894
 * Entry: 0040b6d1
 * Naming: address-based
 */


void thunk_FUN_0042b894(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iStack_8;
  
  piVar2 = param_2;
  iVar1 = thunk_FUN_00429445(param_2);
  if ((iVar1 == *(int *)(in_ECX + 4)) || (*piVar2 < *(int *)(iVar1 + 0xc))) {
    iStack_8 = *(int *)(in_ECX + 4);
    piVar2 = &iStack_8;
  }
  else {
    piVar2 = (int *)&param_2;
  }
  *param_1 = *piVar2;
  return;
}


