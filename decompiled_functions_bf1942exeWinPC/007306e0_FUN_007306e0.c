// Function: FUN_007306e0
// Address: 007306e0


void __fastcall FUN_007306e0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)((*param_1 & 0x1f) != 0) + (*param_1 >> 5);
  uVar1 = 0;
  if (uVar2 != 0) {
    do {
      *(undefined4 *)(param_1[1] + uVar1 * 4) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar2);
  }
  return;
}


