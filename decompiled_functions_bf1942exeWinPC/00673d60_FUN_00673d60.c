// Function: FUN_00673d60
// Address: 00673d60


byte __fastcall FUN_00673d60(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x408) != 0x1002) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0x40c);
  if ((0x5158 < uVar1) && (uVar1 < 0x515b)) {
    return 1;
  }
  if ((0x5143 < uVar1) && (uVar1 < 0x5148)) {
    return 2;
  }
  if (uVar1 == 0x5157) {
    return 3;
  }
  if ((uVar1 != 0x514c) && ((uVar1 < 0x514e || (0x514f < uVar1)))) {
    return (uVar1 != 0x4242) - 1U & 4;
  }
  return 4;
}


