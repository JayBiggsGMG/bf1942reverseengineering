// Function: FUN_007ccd20
// Address: 007ccd20


int __fastcall FUN_007ccd20(int param_1)

{
  uint uVar1;
  int local_4;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2;
  }
  if (uVar1 < *(uint *)(param_1 + 0x5c)) {
    local_4 = param_1;
    local_4 = FUN_007223b0(0x34);
    if (local_4 != 0) {
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      FUN_00748870(&local_4);
      *(undefined4 *)(local_4 + 0x20) = 0;
      *(undefined4 *)(local_4 + 0x24) = 0;
      *(undefined4 *)(local_4 + 0x28) = 0;
      *(undefined4 *)(local_4 + 0x2c) = 0;
      *(undefined4 *)(local_4 + 0xc) = 0;
      return local_4;
    }
  }
  return 0;
}


