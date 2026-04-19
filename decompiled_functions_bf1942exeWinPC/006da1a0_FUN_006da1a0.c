// Function: FUN_006da1a0
// Address: 006da1a0


undefined1 __fastcall FUN_006da1a0(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x70);
  FUN_006d9bf0();
  if (cVar1 != *(char *)(param_1 + 0x70)) {
    FUN_006a5250();
    return 1;
  }
  FUN_006a5210();
  return 1;
}


