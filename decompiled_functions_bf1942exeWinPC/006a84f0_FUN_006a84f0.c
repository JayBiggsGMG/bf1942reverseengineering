// Function: FUN_006a84f0
// Address: 006a84f0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006a84f0(int param_1,float param_2)

{
  float fVar1;
  
  fVar1 = _DAT_008c53c8;
  if ((_DAT_008c53c8 <= param_2) && (fVar1 = param_2, _DAT_008dbe18 < param_2)) {
    fVar1 = _DAT_008dbe18;
  }
  *(float *)(param_1 + 0x824) = fVar1;
  if (DAT_0095f8d4 != 0) {
    FUN_006d6450();
  }
  return;
}


