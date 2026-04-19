// Function: FUN_007b4f90
// Address: 007b4f90


int * __thiscall FUN_007b4f90(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  FUN_0045baf0(param_2 * param_3 * 4);
  iVar1 = FUN_00727470();
  param_1[2] = iVar1;
  return param_1;
}


