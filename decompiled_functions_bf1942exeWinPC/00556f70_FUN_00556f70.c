// Function: FUN_00556f70
// Address: 00556f70


int FUN_00556f70(int param_1)

{
  int iVar1;
  int local_8;
  int local_4;
  
  FUN_0057ae60(&local_8,param_1);
  iVar1 = 0;
  param_1 = local_8;
  while (param_1 != local_4) {
    iVar1 = iVar1 + 1;
    FUN_00742f70();
  }
  FUN_00556df0(&param_1,local_8,local_4);
  return iVar1;
}


