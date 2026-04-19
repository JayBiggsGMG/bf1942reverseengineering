// Function: FUN_004b7180
// Address: 004b7180


undefined4 __thiscall FUN_004b7180(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_005829c0(*(undefined2 *)(param_1 + iVar1 * 2),0xc);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  FUN_005829c0(*(undefined4 *)(param_1 + 0xc),0x20);
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


