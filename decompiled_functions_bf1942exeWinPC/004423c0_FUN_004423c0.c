// Function: FUN_004423c0
// Address: 004423c0


undefined4 __fastcall FUN_004423c0(int param_1)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x14c) == '\0') {
    return 0;
  }
  *(undefined1 *)(param_1 + 0x14c) = 0;
  if (DAT_0095f8d4 != (int *)0x0) {
    (**(code **)(*DAT_0095f8d4 + 0x14))();
  }
  if (DAT_009abf5c != 0) {
    FUN_005bdcd0();
  }
  piVar1 = (int *)(**(code **)(*DAT_0097d764 + 8))(DAT_008dcb9c);
  (**(code **)(*piVar1 + 0xe0))();
  if (DAT_0095f8d4 != (int *)0x0) {
    (**(code **)(*DAT_0095f8d4 + 0x18))();
    (**(code **)(*DAT_0095f8d4 + 4))();
  }
  return 1;
}


