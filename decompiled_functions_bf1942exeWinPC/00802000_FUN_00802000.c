// Function: FUN_00802000
// Address: 00802000


void __thiscall FUN_00802000(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_2;
  local_4 = param_3;
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x18)) {
    FUN_00800590();
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  }
  FUN_00748810(&local_8);
  iVar1 = *(int *)(param_1 + 8);
  if (1 < iVar1 - *(int *)(param_1 + 4) >> 3) {
    FUN_007fffe0(*(int *)(param_1 + 4),*(undefined4 *)(iVar1 + -8),*(undefined4 *)(iVar1 + -4),
                 *(undefined1 *)(param_1 + 0x10));
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return;
}


