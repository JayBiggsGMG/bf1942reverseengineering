// Function: FUN_0056c090
// Address: 0056c090


void FUN_0056c090(int param_1)

{
  undefined4 local_8;
  
  DAT_009a1cf0 = DAT_009a1cf0 + -1;
  if (param_1 != 0) {
    FUN_00629d40(0,local_8,0);
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_0045bb60(*(int *)(param_1 + 0x18));
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*DAT_009a1cf8 + 0x18))(param_1);
  }
  return;
}


