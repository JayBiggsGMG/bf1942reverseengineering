/*
 * Program: BF1942_r.exe
 * Function: FUN_008db2fc
 * Entry: 008db2fc
 * Naming: address-based
 */


undefined1 FUN_008db2fc(uint param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int in_ECX;
  undefined1 uVar6;
  float *pfVar7;
  float10 fVar8;
  double dVar9;
  float *local_98;
  float local_88;
  float local_84 [3];
  float local_78 [3];
  float local_6c [3];
  float local_60 [3];
  float local_54;
  float local_50;
  float *local_4c;
  uint local_48;
  float *local_44;
  float local_40;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float *local_28;
  float *local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  uint local_c;
  float local_8;
  
  local_20 = (float *)FUN_008d3ee2();
  local_3c = 1 << ((byte)*(undefined4 *)(*(int *)(in_ECX + 0x18) + 0xc508) & 0x1f);
  local_44 = (float *)(in_ECX + 0x1c);
  local_2c = (float)(*(uint *)(in_ECX + 0x24) & ~(local_3c - 1U));
  local_30 = (float)((uint)*local_44 & ~(local_3c - 1U));
  local_1c = 0;
  local_c = 0;
  local_14 = local_2c;
  local_10 = local_30;
  FUN_005aea21();
  FUN_008350af();
  FUN_008db139();
  for (pfVar7 = *(float **)(param_1 + 4); pfVar7 != *(float **)(param_1 + 8); pfVar7 = pfVar7 + 3) {
    local_88 = (float)*(int *)(in_ECX + 0x24);
    local_54 = (float)(int)*local_44 - *pfVar7;
    local_50 = local_88 - pfVar7[1];
    local_38 = local_54;
    local_34 = local_50;
    FUN_005af295();
  }
  local_48 = 0;
LAB_008db3b2:
  if ((local_c != 0xf) && (local_48 < 100)) {
    fVar4 = (float)((int)local_30 - local_3c);
    if ((int)local_30 - local_3c < 0) {
      local_c = local_c | 1;
      fVar4 = local_30;
    }
    local_30 = fVar4;
    fVar4 = (float)((int)local_2c - local_3c);
    if ((int)local_2c - local_3c < 0) {
      local_c = local_c | 2;
      fVar4 = local_2c;
    }
    local_2c = fVar4;
    fVar4 = (float)((int)local_10 + local_3c);
    if (DAT_00d34b7c <= (int)local_10 + local_3c) {
      local_c = local_c | 4;
      fVar4 = local_10;
    }
    local_10 = fVar4;
    fVar4 = (float)((int)local_14 + local_3c);
    if (DAT_00d34b74 <= (int)local_14 + local_3c) {
      local_c = local_c | 8;
      fVar4 = local_14;
    }
    local_14 = fVar4;
    fVar4 = local_2c;
    if ((local_c & 1) == 0) {
      while (local_8 = fVar4, (uint)fVar4 <= (uint)local_14) {
        local_6c[1] = 0.0;
        local_6c[0] = local_30;
        local_6c[2] = fVar4;
        piVar2 = (int *)FUN_008d2508();
        iVar5 = (**(code **)(*piVar2 + 0xc))();
        if (iVar5 == 0) {
          for (piVar2 = *(int **)(in_ECX + 0xb8); piVar2 != *(int **)(in_ECX + 0xbc);
              piVar2 = piVar2 + 4) {
            iVar5 = abs(*piVar2 - (int)local_6c[0]);
            if ((iVar5 < piVar2[2]) &&
               (iVar3 = abs(piVar2[1] - (int)local_6c[2]), iVar3 < piVar2[2])) {
              bVar1 = iVar3 + iVar5 < piVar2[3];
            }
            else {
              bVar1 = false;
            }
            if (bVar1) {
              if (piVar2 != *(int **)(in_ECX + 0xbc)) goto LAB_008db4ad;
              break;
            }
          }
          FUN_008d4ba7(local_20,local_6c);
        }
LAB_008db4ad:
        fVar4 = (float)((int)local_8 + local_3c);
      }
    }
    fVar4 = local_2c;
    if ((local_c & 4) == 0) {
      while (local_8 = fVar4, (uint)fVar4 <= (uint)local_14) {
        local_60[1] = 0.0;
        local_60[0] = local_10;
        local_60[2] = fVar4;
        piVar2 = (int *)FUN_008d2508();
        iVar5 = (**(code **)(*piVar2 + 0xc))();
        if (iVar5 == 0) {
          for (piVar2 = *(int **)(in_ECX + 0xb8); piVar2 != *(int **)(in_ECX + 0xbc);
              piVar2 = piVar2 + 4) {
            iVar5 = abs(*piVar2 - (int)local_60[0]);
            if ((iVar5 < piVar2[2]) &&
               (iVar3 = abs(piVar2[1] - (int)local_60[2]), iVar3 < piVar2[2])) {
              bVar1 = iVar3 + iVar5 < piVar2[3];
            }
            else {
              bVar1 = false;
            }
            if (bVar1) {
              if (piVar2 != *(int **)(in_ECX + 0xbc)) goto LAB_008db557;
              break;
            }
          }
          FUN_008d4ba7(local_20,local_60);
        }
LAB_008db557:
        fVar4 = (float)((int)local_8 + local_3c);
      }
    }
    fVar4 = local_30;
    if ((local_c & 2) == 0) {
      while (local_8 = fVar4, (uint)fVar4 <= (uint)local_10) {
        local_78[1] = 0.0;
        local_78[2] = local_2c;
        local_78[0] = fVar4;
        piVar2 = (int *)FUN_008d2508();
        iVar5 = (**(code **)(*piVar2 + 0xc))();
        if (iVar5 == 0) {
          for (piVar2 = *(int **)(in_ECX + 0xb8); piVar2 != *(int **)(in_ECX + 0xbc);
              piVar2 = piVar2 + 4) {
            iVar5 = abs(*piVar2 - (int)local_78[0]);
            if ((iVar5 < piVar2[2]) &&
               (iVar3 = abs(piVar2[1] - (int)local_78[2]), iVar3 < piVar2[2])) {
              bVar1 = iVar3 + iVar5 < piVar2[3];
            }
            else {
              bVar1 = false;
            }
            if (bVar1) {
              if (piVar2 != *(int **)(in_ECX + 0xbc)) goto LAB_008db601;
              break;
            }
          }
          FUN_008d4ba7(local_20,local_78);
        }
LAB_008db601:
        fVar4 = (float)((int)local_8 + local_3c);
      }
    }
    fVar4 = local_30;
    if ((local_c & 8) == 0) {
      while (local_8 = fVar4, (uint)fVar4 <= (uint)local_10) {
        local_84[1] = 0.0;
        local_84[2] = local_14;
        local_84[0] = fVar4;
        piVar2 = (int *)FUN_008d2508();
        iVar5 = (**(code **)(*piVar2 + 0xc))();
        if (iVar5 == 0) {
          for (piVar2 = *(int **)(in_ECX + 0xb8); piVar2 != *(int **)(in_ECX + 0xbc);
              piVar2 = piVar2 + 4) {
            iVar5 = abs(*piVar2 - (int)local_84[0]);
            if ((iVar5 < piVar2[2]) &&
               (iVar3 = abs(piVar2[1] - (int)local_84[2]), iVar3 < piVar2[2])) {
              bVar1 = iVar3 + iVar5 < piVar2[3];
            }
            else {
              bVar1 = false;
            }
            if (bVar1) {
              if (piVar2 != *(int **)(in_ECX + 0xbc)) goto LAB_008db6ab;
              break;
            }
          }
          FUN_008d4ba7(local_20,local_84);
        }
LAB_008db6ab:
        fVar4 = (float)((int)local_8 + local_3c);
      }
    }
    pfVar7 = local_20;
    if (local_20 != (float *)0x0) goto LAB_008db84b;
    pfVar7 = (float *)0x0;
LAB_008db84d:
    do {
      if (pfVar7 == local_20) goto code_r0x008db856;
      fVar4 = (float)(int)pfVar7[2] - (float)(int)*local_44;
      local_50 = (float)(int)pfVar7[4] - (float)*(int *)(in_ECX + 0x24);
      local_54 = fVar4;
      local_38 = fVar4;
      local_34 = local_50;
      fVar8 = (float10)FUN_005ae6e8();
      local_28 = (float *)(float)fVar8;
      iVar5 = *(int *)(param_1 + 4);
      local_4c = local_98;
      local_38 = (float)((float10)fVar4 * ((float10)1 / fVar8));
      local_34 = (float)((float10)local_34 * ((float10)1 / fVar8));
      if (iVar5 != *(int *)(param_1 + 8)) {
LAB_008db74b:
        local_40 = local_38 * *local_4c + local_34 * local_4c[1];
        local_40 = local_40 + local_40;
        local_18 = local_40 * local_40 -
                   ((local_4c[1] * local_4c[1] + *local_4c * *local_4c) -
                   *(float *)(iVar5 + 8) * *(float *)(iVar5 + 8)) * 4.0;
        if (0.0 < local_18) {
          dVar9 = sqrt((double)local_18);
          local_18 = (float)dVar9;
          local_8 = (local_18 - local_40) * 0.5;
          if ((0.0 < local_8) &&
             ((((fVar4 = (-local_40 - local_18) * 0.5, 0.0 <= fVar4 &&
                (fVar4 < (float)local_28 != (fVar4 == (float)local_28))) ||
               ((0.0 <= local_8 && (local_8 < (float)local_28 != (local_8 == (float)local_28))))) &&
              ((0.0 <= fVar4 || (-fVar4 < local_8)))))) {
            pfVar7 = (float *)FUN_008d3e66(&local_88,pfVar7);
LAB_008db84b:
            pfVar7 = (float *)*pfVar7;
            goto LAB_008db84d;
          }
        }
        local_4c = local_4c + 2;
        iVar5 = iVar5 + 0xc;
        if (iVar5 == *(int *)(param_1 + 8)) goto LAB_008db836;
        goto LAB_008db74b;
      }
LAB_008db836:
      pfVar7 = (float *)*pfVar7;
    } while( true );
  }
  goto LAB_008db863;
code_r0x008db856:
  local_48 = local_48 + 1;
  if (local_1c != 0) {
LAB_008db863:
    pfVar7 = (float *)0x0;
    if (local_1c == 0) {
      uVar6 = 0;
    }
    else {
      local_28 = (float *)0x0;
      param_1 = std::numeric_limits<unsigned_int>::max();
      if (local_20 != (float *)0x0) {
        pfVar7 = (float *)*local_20;
      }
      for (; pfVar7 != local_20; pfVar7 = (float *)*pfVar7) {
        local_18 = *local_44;
        fVar4 = pfVar7[2];
        local_40 = (float)abs((int)pfVar7[4] - *(int *)(in_ECX + 0x24));
        iVar5 = abs((int)fVar4 - (int)local_18);
        if ((uint)(iVar5 + (int)local_40) < param_1) {
          param_1 = iVar5 + (int)local_40;
          local_28 = pfVar7;
        }
      }
      *local_44 = local_28[2];
      local_44[1] = local_28[3];
      local_44[2] = local_28[4];
      uVar6 = 1;
    }
    FUN_005af271();
    FUN_008d4bd6();
    return uVar6;
  }
  goto LAB_008db3b2;
}


