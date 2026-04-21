// Function: FUN_007408b0
// Address: 007408b0


undefined4 __thiscall FUN_007408b0(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  
  if (*param_2 == *(int *)(param_1 + 0xc + param_3 * 0xc)) {
    return 0;
  }
  piVar1 = (int *)FUN_005a96a0(&param_3,*param_2);
  *param_2 = *piVar1;
  return 1;
}


