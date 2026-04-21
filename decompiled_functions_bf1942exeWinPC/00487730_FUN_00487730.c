// Function: FUN_00487730
// Address: 00487730


uint __thiscall FUN_00487730(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(char *)(param_2 + 0x8c) == '\0') {
    uVar1 = FUN_008373b0();
  }
  else {
    uVar1 = (**(code **)(*DAT_0097d76c + 0x20))();
  }
  if ((uVar1 != 0) && (0 < *(int *)(param_1 + 0x21c))) {
    uVar1 = FUN_00496810(uVar1,*(int *)(param_1 + 0x21c));
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}


