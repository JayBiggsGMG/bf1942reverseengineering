// Function: FUN_0050f840
// Address: 0050f840


int __fastcall FUN_0050f840(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x3b] + -1;
  param_1[0x3b] = iVar1;
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xc))(1);
  }
  return iVar1;
}


