// Function: FUN_005149e0
// Address: 005149e0


undefined1 * __fastcall FUN_005149e0(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar2 = FUN_005091c0();
    *(undefined1 *)(param_1 + 0xa4) = *(undefined1 *)(iVar2 + 0x164);
    return (undefined1 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    cVar1 = **(char **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar2 = FUN_005091c0();
    *(char *)(iVar2 + 0x164) = cVar1;
    if (cVar1 == '\x01') {
      *(undefined1 *)(iVar2 + 0x1b2) = 1;
    }
  }
  return (undefined1 *)0x0;
}


