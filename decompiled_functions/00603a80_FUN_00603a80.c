// Function: FUN_00603a80
// Address: 00603a80


undefined4 __fastcall FUN_00603a80(int *param_1)

{
  int iVar1;
  
  iVar1 = DAT_009c0194;
  if (param_1 == (int *)0x0) {
    DAT_009c0194 = 0;
  }
  else {
    (**(code **)(*param_1 + 8))(DAT_00914b6c);
    DAT_009c0194 = (**(code **)(*param_1 + 0xc))();
  }
  if (DAT_009c0194 != iVar1) {
    DAT_009c018c = 1;
    return 1;
  }
  return 0;
}


