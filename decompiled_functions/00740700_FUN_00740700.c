// Function: FUN_00740700
// Address: 00740700


void __thiscall FUN_00740700(int param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (**(code **)(*DAT_00a89778 + 0x58))(param_2);
  if (*(int *)(param_1 + 0xf0) == -1) {
    *(undefined4 *)(param_1 + 0xf0) = 0;
  }
  *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) | 1 << (bVar1 & 0x1f);
  return;
}


