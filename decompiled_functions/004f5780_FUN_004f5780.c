// Function: FUN_004f5780
// Address: 004f5780


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_004f5780(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = FUN_004f56f0(param_1);
  return (float10)(((int)(uVar1 | 0x80) >> 7) + 1) * (float10)_DAT_008ea534;
}


