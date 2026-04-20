/*
 * Program: BF1942_r.exe
 * Function: FUN_0071c54a
 * Entry: 0071c54a
 * Naming: address-based
 */


void FUN_0071c54a(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  undefined4 *puVar4;
  float *pfVar5;
  float10 fVar6;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = FUN_0071aa0b();
  if (iVar1 == 0) {
    local_18 = 0.0;
    local_14 = 0.0;
    local_10 = 0.0;
    local_24 = 0.0;
    local_20 = 0.0;
    local_1c = 0.0;
    *(undefined4 *)(in_ECX + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0x5c) = 0;
    *(undefined4 *)(in_ECX + 0x60) = 0;
    pfVar5 = &local_18;
  }
  else {
    local_8 = std::numeric_limits<float>::max();
    local_c = std::numeric_limits<float>::max();
    local_18 = std::numeric_limits<float>::max();
    local_14 = local_c;
    local_10 = local_8;
    local_8 = std::numeric_limits<float>::max();
    local_8 = -local_8;
    local_c = std::numeric_limits<float>::max();
    local_c = -local_c;
    local_24 = std::numeric_limits<float>::max();
    local_20 = local_c;
    local_24 = -local_24;
    local_c = 0.0;
    local_1c = local_8;
    iVar1 = FUN_0071aa0b();
    if (iVar1 != 0) {
      iVar1 = *(int *)(in_ECX + 0x80);
      do {
        local_8 = 0.0;
        iVar2 = FUN_00574c54();
        if (iVar2 != 0) {
          puVar4 = *(undefined4 **)(iVar1 + 4);
          do {
            fVar6 = (float10)FUN_006038ce(local_18,*puVar4);
            local_18 = (float)fVar6;
            fVar6 = (float10)FUN_006038ce(local_14,puVar4[1]);
            local_14 = (float)fVar6;
            fVar6 = (float10)FUN_006038ce(local_10,puVar4[2]);
            local_10 = (float)fVar6;
            fVar6 = (float10)FUN_004ef93d(local_24,*puVar4);
            local_24 = (float)fVar6;
            fVar6 = (float10)FUN_004ef93d(local_20,puVar4[1]);
            local_20 = (float)fVar6;
            fVar6 = (float10)FUN_004ef93d(local_1c,puVar4[2]);
            local_8 = (float)((int)local_8 + 1);
            local_1c = (float)fVar6;
            puVar4 = puVar4 + 3;
            uVar3 = FUN_00574c54();
          } while ((uint)local_8 < uVar3);
        }
        local_c = (float)((int)local_c + 1);
        iVar1 = iVar1 + 0x10;
        uVar3 = FUN_0071aa0b();
      } while ((uint)local_c < uVar3);
    }
    *(float *)(in_ECX + 0x58) = local_18;
    *(float *)(in_ECX + 0x5c) = local_14;
    *(float *)(in_ECX + 0x60) = local_10;
    pfVar5 = &local_24;
  }
  *(float *)(in_ECX + 100) = *pfVar5;
  *(float *)(in_ECX + 0x68) = pfVar5[1];
  *(float *)(in_ECX + 0x6c) = pfVar5[2];
  *(undefined1 *)(in_ECX + 0x78) = 1;
  return;
}


