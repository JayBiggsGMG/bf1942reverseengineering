// Function: FUN_00582b10
// Address: 00582b10


void FUN_00582b10(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 < 0) {
    param_1 = 1;
    FUN_00582700(&param_1,1);
    iVar1 = -iVar1;
  }
  else {
    param_1 = 0;
    FUN_00582700(&param_1,1);
  }
  param_1 = iVar1;
  FUN_00582700(&param_1,param_2 + -1);
  return;
}


