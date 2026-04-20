/*
 * Program: BF1942_r.exe
 * Function: FUN_008d487c
 * Entry: 008d487c
 * Naming: address-based
 */


undefined4 FUN_008d487c(float param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  float fVar4;
  char cVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  int *in_ECX;
  uint uVar10;
  uint uVar11;
  float10 fVar12;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  float local_18;
  float local_14;
  uint local_10;
  uint local_c;
  int *local_8;
  
  piVar1 = *(int **)(in_ECX[0x29] + in_ECX[0x2b] * 4);
  puVar6 = (uint *)in_ECX[0x2c];
  local_c = puVar6[3];
  uVar10 = ~((1 << ((byte)local_c & 0x1f)) - 1U);
  local_14 = (float)(uVar10 & *puVar6);
  local_18 = (float)(puVar6[2] & uVar10);
  uVar10 = *(uint *)(in_ECX[6] + 0xc50c);
  local_8 = in_ECX;
  local_10 = uVar10;
  if (local_c < uVar10) {
    do {
      local_10 = local_10 - 1;
      bVar9 = (byte)uVar10;
      if ((((((int)param_1 < 1) ||
            (local_14 ==
             (float)(((~((1 << (bVar9 & 0x1f)) - 1U) & *puVar6) + ((int)param_1 << (bVar9 & 0x1f)))
                    - (1 << ((byte)local_c & 0x1f))))) &&
           ((-1 < (int)param_1 || (local_14 == (float)(~((1 << (bVar9 & 0x1f)) - 1U) & *puVar6)))))
          && ((param_2 < 1 ||
              (local_18 ==
               (float)(((~((1 << (bVar9 & 0x1f)) - 1U) & puVar6[2]) + (param_2 << (bVar9 & 0x1f))) -
                      (1 << ((byte)local_c & 0x1f))))))) &&
         ((-1 < param_2 || (local_18 == (float)(~((1 << (bVar9 & 0x1f)) - 1U) & puVar6[2]))))) {
        local_1c = (undefined4 *)puVar6[2];
        local_c = 1 << ((byte)local_10 & 0x1f);
        uVar11 = ~((1 << (bVar9 & 0x1f)) - 1U);
        uVar2 = *puVar6;
        piVar1[1] = 0;
        *piVar1 = ((int)param_1 << (bVar9 & 0x1f)) + local_c + (uVar11 & uVar2);
        piVar1[2] = (param_2 << (bVar9 & 0x1f)) + local_c + (uVar11 & (uint)local_1c);
        cVar5 = FUN_0080416c();
        if (cVar5 != '\0') {
          piVar7 = (int *)FUN_008cbb81(uVar10);
          iVar8 = (**(code **)(*piVar7 + 0xc))(piVar1);
          if ((iVar8 == 0) &&
             (((char)local_8[0x28] == '\0' ||
              (cVar5 = FUN_008d1dbd(local_8 + 0x18,local_8 + 0x1b), cVar5 != '\0')))) {
            piVar7 = (int *)local_8[0x2e];
            while( true ) {
              if (piVar7 == (int *)local_8[0x2f]) {
                local_28 = 0;
                local_24 = 0;
                local_20 = 0;
                param_1 = *(float *)(local_8[0x2c] + 4);
                local_1c = (undefined4 *)piVar1[2];
                local_18 = (float)*piVar1;
                fVar12 = (float10)(**(code **)(*DAT_00c54448 + 0x54))
                                            ((float)(int)local_18,(float)(int)local_1c,&local_28);
                local_18 = (float)fVar12;
                piVar1[1] = (int)local_18;
                fVar12 = (float10)thunk_FUN_004273cc(local_24);
                local_14 = (float)((float10)1.0 - fVar12);
                fVar12 = (float10)thunk_FUN_004273cc(param_1 - local_18);
                local_1c = &param_1;
                local_18 = (float)(((float10)local_14 * (float10)local_14 * (float10)7.0 +
                                   fVar12 * (float10)3.0) * (float10)16.0);
                param_1 = (float)(int)ROUND(ROUND(local_18));
                iVar8 = FUN_008d3a28(uVar10);
                local_1c = (undefined4 *)((iVar8 + (1 << (bVar9 & 0x1f))) * 0x10 + (int)param_1);
                fVar4 = (float)(int)local_1c;
                if ((int)local_1c < 0) {
                  fVar4 = fVar4 + 4.2949673e+09;
                }
                *(float *)(local_8[0x2a] + local_8[0x2b] * 4) = fVar4;
                iVar8 = (**(code **)(*local_8 + 8))
                                  (*(undefined4 *)(local_8[0x29] + local_8[0x2b] * 4));
                *(int *)(*(int *)(local_8[0x29] + local_8[0x2b] * 4) + 0x10) = iVar8 << 4;
                *(uint *)(*(int *)(local_8[0x29] + local_8[0x2b] * 4) + 0xc) = uVar10;
                local_8[0x2b] = local_8[0x2b] + 1;
                return 1;
              }
              local_1c = (undefined4 *)abs(*piVar7 - *piVar1);
              if (((int)local_1c < piVar7[2]) &&
                 (iVar8 = abs(piVar7[1] - piVar1[2]), iVar8 < piVar7[2])) {
                bVar3 = iVar8 + (int)local_1c < piVar7[3];
              }
              else {
                bVar3 = false;
              }
              if (bVar3) break;
              piVar7 = piVar7 + 4;
            }
            return 0;
          }
        }
      }
      puVar6 = (uint *)local_8[0x2c];
      local_c = puVar6[3];
      uVar10 = uVar10 - 1;
    } while (local_c < uVar10);
  }
  return 0;
}


