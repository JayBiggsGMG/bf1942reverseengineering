// Function: FUN_007f5f30
// Address: 007f5f30


uint __fastcall FUN_007f5f30(undefined4 param_1,int *param_2,undefined4 param_3)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_2 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_2 + 0x40))(param_1,param_3);
  return uVar1;
}


