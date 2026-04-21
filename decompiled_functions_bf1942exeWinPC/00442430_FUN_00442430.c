// Function: FUN_00442430
// Address: 00442430


undefined1 __fastcall FUN_00442430(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xa1c) != 0) {
    FUN_0040a0c0();
    iVar1 = *(int *)(param_1 + 0xa1c);
    if (iVar1 != 0) {
      FUN_0040a890();
      FUN_0045bb60(iVar1);
    }
    *(undefined4 *)(param_1 + 0xa1c) = 0;
  }
  return 1;
}


