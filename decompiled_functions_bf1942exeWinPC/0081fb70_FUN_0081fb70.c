// Function: FUN_0081fb70
// Address: 0081fb70


undefined4 __fastcall FUN_0081fb70(int param_1)

{
  if (((param_1 != 0) && (*(int *)(param_1 + 0x1c) != 0)) && (*(int *)(param_1 + 0x24) != 0)) {
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0x14) != 0) {
      FUN_00830320();
    }
    (**(code **)(param_1 + 0x24))();
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return 0;
  }
  return 0xfffffffe;
}


