// Function: FUN_00740c40
// Address: 00740c40


undefined4 __thiscall FUN_00740c40(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_3;
  piVar2 = (int *)FUN_00740a00(&param_3,&param_2);
  if (*piVar2 == *(int *)(param_1 + (iVar1 * 3 + 9) * 4)) {
    return 0;
  }
  FUN_005a96a0(&param_3,*piVar2);
  return 1;
}


