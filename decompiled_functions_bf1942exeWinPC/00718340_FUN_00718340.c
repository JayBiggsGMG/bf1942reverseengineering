// Function: FUN_00718340
// Address: 00718340


undefined4 * __fastcall FUN_00718340(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar1 = FUN_00720a70();
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar1 + 8);
    return (undefined4 *)(param_1 + 0xa4);
  }
  return (undefined4 *)0x0;
}


