// Function: FUN_005a8ce0
// Address: 005a8ce0


void __thiscall FUN_005a8ce0(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_005a8be0(param_2);
  if (uVar1 < *(uint *)(param_1 + 0x24cc)) {
    *(byte *)(uVar1 * 0x20 + 0x45c + param_1) = *(byte *)(uVar1 * 0x20 + 0x45c + param_1) & 0xfd;
  }
  return;
}


