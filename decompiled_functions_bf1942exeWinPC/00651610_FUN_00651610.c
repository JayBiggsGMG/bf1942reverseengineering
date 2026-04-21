// Function: FUN_00651610
// Address: 00651610


int __fastcall FUN_00651610(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[3] + -1;
  param_1[3] = iVar1;
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xa8))(1);
  }
  return iVar1;
}


