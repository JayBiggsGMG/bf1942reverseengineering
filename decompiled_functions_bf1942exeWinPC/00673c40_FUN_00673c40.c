// Function: FUN_00673c40
// Address: 00673c40


undefined4 __fastcall FUN_00673c40(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x408);
  if (((iVar1 == 0x12d2) && (0x17 < *(uint *)(param_1 + 0x40c))) &&
     (*(uint *)(param_1 + 0x40c) < 0x1a)) {
    return 0x1201;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 == 0x10de);
}


