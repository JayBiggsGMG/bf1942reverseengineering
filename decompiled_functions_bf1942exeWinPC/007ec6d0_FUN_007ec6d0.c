// Function: FUN_007ec6d0
// Address: 007ec6d0


undefined4 __fastcall FUN_007ec6d0(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (int *)0x0) {
    return 1;
  }
  uVar1 = (**(code **)(*param_2 + 0x40))(param_1);
  return uVar1;
}


