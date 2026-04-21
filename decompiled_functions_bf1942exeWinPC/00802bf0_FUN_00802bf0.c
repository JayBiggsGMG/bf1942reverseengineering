// Function: FUN_00802bf0
// Address: 00802bf0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __fastcall FUN_00802bf0(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  
  if ((((*(char *)(param_1 + 0x58) != '\0') || (*(char *)(param_1 + 0x59) != '\0')) ||
      (*(char *)(param_1 + 0x90) != '\0')) && (*(float *)(param_1 + 0x88) < (float)_DAT_008d2a78)) {
    return 1;
  }
  if (*(char *)(param_1 + 0x91) == '\0') {
    return 0;
  }
  cVar1 = FUN_00802ae0();
  if (cVar1 != '\0') {
    return 1;
  }
  uVar2 = FUN_00802470();
  return uVar2;
}


