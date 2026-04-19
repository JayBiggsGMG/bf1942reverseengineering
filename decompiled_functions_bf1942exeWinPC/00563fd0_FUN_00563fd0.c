// Function: FUN_00563fd0
// Address: 00563fd0


void __thiscall FUN_00563fd0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00613440();
  *(byte *)(param_1 + 0x414) = (byte)(uVar1 >> 3) & 1;
  if (((uVar1 >> 3 & 1) != 0) && ((*(uint *)(param_2 + 0xe0) & 0x200) != 0)) {
    *(undefined4 *)(param_2 + 0x24) = 0;
  }
  return;
}


