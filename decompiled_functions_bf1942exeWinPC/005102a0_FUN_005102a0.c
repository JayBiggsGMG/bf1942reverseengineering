// Function: FUN_005102a0
// Address: 005102a0


int __fastcall FUN_005102a0(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x80] + -1;
  param_1[0x80] = iVar1;
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x44))(1);
  }
  return iVar1;
}


