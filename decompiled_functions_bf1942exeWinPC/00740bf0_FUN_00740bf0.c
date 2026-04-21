// Function: FUN_00740bf0
// Address: 00740bf0


undefined4 __thiscall FUN_00740bf0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_3 * 0xc;
  piVar2 = (int *)FUN_00740a00(&param_3,&param_2);
  if (*piVar2 == *(int *)(param_1 + iVar1 + 0xc)) {
    return 0;
  }
  FUN_005a96a0(&param_3,*piVar2);
  return 1;
}


