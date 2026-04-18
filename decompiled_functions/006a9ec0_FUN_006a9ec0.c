// Function: FUN_006a9ec0
// Address: 006a9ec0


void __fastcall FUN_006a9ec0(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_0045d030();
  if (cVar1 != '\0') {
    if (*(char *)(param_1 + 0x54) == '\0') {
      *(undefined1 *)(param_1 + 0x54) = 1;
      *(undefined1 *)(param_1 + 0x5c) = 1;
      return;
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined1 *)(param_1 + 0x54) = 0;
  }
  *(undefined1 *)(param_1 + 0x5c) = 1;
  return;
}


