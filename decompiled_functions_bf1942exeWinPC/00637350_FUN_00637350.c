// Function: FUN_00637350
// Address: 00637350


int __fastcall FUN_00637350(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[2] + -1;
  param_1[2] = iVar1;
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x48))(1);
  }
  return iVar1;
}


