// Function: FUN_007ec700
// Address: 007ec700


undefined4 __fastcall
FUN_007ec700(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_2 == (int *)0x0) {
    return 1;
  }
  uVar1 = (**(code **)(*param_2 + 0x48))(param_1,param_3,param_4);
  return uVar1;
}


