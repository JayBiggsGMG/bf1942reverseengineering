// Function: FUN_004a4450
// Address: 004a4450


undefined4 __thiscall FUN_004a4450(int param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0xc) = uVar1;
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0xd) = uVar1;
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


