/*
 * Program: BF1942_r.exe
 * Function: FUN_00845b4b
 * Entry: 00845b4b
 * Naming: address-based
 */


void FUN_00845b4b(float param_1)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  float *pfVar8;
  int in_ECX;
  undefined4 *puVar9;
  undefined4 in_EDX;
  int *piVar10;
  float *pfVar11;
  undefined4 *puVar12;
  undefined4 local_80 [16];
  float local_40;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int *local_1c;
  int local_18;
  undefined4 local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(in_ECX + 8) != 0) {
    piVar10 = *(int **)(in_ECX + 4);
    if (piVar10 == (int *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      puVar9 = (undefined4 *)*piVar10;
    }
    local_10 = (int *)*puVar9;
    if (local_10 == piVar10) {
      if (piVar10 == (int *)0x0) {
        local_10 = (int *)0x0;
      }
      else {
        local_10 = (int *)*piVar10;
      }
    }
    piVar10 = (int *)DAT_00d35208[*DAT_00d35208 + 1];
    if (piVar10 != (int *)0x0) {
      local_8 = 0;
      local_1c = piVar10;
      local_18 = in_ECX;
      local_14 = in_EDX;
      cVar6 = (**(code **)(*piVar10 + 0xc))(&local_8,0,0);
      if (cVar6 != '\0') {
        piVar2 = *(int **)(in_ECX + 4);
        if (piVar2 == (int *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = *piVar2;
        }
        local_c = 0;
        local_34 = *(float *)(iVar7 + 8);
        local_30 = *(float *)(iVar7 + 0xc);
        local_2c = *(float *)(iVar7 + 0x10);
        if (local_10 != piVar2) {
          iVar7 = 0;
          do {
            piVar2 = local_10;
            piVar10 = local_1c;
            if (0x3f9 < local_c) break;
            pfVar11 = (float *)(local_10 + 2);
            local_40 = *pfVar11 - local_34;
            local_28 = (float)local_10[4] - local_2c;
            local_24 = 0.0;
            local_20 = -local_40;
            thunk_FUN_0042be2c();
            fVar4 = local_28 * param_1;
            fVar5 = local_24 * param_1;
            pfVar8 = (float *)(local_8 + iVar7);
            pfVar8[1] = local_30;
            local_20 = local_20 * param_1;
            *pfVar8 = local_34;
            pfVar8[2] = local_2c;
            pfVar8 = (float *)(local_8 + iVar7);
            *pfVar8 = *pfVar8 - fVar4;
            pfVar8[1] = pfVar8[1] - fVar5;
            pfVar8[2] = pfVar8[2] - local_20;
            *(undefined4 *)(iVar7 + 0xc + local_8) = local_14;
            pfVar8 = (float *)(iVar7 + 0x10 + local_8);
            *pfVar8 = local_34;
            pfVar8[1] = local_30;
            pfVar8[2] = local_2c;
            pfVar8 = (float *)(iVar7 + 0x10 + local_8);
            *pfVar8 = fVar4 + *pfVar8;
            pfVar8[1] = fVar5 + pfVar8[1];
            pfVar8[2] = local_20 + pfVar8[2];
            *(undefined4 *)(iVar7 + 0x1c + local_8) = local_14;
            fVar1 = (float)piVar2[4];
            fVar3 = *pfVar11;
            pfVar8 = (float *)(iVar7 + 0x20 + local_8);
            pfVar8[1] = (float)piVar2[3];
            *pfVar8 = fVar3;
            pfVar8[2] = fVar1;
            pfVar8 = (float *)(iVar7 + 0x20 + local_8);
            *pfVar8 = *pfVar8 - fVar4;
            local_c = local_c + 6;
            pfVar8[1] = pfVar8[1] - fVar5;
            pfVar8[2] = pfVar8[2] - local_20;
            *(undefined4 *)(iVar7 + 0x2c + local_8) = local_14;
            pfVar8 = (float *)(iVar7 + 0x30 + local_8);
            *pfVar8 = local_34;
            pfVar8[1] = local_30;
            pfVar8[2] = local_2c;
            pfVar8 = (float *)(iVar7 + 0x30 + local_8);
            *pfVar8 = fVar4 + *pfVar8;
            pfVar8[1] = fVar5 + pfVar8[1];
            pfVar8[2] = local_20 + pfVar8[2];
            *(undefined4 *)(iVar7 + 0x3c + local_8) = local_14;
            fVar1 = (float)piVar2[4];
            fVar3 = *pfVar11;
            pfVar8 = (float *)(iVar7 + 0x40 + local_8);
            pfVar8[1] = (float)piVar2[3];
            *pfVar8 = fVar3;
            pfVar8[2] = fVar1;
            pfVar8 = (float *)(iVar7 + 0x40 + local_8);
            *pfVar8 = fVar4 + *pfVar8;
            pfVar8[1] = fVar5 + pfVar8[1];
            pfVar8[2] = local_20 + pfVar8[2];
            *(undefined4 *)(iVar7 + 0x4c + local_8) = local_14;
            fVar1 = (float)piVar2[4];
            fVar3 = *pfVar11;
            pfVar8 = (float *)(iVar7 + 0x50 + local_8);
            pfVar8[1] = (float)piVar2[3];
            *pfVar8 = fVar3;
            pfVar8[2] = fVar1;
            pfVar8 = (float *)(iVar7 + 0x50 + local_8);
            *pfVar8 = *pfVar8 - fVar4;
            pfVar8[1] = pfVar8[1] - fVar5;
            pfVar8[2] = pfVar8[2] - local_20;
            *(undefined4 *)(iVar7 + 0x5c + local_8) = local_14;
            local_10 = (int *)*local_10;
            local_34 = *pfVar11;
            local_30 = (float)piVar2[3];
            local_2c = (float)piVar2[4];
            piVar10 = local_1c;
            iVar7 = iVar7 + 0x60;
          } while (local_10 != *(int **)(local_18 + 4));
        }
        (**(code **)(*piVar10 + 0x10))(1);
        FUN_00695cfb();
        puVar9 = (undefined4 *)thunk_FUN_0041d2fd();
        puVar12 = local_80;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar12 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar12 = puVar12 + 1;
        }
        thunk_FUN_0049d498();
        thunk_FUN_0049eae5(0,0);
        thunk_FUN_0049de86();
        thunk_FUN_0049dd3a();
        thunk_FUN_0049d9a2();
        FUN_00697d07();
        thunk_FUN_0049f8bd();
        (**(code **)(*DAT_00c549c4 + 0x78))(piVar10,0);
        (**(code **)(*DAT_00c549c4 + 0x84))(4,0,local_c / 3);
        FUN_00695daa();
        *DAT_00d35208 = (*DAT_00d35208 + 1) % 8;
      }
    }
  }
  return;
}


