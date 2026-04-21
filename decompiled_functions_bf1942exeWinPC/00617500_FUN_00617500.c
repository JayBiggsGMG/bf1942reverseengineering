// Function: FUN_00617500
// Address: 00617500


void __fastcall FUN_00617500(int param_1)

{
  if (*(char *)(param_1 + 0x290) == '\0') {
    *(undefined1 *)(param_1 + 0x291) = 1;
    *(undefined1 *)(param_1 + 0x290) = 1;
    FUN_00617470();
    return;
  }
  return;
}


