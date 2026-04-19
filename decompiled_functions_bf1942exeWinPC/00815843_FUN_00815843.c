// Function: FUN_00815843
// Address: 00815843


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00815843(undefined4 *param_1,int param_2)

{
  uint *puVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  uint extraout_EDX;
  uint uVar5;
  float *pfVar6;
  float local_54 [16];
  int local_14;
  int local_10;
  float local_c;
  float *local_8;
  
  puVar3 = param_1;
  *param_1 = 0;
  param_1[1] = 0;
  pfVar6 = local_54;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = 0.0;
    pfVar6 = pfVar6 + 1;
  }
  FUN_0081439d();
  local_8 = (float *)(param_2 + 0xc);
  param_1 = (undefined4 *)extraout_EDX;
  do {
    local_c = local_54[(int)param_1] + *local_8;
    local_14 = (int)ROUND(local_c * _DAT_008c3f50 + _DAT_008c4220);
    puVar1 = puVar3 + ((uint)param_1 >> 3);
    local_10 = local_14;
    fVar2 = (float)local_14;
    *puVar1 = *puVar1 >> 4 | local_14 << 0x1c;
    if (local_14 < 0) {
      fVar2 = fVar2 + _DAT_008c40a0;
    }
    uVar5 = (uint)param_1 & 3;
    fVar2 = local_c - fVar2 * _DAT_00948ba0;
    if (uVar5 != 3) {
      local_54[(int)param_1 + 1] = _DAT_0094a478 * fVar2 + local_54[(int)param_1 + 1];
    }
    if (param_1 < 0xc) {
      if (uVar5 != 0) {
        local_54[(int)param_1 + 3] = _DAT_0094a474 * fVar2 + local_54[(int)param_1 + 3];
      }
      local_54[(int)param_1 + 4] = _DAT_0094a470 * fVar2 + local_54[(int)param_1 + 4];
      if (uVar5 != 3) {
        local_54[(int)param_1 + 5] = fVar2 * _DAT_008dba40 + local_54[(int)param_1 + 5];
      }
    }
    param_1 = (undefined4 *)((int)param_1 + 1);
    local_8 = local_8 + 4;
  } while (param_1 < 0x10);
  FUN_00814d2a(puVar3 + 2,0);
  return;
}


