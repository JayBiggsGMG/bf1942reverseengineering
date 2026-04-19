// Function: FUN_00715cc0
// Address: 00715cc0


undefined1 * __fastcall FUN_00715cc0(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    puVar2 = (undefined1 *)FUN_007257a0();
    *(undefined1 *)(param_1 + 0xa4) = *puVar2;
    return (undefined1 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    puVar2 = (undefined1 *)FUN_007257a0();
    *puVar2 = uVar1;
  }
  return (undefined1 *)0x0;
}


