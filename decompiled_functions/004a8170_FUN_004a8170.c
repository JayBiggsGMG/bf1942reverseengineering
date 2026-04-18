// Function: FUN_004a8170
// Address: 004a8170


undefined4 __fastcall FUN_004a8170(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(*param_1 + 8))(DAT_008dcc5c);
  return uVar1;
}


