// Function: FUN_004a41f0
// Address: 004a41f0


undefined4 __thiscall FUN_004a41f0(int param_1,int param_2)

{
  FUN_00582610(param_1 + 0xc,0x48);
  FUN_00582610(param_1 + 0x14,0x200);
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


