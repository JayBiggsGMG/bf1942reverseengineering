// Function: FUN_007eba40
// Address: 007eba40


undefined4 __fastcall FUN_007eba40(int param_1)

{
  int iVar1;
  
  FUN_007ed1f0();
  FUN_007ed1f0();
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x3c))(param_1);
    if (*(undefined4 **)(param_1 + 0x30) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x30))(1);
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    FUN_007f7670();
    thunk_FUN_0045bb60(iVar1);
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return 1;
}


