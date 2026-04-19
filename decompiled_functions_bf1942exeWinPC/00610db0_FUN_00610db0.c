// Function: FUN_00610db0
// Address: 00610db0


void __thiscall FUN_00610db0(int param_1,undefined4 param_2,char param_3)

{
  undefined8 uVar1;
  
  if (param_3 != '\0') {
    uVar1 = __allshl();
    *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) | (uint)uVar1;
    *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) | (uint)((ulonglong)uVar1 >> 0x20);
    return;
  }
  uVar1 = __allshl();
  *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) & ~(uint)uVar1;
  *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) & ~(uint)((ulonglong)uVar1 >> 0x20);
  return;
}


