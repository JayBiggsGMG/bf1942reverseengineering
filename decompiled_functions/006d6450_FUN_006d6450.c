// Function: FUN_006d6450
// Address: 006d6450


undefined1 __fastcall FUN_006d6450(int param_1)

{
  undefined1 uVar1;
  
  if (*(char *)(param_1 + 0x60) != '\0') {
    return 1;
  }
  *(undefined1 *)(param_1 + 0x60) = 1;
  uVar1 = FUN_006d5a20();
  *(undefined4 *)(DAT_00973ab8 + 0x278) = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  return uVar1;
}


