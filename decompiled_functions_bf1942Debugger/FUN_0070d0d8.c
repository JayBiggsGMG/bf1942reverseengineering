/*
 * Program: BF1942_r.exe
 * Function: FUN_0070d0d8
 * Entry: 0070d0d8
 * Naming: address-based
 */


void FUN_0070d0d8(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(int *)(in_ECX + 0x54) != 0) {
    pfVar4 = *(float **)(in_ECX + 0x50);
    local_14 = 0.0;
    local_2c = *pfVar4;
    local_28 = pfVar4[1];
    local_24 = pfVar4[2];
    local_20 = *pfVar4;
    local_1c = pfVar4[1];
    local_18 = pfVar4[2];
    uVar6 = 0;
    if (*(int *)(in_ECX + 0x54) != 0) {
      iVar5 = 0;
      do {
        pfVar4 = (float *)(*(int *)(in_ECX + 0x50) + iVar5);
        fVar1 = *pfVar4;
        fVar2 = pfVar4[1];
        fVar3 = pfVar4[2];
        fVar7 = (float10)FUN_006038ce(local_20,fVar1);
        local_20 = (float)fVar7;
        fVar7 = (float10)FUN_006038ce(local_1c,fVar2);
        local_1c = (float)fVar7;
        fVar7 = (float10)FUN_006038ce(local_18,fVar3);
        local_18 = (float)fVar7;
        fVar7 = (float10)FUN_004ef93d(local_2c,fVar1);
        local_2c = (float)fVar7;
        fVar7 = (float10)FUN_004ef93d(local_28,fVar2);
        local_28 = (float)fVar7;
        fVar7 = (float10)FUN_004ef93d(local_24,fVar3);
        local_24 = (float)fVar7;
        fVar7 = (float10)thunk_FUN_004273e3(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
        if ((float10)local_14 < fVar7) {
          local_14 = (float)fVar7;
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 0x10;
      } while (uVar6 < *(uint *)(in_ECX + 0x54));
    }
    *(float *)(in_ECX + 0x4c) = local_14;
    *(float *)(in_ECX + 0x28) = local_20;
    *(float *)(in_ECX + 0x2c) = local_1c;
    *(float *)(in_ECX + 0x30) = local_18;
    *(float *)(in_ECX + 0x34) = local_2c;
    *(float *)(in_ECX + 0x38) = local_28;
    *(float *)(in_ECX + 0x3c) = local_24;
    *(undefined1 *)(in_ECX + 0x48) = 1;
  }
  return;
}


