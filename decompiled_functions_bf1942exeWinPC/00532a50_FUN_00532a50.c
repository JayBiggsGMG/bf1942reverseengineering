// Function: FUN_00532a50
// Address: 00532a50


int __fastcall FUN_00532a50(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x81] + -1;
  param_1[0x81] = iVar1;
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x44))(1);
  }
  return iVar1;
}


