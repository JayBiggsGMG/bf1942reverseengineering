/*
 * Program: BF1942_r.exe
 * Function: FUN_008d45b1
 * Entry: 008d45b1
 * Naming: address-based
 */


undefined4 FUN_008d45b1(float param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  byte bVar8;
  int *in_ECX;
  uint uVar9;
  uint uVar10;
  float10 fVar11;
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
  puVar5 = (uint *)in_ECX[0x2c];
  local_c = puVar5[3];
  uVar9 = ~((1 << ((byte)local_c & 0x1f)) - 1U);
  local_14 = (float)(uVar9 & *puVar5);
  local_18 = (float)(puVar5[2] & uVar9);
  uVar9 = *(uint *)(in_ECX[6] + 0xc50c);
  local_8 = in_ECX;
  local_10 = uVar9;
  if (local_c < uVar9) {
    do {
      local_10 = local_10 - 1;
      bVar8 = (byte)uVar9;
      if ((((((int)param_1 < 1) ||
            (local_14 ==
             (float)(((~((1 << (bVar8 & 0x1f)) - 1U) & *puVar5) + ((int)param_1 << (bVar8 & 0x1f)))
                    - (1 << ((byte)local_c & 0x1f))))) &&
           ((-1 < (int)param_1 || (local_14 == (float)(~((1 << (bVar8 & 0x1f)) - 1U) & *puVar5)))))
          && ((param_2 < 1 ||
              (local_18 ==
               (float)(((~((1 << (bVar8 & 0x1f)) - 1U) & puVar5[2]) + (param_2 << (bVar8 & 0x1f))) -
                      (1 << ((byte)local_c & 0x1f))))))) &&
         ((-1 < param_2 || (local_18 == (float)(~((1 << (bVar8 & 0x1f)) - 1U) & puVar5[2]))))) {
        local_1c = (undefined4 *)puVar5[2];
        local_c = 1 << ((byte)local_10 & 0x1f);
        uVar10 = ~((1 << (bVar8 & 0x1f)) - 1U);
        uVar2 = *puVar5;
        piVar1[1] = 0;
        *piVar1 = ((int)param_1 << (bVar8 & 0x1f)) + local_c + (uVar10 & uVar2);
        piVar1[2] = (param_2 << (bVar8 & 0x1f)) + local_c + (uVar10 & (uint)local_1c);
        cVar4 = FUN_0080416c();
        if (cVar4 != '\0') {
          piVar6 = (int *)FUN_008cbb81(uVar9);
          iVar7 = (**(code **)(*piVar6 + 0xc))(piVar1);
          if ((iVar7 == 0) &&
             (((char)local_8[0x28] == '\0' ||
              (cVar4 = FUN_008d1dbd(local_8 + 0x18,local_8 + 0x1b), cVar4 != '\0')))) {
            local_28 = 0;
            local_24 = 0;
            local_20 = 0;
            param_1 = *(float *)(local_8[0x2c] + 4);
            local_1c = (undefined4 *)piVar1[2];
            local_18 = (float)*piVar1;
            fVar11 = (float10)(**(code **)(*DAT_00c54448 + 0x54))
                                        ((float)(int)local_18,(float)(int)local_1c,&local_28);
            local_18 = (float)fVar11;
            piVar1[1] = (int)local_18;
            fVar11 = (float10)thunk_FUN_004273cc(local_24);
            local_14 = (float)((float10)1.0 - fVar11);
            fVar11 = (float10)thunk_FUN_004273cc(param_1 - local_18);
            local_1c = &param_1;
            local_18 = (float)(((float10)local_14 * (float10)local_14 * (float10)7.0 +
                               fVar11 * (float10)3.0) * (float10)16.0);
            param_1 = (float)(int)ROUND(ROUND(local_18));
            iVar7 = FUN_008d3a28(uVar9);
            local_1c = (undefined4 *)((iVar7 + (1 << (bVar8 & 0x1f))) * 0x10 + (int)param_1);
            fVar3 = (float)(int)local_1c;
            if ((int)local_1c < 0) {
              fVar3 = fVar3 + 4.2949673e+09;
            }
            *(float *)(local_8[0x2a] + local_8[0x2b] * 4) = fVar3;
            iVar7 = (**(code **)(*local_8 + 8))(*(undefined4 *)(local_8[0x29] + local_8[0x2b] * 4));
            *(int *)(*(int *)(local_8[0x29] + local_8[0x2b] * 4) + 0x10) = iVar7 << 4;
            *(uint *)(*(int *)(local_8[0x29] + local_8[0x2b] * 4) + 0xc) = uVar9;
            local_8[0x2b] = local_8[0x2b] + 1;
            return 1;
          }
        }
      }
      puVar5 = (uint *)local_8[0x2c];
      local_c = puVar5[3];
      uVar9 = uVar9 - 1;
    } while (local_c < uVar9);
  }
  return 0;
}


