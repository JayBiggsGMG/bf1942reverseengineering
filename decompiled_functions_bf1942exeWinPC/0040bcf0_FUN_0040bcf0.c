// Function: FUN_0040bcf0
// Address: 0040bcf0


undefined4 __fastcall FUN_0040bcf0(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(*param_1 + 8))(DAT_008dcc58);
  return uVar1;
}


