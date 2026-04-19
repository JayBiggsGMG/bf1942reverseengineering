// Function: FUN_00742bb0
// Address: 00742bb0


undefined1 __fastcall FUN_00742bb0(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_00741fe0();
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x236) = 1;
    return 1;
  }
  if (*(char *)(param_1 + 0x236) != '\0') {
    *(undefined1 *)(param_1 + 0x236) = 0;
    return 1;
  }
  return 0;
}


