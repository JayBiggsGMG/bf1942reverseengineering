// Function: FUN_007de9c0
// Address: 007de9c0


void __fastcall FUN_007de9c0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(char *)(param_1 + 0x18) == '\0') {
    if ((iVar1 != 0) && (*(char *)(iVar1 + 0x28) != '\0')) {
      *(undefined1 *)(iVar1 + 0x28) = 0;
      FUN_007eb840();
    }
  }
  else if ((iVar1 != 0) && (*(char *)(iVar1 + 0x6c) != '\0')) {
    *(undefined1 *)(iVar1 + 0x6c) = 0;
    FUN_007eb840();
    return;
  }
  return;
}


