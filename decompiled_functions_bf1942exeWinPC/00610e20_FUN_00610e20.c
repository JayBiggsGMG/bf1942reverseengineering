// Function: FUN_00610e20
// Address: 00610e20


void __thiscall FUN_00610e20(int param_1,undefined4 param_2,char param_3)

{
  undefined8 uVar1;
  
  if (param_3 != '\0') {
    uVar1 = __allshl();
    *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) | (uint)uVar1;
    *(uint *)(param_1 + 0xcc) = *(uint *)(param_1 + 0xcc) | (uint)((ulonglong)uVar1 >> 0x20);
    return;
  }
  uVar1 = __allshl();
  *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) & ~(uint)uVar1;
  *(uint *)(param_1 + 0xcc) = *(uint *)(param_1 + 0xcc) & ~(uint)((ulonglong)uVar1 >> 0x20);
  return;
}


