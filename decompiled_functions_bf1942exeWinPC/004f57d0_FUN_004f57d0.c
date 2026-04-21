// Function: FUN_004f57d0
// Address: 004f57d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_004f57d0(undefined4 param_1,float param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004f56f0(param_1);
  return -((float10)0.6931471805599453 *
           (float10)(((int)(uVar1 | 0x80) >> 7) + 1) * (float10)_DAT_008ea534 * (float10)param_2);
}


