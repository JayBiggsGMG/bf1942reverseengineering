/*
 * Program: BF1942_r.exe
 * Function: FUN_00833334
 * Entry: 00833334
 * Naming: address-based
 */


float10 FUN_00833334(void)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar5;
  undefined1 local_28 [12];
  float local_1c;
  float local_18;
  undefined1 local_14 [4];
  float local_10;
  float local_c;
  float local_8;
  
  pfVar2 = (float *)FUN_00832935();
  iVar3 = FUN_00832935();
  fVar1 = *(float *)(iVar3 + 0xc) - *pfVar2;
  local_8 = *(float *)(iVar3 + 0x14) - pfVar2[2];
  if (local_8 <= fVar1) {
    if (((local_8 < fVar1) && (local_8 != 0.0)) && (iVar3 = FUN_00921ea8(), 1 < iVar3)) {
      local_1c = *pfVar2;
      local_c = (float)(extraout_ST0_00 / (float10)(iVar3 + 1));
      local_18 = local_8 * 0.5 + pfVar2[2];
      if (0 < iVar3) {
        do {
          local_1c = local_1c + local_c;
          FUN_008332ee(&local_1c);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      return (float10)local_c;
    }
  }
  else if ((fVar1 != 0.0) && (iVar3 = FUN_00921ea8(), 1 < iVar3)) {
    local_c = pfVar2[2];
    local_8 = local_8 / (float)(iVar3 + 1);
    local_10 = (float)(extraout_ST0 * (float10)0.5 + (float10)*pfVar2);
    if (0 < iVar3) {
      do {
        local_c = local_c + local_8;
        FUN_008332ee(&local_10);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    return (float10)local_8;
  }
  puVar4 = (undefined4 *)FUN_0083306d(local_14);
  pfVar2 = (float *)FUN_0083306d(local_28);
  local_1c = *pfVar2;
  local_18 = (float)*puVar4;
  FUN_008332ee(&local_1c);
  fVar5 = (float10)FUN_008330c7();
  return fVar5;
}


