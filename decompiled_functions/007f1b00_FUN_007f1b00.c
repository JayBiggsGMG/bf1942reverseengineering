// Function: FUN_007f1b00
// Address: 007f1b00


void __fastcall
FUN_007f1b00(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7)

{
  if (param_6 != 0) {
    if (param_2 == (int *)0x0) {
      param_2 = (int *)FUN_007eb7e0();
    }
    (**(code **)(*param_2 + 0x4c))(param_1,param_6,param_7,param_3,param_4,param_5);
  }
  return;
}


