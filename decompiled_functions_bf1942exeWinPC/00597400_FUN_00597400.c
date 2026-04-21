// Function: FUN_00597400
// Address: 00597400


int FUN_00597400(int param_1)

{
  int iVar1;
  int local_8;
  int local_4;
  
  FUN_004976c0(&local_8,param_1);
  iVar1 = 0;
  param_1 = local_8;
  while (param_1 != local_4) {
    iVar1 = iVar1 + 1;
    FUN_00742f70();
  }
  FUN_004985c0(&param_1,local_8,local_4);
  return iVar1;
}


