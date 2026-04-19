// Function: FUN_0050a190
// Address: 0050a190


int __fastcall FUN_0050a190(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x3f] + -1;
  param_1[0x3f] = iVar1;
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xc))(1);
  }
  return iVar1;
}


