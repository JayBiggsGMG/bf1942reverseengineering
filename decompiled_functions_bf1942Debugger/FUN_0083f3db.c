/*
 * Program: BF1942_r.exe
 * Function: FUN_0083f3db
 * Entry: 0083f3db
 * Naming: address-based
 */


int FUN_0083f3db(double *param_1)

{
  byte bVar1;
  ushort uVar2;
  uint *puVar3;
  char cVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int *in_ECX;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  float10 fVar13;
  float10 fVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined1 local_28 [4];
  undefined8 local_24;
  float local_1c;
  int local_18;
  int local_14;
  int *local_10;
  uint local_c;
  char local_6;
  char local_5;
  
  puVar5 = (undefined4 *)thunk_FUN_004987ed();
  local_18 = *(int *)in_ECX[0x13];
  local_5 = '\0';
  local_14 = 0;
  FUN_0083482e();
  FUN_0083487c();
  if ((char)in_ECX[0x16] == '\0') {
    piVar6 = (int *)FUN_008336b9();
    if (piVar6 == (int *)0x0) {
      in_ECX[0x29] = -1;
      *(undefined1 *)(in_ECX + 0x16) = 1;
    }
    else {
      iVar7 = (**(code **)(*piVar6 + 0x54))();
      *(bool *)(in_ECX + 0x16) = iVar7 != in_ECX[0x29];
    }
    if ((char)in_ECX[0x16] != '\0') goto LAB_0083f453;
  }
  else {
LAB_0083f453:
    cVar4 = (**(code **)(*in_ECX + 0x2c))();
    if (cVar4 == '\0') {
      if (*(char *)((int)in_ECX + 0x59) != '\0') {
        (**(code **)(*in_ECX + 0x30))();
        *(undefined1 *)((int)in_ECX + 0x59) = 0;
        goto LAB_0083f551;
      }
    }
    else {
      if (in_ECX[0x1e] != 0) {
        FUN_00833bac();
        in_ECX[0x1e] = 0;
        *(undefined1 *)(in_ECX + 5) = 1;
      }
      if ((local_6 == '\0') || (iVar7 = FUN_007f13a4(), iVar7 == 0)) {
        local_18 = FUN_007fec36();
        if (local_18 != 0) {
          param_1 = (double *)FUN_007fec36();
          if (param_1 == (double *)0x0) {
            param_1 = (double *)0x0;
          }
          else {
            *(undefined4 *)((int)param_1 + 4) = 0;
            *(undefined ***)param_1 = &PTR_LAB_00ba880c;
          }
          puVar5 = (undefined4 *)FUN_007fec36();
          if (puVar5 != (undefined4 *)0x0) {
            puVar5[1] = 0;
            *puVar5 = &PTR_LAB_00ba8800;
          }
          uVar16 = 0xffffffff00000000;
          uVar15 = 0x4000;
          uVar11 = FUN_00835dc4(0x4000,0,0xffffffff);
          uVar8 = FUN_00835d4e(uVar11);
          FUN_008ad1e4(0xe,uVar8,uVar11,uVar15,uVar16);
        }
        iVar7 = FUN_00835e3a();
        in_ECX[0x1e] = iVar7;
        FUN_00833b2e();
        in_ECX[0x29] = -1;
        *(undefined1 *)((int)in_ECX + 0x59) = 1;
        iVar7 = 0;
        goto LAB_0083f933;
      }
      (**(code **)(*in_ECX + 0x30))();
LAB_0083f551:
      piVar6 = (int *)(**(code **)(*DAT_00d23874 + 0x2c))();
      (**(code **)(*piVar6 + 0x40))(in_ECX[6]);
    }
    *(undefined1 *)(in_ECX + 0x16) = 0;
  }
  fVar13 = (float10)(**(code **)(*DAT_00d35240 + 0xc))();
  if (*(char *)((int)in_ECX + 0x5a) != '\0') {
    *(undefined1 *)((int)in_ECX + 0x5a) = 0;
    *(undefined1 *)(in_ECX + 5) = 1;
  }
  if ((char)in_ECX[5] != '\0') {
    fVar14 = (float10)(**(code **)(*DAT_00d35240 + 4))();
    puVar12 = (undefined4 *)in_ECX[0x13];
    *puVar12 = 0xffffffff;
    *(double *)(puVar12 + 4) = (double)fVar14;
  }
  local_c = 0;
  iVar7 = FUN_00834b0b();
  if (iVar7 != 0) {
    do {
      iVar7 = local_c * 0xc;
      do {
        if (*(int *)(in_ECX[0x1a] + 8 + iVar7) == 0) goto LAB_0083f808;
        piVar6 = *(int **)(in_ECX[0x1a] + iVar7 + 4);
        iVar10 = 0;
        if (piVar6 != (int *)0x0) {
          iVar10 = *piVar6;
        }
        uVar2 = *(ushort *)(iVar10 + 8);
        local_24 = (double)(ulonglong)CONCAT24(uVar2,(undefined4)local_24);
        iVar10 = (uint)uVar2 * 4;
        if (*(int *)(in_ECX[0x1d] + iVar10) == 0) {
          FUN_0083a340();
        }
        else {
          if (local_5 != '\0') goto LAB_0083f6cf;
          local_1c = *(float *)(iVar10 + in_ECX[0x18]);
          fVar14 = (float10)local_1c;
          if ((char)in_ECX[5] == '\0') {
            local_10 = *(int **)(*(int *)(in_ECX[0x1d] + local_18 * 4) + 0x20);
            fVar14 = (float10)(**(code **)(*DAT_00d35240 + 4))();
            fVar14 = (float10)FUN_008ad376(*(undefined4 *)(in_ECX[0x1d] + iVar10),(double)fVar14);
            fVar14 = fVar14 * (float10)(float)local_10[uVar2] * (float10)local_1c;
          }
          if ((float10)0.0 < fVar14) {
            local_14 = local_14 + 1;
            (**(code **)(**(int **)(iVar10 + in_ECX[0x1d]) + 0x24))();
          }
          FUN_0083a340();
          thunk_FUN_004ac054(puVar5,(int)&local_24 + 4);
        }
        if (local_5 != '\0') goto LAB_0083f6cf;
        local_24 = (double)fVar13 + *param_1;
        fVar14 = (float10)(**(code **)(*DAT_00d35240 + 0xc))();
      } while (fVar14 < (float10)local_24);
      if (local_c == 0) {
        local_c = 1;
      }
LAB_0083f6cf:
      uVar9 = FUN_00834b0b();
      if (local_c < uVar9) {
        iVar7 = local_c * 0xc;
        do {
          puVar12 = *(undefined4 **)(in_ECX[0x1a] + iVar7 + 4);
          local_10 = (int *)0x0;
          if (puVar12 != (undefined4 *)0x0) {
            local_10 = (int *)*puVar12;
          }
          if (local_10 != *(int **)(in_ECX[0x1a] + iVar7 + 4)) {
            do {
              iVar10 = (uint)*(ushort *)(local_10 + 2) * 4;
              if (*(int *)(in_ECX[0x1d] + iVar10) == 0) {
                local_10 = (int *)FUN_00837df1(local_28,local_10);
              }
              else {
                if ((char)in_ECX[5] == '\0') {
                  local_24 = (double)CONCAT44(*(undefined4 *)
                                               (*(int *)(in_ECX[0x1d] + local_18 * 4) + 0x20),
                                              (undefined4)local_24);
                  fVar14 = (float10)(**(code **)(*DAT_00d35240 + 4))();
                  fVar14 = (float10)FUN_008ad376(*(undefined4 *)(in_ECX[0x1d] + iVar10),
                                                 (double)fVar14);
                  fVar14 = fVar14 * (float10)*(float *)(in_ECX[0x18] + iVar10) *
                           (float10)*(float *)(local_24._4_4_ + iVar10);
                }
                else {
                  fVar14 = (float10)*(float *)(iVar10 + in_ECX[0x18]);
                }
                if ((float10)0.0 < fVar14) {
                  (**(code **)(**(int **)(iVar10 + in_ECX[0x1d]) + 0x24))();
                }
              }
              local_10 = (int *)*local_10;
            } while (local_10 != (int *)*(int *)(in_ECX[0x1a] + 4 + iVar7));
          }
          puVar12 = *(undefined4 **)(in_ECX[0x1a] + iVar7 + 4);
          if (puVar12 == (undefined4 *)0x0) {
            uVar11 = 0;
          }
          else {
            uVar11 = *puVar12;
          }
          FUN_0083b293(*(undefined4 *)(in_ECX[0x1a] + iVar7 + -8),uVar11,puVar12,param_1);
          puVar12 = *(undefined4 **)(in_ECX[0x1a] + iVar7 + 4);
          uVar11 = 0;
          if (puVar12 != (undefined4 *)0x0) {
            uVar11 = *puVar12;
          }
          FUN_00837e24((int)&local_24 + 4,uVar11,puVar12);
          local_c = local_c + 1;
          iVar7 = iVar7 + 0xc;
          uVar9 = FUN_00834b0b();
        } while (local_c < uVar9);
      }
      local_5 = '\x01';
LAB_0083f808:
      local_c = local_c + 1;
      uVar9 = FUN_00834b0b();
    } while (local_c < uVar9);
  }
  if (((char)in_ECX[5] != '\0') ||
     (cVar4 = (**(code **)(*(int *)in_ECX[0x2b] + 0x18))(), cVar4 != '\0')) {
    (**(code **)(*(int *)in_ECX[0x2b] + 0xc))();
  }
  piVar6 = (int *)(**(code **)(*(int *)in_ECX[0x2b] + 0x1c))();
  bVar1 = *(byte *)(piVar6 + 1);
  fVar13 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  puVar3 = (uint *)in_ECX[0x13];
  *(double *)(puVar3 + 4) = (double)fVar13;
  *puVar3 = (uint)bVar1;
  if (in_ECX[0x1e] != 0) {
    if ((char)in_ECX[5] == '\0') {
      FUN_00833aae(in_ECX,piVar6);
    }
    else {
      FUN_00833bac();
      in_ECX[0x1e] = 0;
    }
  }
  iVar7 = (**(code **)(*piVar6 + 0x28))();
  if (in_ECX[0x1e] != iVar7) {
    if (in_ECX[0x1e] != 0) {
      FUN_00833aae(piVar6,in_ECX);
      FUN_00833bac();
      in_ECX[0x1e] = 0;
    }
    FUN_00837932(1,1,1);
  }
  in_ECX[0x1e] = iVar7;
  if (iVar7 == 0) {
    *(undefined1 *)(in_ECX + 5) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 5) = 0;
    *(undefined1 *)((int)in_ECX + 0x15) = 0;
    FUN_00833aae(piVar6,in_ECX);
  }
  if (puVar5 == (undefined4 *)0x0) {
    puVar12 = (undefined4 *)0x0;
  }
  else {
    puVar12 = (undefined4 *)*puVar5;
  }
  for (; iVar7 = local_14, puVar12 != puVar5; puVar12 = (undefined4 *)*puVar12) {
    param_1 = (double *)(uint)*(ushort *)(puVar12 + 2);
    FUN_0083a527(*(undefined4 *)
                  (in_ECX[0x1a] + (uint)*(byte *)(*(int *)(in_ECX[0x1d] + puVar12[2] * 4) + 5) * 0xc
                  + 4),&param_1);
  }
LAB_0083f933:
  thunk_FUN_00498ccf();
  return iVar7;
}


