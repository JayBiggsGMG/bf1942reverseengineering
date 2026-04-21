// Function: FUN_0072e420
// Address: 0072e420


int __fastcall FUN_0072e420(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x79] + -1;
  param_1[0x79] = iVar1;
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x44))(1);
  }
  return iVar1;
}


