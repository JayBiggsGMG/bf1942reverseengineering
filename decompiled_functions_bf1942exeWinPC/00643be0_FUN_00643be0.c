// Function: FUN_00643be0
// Address: 00643be0


int __fastcall FUN_00643be0(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1] + -1;
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x24))(1);
  }
  return iVar1;
}


