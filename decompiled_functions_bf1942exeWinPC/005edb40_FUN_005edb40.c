// Function: FUN_005edb40
// Address: 005edb40


undefined1 * __fastcall FUN_005edb40(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar2 = FUN_006168e0();
    *(undefined1 *)(param_1 + 0xa4) = *(undefined1 *)(iVar2 + 0x32b);
    return (undefined1 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar2 = FUN_006168e0();
    *(undefined1 *)(iVar2 + 0x32b) = uVar1;
  }
  return (undefined1 *)0x0;
}


