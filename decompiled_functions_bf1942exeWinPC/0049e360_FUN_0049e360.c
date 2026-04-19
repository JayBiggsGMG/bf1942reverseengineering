// Function: FUN_0049e360
// Address: 0049e360


undefined1 * __fastcall FUN_0049e360(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    FUN_00484960();
    iVar2 = FUN_00485b50();
    *(undefined1 *)(param_1 + 0xa4) = *(undefined1 *)(iVar2 + 0x2d);
    return (undefined1 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    FUN_00484960();
    iVar2 = FUN_00485b50();
    *(undefined1 *)(iVar2 + 0x2d) = uVar1;
  }
  return (undefined1 *)0x0;
}


