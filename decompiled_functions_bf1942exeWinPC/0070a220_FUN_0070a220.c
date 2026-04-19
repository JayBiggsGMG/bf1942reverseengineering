// Function: FUN_0070a220
// Address: 0070a220


undefined1 * __fastcall FUN_0070a220(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar2 = FUN_00722910();
    *(undefined1 *)(iVar2 + 0x24) = uVar1;
    *(undefined1 *)(param_1 + 0xa4) = uVar1;
    return (undefined1 *)(param_1 + 0xa4);
  }
  return (undefined1 *)0x0;
}


