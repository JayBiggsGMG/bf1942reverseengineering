// Function: FUN_00561730
// Address: 00561730


int FUN_00561730(int param_1)

{
  int iVar1;
  int local_8;
  int local_4;
  
  FUN_00561270(&local_8,param_1);
  iVar1 = 0;
  param_1 = local_8;
  while (param_1 != local_4) {
    iVar1 = iVar1 + 1;
    FUN_00561010();
  }
  FUN_00503dd0(&param_1,local_8,local_4);
  return iVar1;
}


