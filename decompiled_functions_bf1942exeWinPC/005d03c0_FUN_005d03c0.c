// Function: FUN_005d03c0
// Address: 005d03c0


int __fastcall FUN_005d03c0(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x67] + -1;
  param_1[0x67] = iVar1;
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x74))(1);
  }
  return iVar1;
}


