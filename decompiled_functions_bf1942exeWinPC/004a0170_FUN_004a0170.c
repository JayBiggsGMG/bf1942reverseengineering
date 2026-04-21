// Function: FUN_004a0170
// Address: 004a0170


void __thiscall FUN_004a0170(int param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_0095f8d4 + 0x74))();
  if (iVar1 != 2) {
    iVar1 = (**(code **)(*DAT_0095f8d4 + 0x74))();
    if (iVar1 != 5) {
      *(byte *)(param_1 + 0x5c) = param_2;
      if ((param_2 != 0) && (param_2 < 3)) {
        *(int *)((uint)param_2 * 0x50 + param_1 + 0x5c) =
             *(int *)((uint)param_2 * 0x50 + 0x5c + param_1) + 1;
      }
    }
  }
  return;
}


