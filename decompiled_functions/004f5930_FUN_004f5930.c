// Function: FUN_004f5930
// Address: 004f5930


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_004f5930(undefined4 *param_1)

{
  uint uVar1;
  float10 fVar2;
  float fStack00000004;
  
  if (*(char *)(param_1 + 3) != '\0') {
    uVar1 = FUN_004f56f0();
    fStack00000004 = 1.0;
    if ((float)(((int)(uVar1 | 0x80) >> 7) + 1) * _DAT_008ea534 <= (float)_DAT_008d1a58) {
      fStack00000004 = -1.0;
    }
    fVar2 = (float10)FUN_004f58d0(*param_1,param_1[1],param_1[2]);
    return fVar2 * (float10)fStack00000004;
  }
  fVar2 = (float10)FUN_004f58d0(*param_1,param_1[1],param_1[2]);
  return fVar2;
}


