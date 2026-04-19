// Function: FUN_0061d010
// Address: 0061d010


int FUN_0061d010(int param_1)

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
  FUN_0049d1e0(&param_1,local_8,local_4);
  return iVar1;
}


