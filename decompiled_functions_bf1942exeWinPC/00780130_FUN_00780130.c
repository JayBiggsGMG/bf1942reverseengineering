// Function: FUN_00780130
// Address: 00780130


/* WARNING: Removing unreachable block (ram,0x00780f10) */
/* WARNING: Removing unreachable block (ram,0x00780e5c) */
/* WARNING: Removing unreachable block (ram,0x00780da8) */
/* WARNING: Removing unreachable block (ram,0x00780cec) */
/* WARNING: Removing unreachable block (ram,0x00780c33) */
/* WARNING: Removing unreachable block (ram,0x00780a03) */
/* WARNING: Removing unreachable block (ram,0x0078094f) */
/* WARNING: Removing unreachable block (ram,0x0078089b) */
/* WARNING: Removing unreachable block (ram,0x007807e5) */
/* WARNING: Removing unreachable block (ram,0x00780713) */
/* WARNING: Removing unreachable block (ram,0x00780580) */
/* WARNING: Removing unreachable block (ram,0x00780492) */
/* WARNING: Removing unreachable block (ram,0x00780373) */
/* WARNING: Removing unreachable block (ram,0x007802b6) */
/* WARNING: Removing unreachable block (ram,0x00780214) */
/* WARNING: Removing unreachable block (ram,0x007802e6) */
/* WARNING: Removing unreachable block (ram,0x007803f8) */
/* WARNING: Removing unreachable block (ram,0x00780509) */
/* WARNING: Removing unreachable block (ram,0x007805d8) */
/* WARNING: Removing unreachable block (ram,0x00780744) */
/* WARNING: Removing unreachable block (ram,0x00780841) */
/* WARNING: Removing unreachable block (ram,0x007808f5) */
/* WARNING: Removing unreachable block (ram,0x007809a9) */
/* WARNING: Removing unreachable block (ram,0x00780a34) */
/* WARNING: Removing unreachable block (ram,0x00780c64) */
/* WARNING: Removing unreachable block (ram,0x00780d4b) */
/* WARNING: Removing unreachable block (ram,0x00780e02) */
/* WARNING: Removing unreachable block (ram,0x00780eb6) */
/* WARNING: Removing unreachable block (ram,0x00780f58) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00780130(undefined4 *param_1,int *param_2)

{
  float fVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint extraout_EDX;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  float10 fVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  int iStack00000008;
  undefined **ppuStack_28;
  int local_14 [3];
  undefined8 local_8;
  
  if ((DAT_00a8ad3c & 1) == 0) {
    DAT_00a8ad3c = DAT_00a8ad3c | 1;
    ppuStack_28 = (undefined **)0x780159;
    FUN_00835e00();
  }
  ppuStack_28 = (undefined **)0x780163;
  FUN_00835e30();
  local_8._4_4_ = extraout_EDX & 0x80000000;
  local_8._0_4_ = 0;
  ppuStack_28 = (undefined **)0x780199;
  lVar16 = FUN_00804af0();
  ppuStack_28 = (undefined **)0x7801a7;
  lVar17 = FUN_00835e40();
  uVar18 = lVar16 + lVar17;
  uVar13 = (undefined4)(uVar18 >> 0x20);
  ppuVar5 = (undefined **)(uint)(param_1[0x10] == 0);
  uVar10 = *(uint *)param_1[0x22];
  local_8._4_4_ = uVar13;
  uVar19 = uVar18;
  switch(uVar10) {
  case 0:
    ((uint *)param_1[0x22])[1] = 0;
    *(undefined4 *)param_1[0x22] = 1;
    break;
  case 1:
    break;
  case 2:
    goto switchD_007801d2_caseD_2;
  case 3:
    goto switchD_007801d2_caseD_3;
  case 4:
    goto switchD_007801d2_caseD_4;
  case 5:
    goto switchD_007801d2_caseD_5;
  case 6:
    goto switchD_007801d2_caseD_6;
  case 7:
    goto switchD_007801d2_caseD_7;
  case 8:
    goto switchD_007801d2_caseD_8;
  case 9:
    goto switchD_007801d2_caseD_9;
  case 10:
    goto switchD_007801d2_caseD_a;
  case 0xb:
    goto switchD_007801d2_caseD_b;
  case 0xc:
    goto switchD_007801d2_caseD_c;
  case 0xd:
    goto switchD_007801d2_caseD_d;
  case 0xe:
    goto switchD_007801d2_caseD_e;
  case 0xf:
    goto switchD_007801d2_caseD_f;
  case 0x10:
    goto switchD_007801d2_caseD_10;
  case 0x11:
    goto switchD_007801d2_caseD_11;
  case 0x12:
    goto switchD_007801d2_caseD_12;
  case 0x13:
    goto switchD_007801d2_caseD_13;
  case 0x14:
    goto switchD_007801d2_caseD_14;
  case 0x15:
    goto switchD_007801d2_caseD_15;
  case 0x16:
    goto switchD_007801d2_caseD_16;
  case 0x17:
    goto switchD_007801d2_caseD_17;
  case 0x18:
    goto switchD_007801d2_caseD_18;
  default:
    goto switchD_007801d2_default;
  }
  iStack00000008 = *(int *)(param_1[0x22] + 4);
  if (iStack00000008 < (int)param_1[2]) {
    do {
      ppuStack_28 = (undefined **)0x78020a;
      local_8 = uVar18;
      uVar18 = FUN_00835e40();
      uVar10 = (uint)uVar18;
      if (CONCAT44(uVar13,(undefined4)local_8) <= uVar18) {
        *(int *)(param_1[0x22] + 4) = iStack00000008;
        goto switchD_007801d2_default;
      }
      iVar11 = 0;
      uVar18 = local_8;
      if (0 < (int)param_1[1]) {
        do {
          ppuStack_28 = (undefined **)0x780249;
          FUN_007b4020();
          *(undefined4 *)
           (((int *)param_1[(int)ppuVar5 + 0x11])[2] +
           (*(int *)param_1[(int)ppuVar5 + 0x11] * iStack00000008 + iVar11) * 4) = 0;
          iVar11 = iVar11 + 1;
          uVar18 = local_8;
        } while (iVar11 < (int)param_1[1]);
      }
      iStack00000008 = iStack00000008 + 1;
    } while (iStack00000008 < (int)param_1[2]);
  }
  ppuStack_28 = (undefined **)param_1[(int)ppuVar5 + 0xd];
  local_8 = uVar18;
  FUN_0077f060(param_1[(int)ppuVar5 + 0xb]);
  *(undefined4 *)param_1[0x22] = 2;
  *(undefined4 *)(param_1[0x22] + 4) = 0;
  ppuStack_28 = (undefined **)0x7802ac;
  uVar19 = FUN_00835e40();
  uVar10 = (uint)uVar19;
  uVar18 = local_8;
  if (uVar19 < CONCAT44(uVar13,(undefined4)local_8)) {
switchD_007801d2_caseD_2:
    iVar11 = *(int *)(param_1[0x22] + 4);
    local_8 = uVar18;
    if (iVar11 < (int)param_1[2]) {
      do {
        ppuStack_28 = (undefined **)0x7802dc;
        uVar18 = FUN_00835e40();
        if (CONCAT44(uVar13,(undefined4)local_8) <= uVar18) {
          *(int *)(param_1[0x22] + 4) = iVar11;
          return (uint)uVar18 & 0xffffff00;
        }
        iVar8 = 0;
        if (0 < (int)param_1[1]) {
          do {
            *(undefined4 *)
             (((int *)param_1[(int)ppuVar5 + 0x17])[2] +
             (*(int *)param_1[(int)ppuVar5 + 0x17] * iVar11 + iVar8) * 4) = 0;
            *(undefined4 *)
             (((int *)param_1[(int)ppuVar5 + 0x19])[2] +
             (*(int *)param_1[(int)ppuVar5 + 0x19] * iVar11 + iVar8) * 4) = 0;
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)param_1[1]);
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)param_1[2]);
    }
    *(undefined4 *)param_1[0x22] = 3;
    *(undefined4 *)(param_1[0x22] + 4) = 0;
    ppuStack_28 = (undefined **)0x780369;
    uVar19 = FUN_00835e40();
    uVar10 = (uint)uVar19;
    uVar18 = local_8;
    if (uVar19 < CONCAT44(uVar13,(undefined4)local_8)) {
switchD_007801d2_caseD_3:
      ppuStack_28 = (undefined **)0x1;
      local_8 = uVar18;
      piVar7 = (int *)(**(code **)(*DAT_00a89fb8 + 0xdc))(0);
      (**(code **)(*piVar7 + 0x20))(param_1[0x22] + 8,0,0);
      piVar7 = (int *)(**(code **)(*DAT_00a89fb8 + 0xdc))(0,0);
      (**(code **)(*piVar7 + 0x20))(param_1[0x22] + 8,0,0);
      *(undefined4 *)param_1[0x22] = 4;
      *(undefined4 *)(param_1[0x22] + 4) = 0;
      ppuStack_28 = (undefined **)0x7803ee;
      uVar19 = FUN_00835e40();
      uVar10 = (uint)uVar19;
      uVar18 = local_8;
      if (uVar19 < CONCAT44(uVar13,(undefined4)local_8)) {
switchD_007801d2_caseD_4:
        ppuStack_28 = (undefined **)0x1;
        local_8 = uVar18;
        piVar7 = (int *)(**(code **)(*DAT_00a89fb8 + 0xdc))(*param_1);
        (**(code **)(*piVar7 + 0x20))(param_1[0x22] + 8,0,&stack0xffffffe8);
        piVar7 = (int *)(**(code **)(*DAT_00a89fb8 + 0xdc))(*param_1,0);
        ppuStack_28 = &PTR_LAB_00937f88;
        (**(code **)(*piVar7 + 0x20))(param_1[0x22] + 8,0,&ppuStack_28);
        *(undefined4 *)param_1[0x22] = 5;
        *(undefined4 *)(param_1[0x22] + 4) = 0;
        ppuStack_28 = (undefined **)0x780488;
        uVar19 = FUN_00835e40();
        uVar10 = (uint)uVar19;
        uVar18 = local_8;
        if (uVar19 < CONCAT44(uVar13,(undefined4)local_8)) {
switchD_007801d2_caseD_5:
          ppuStack_28 = (undefined **)(param_1[1] * param_1[2]);
          local_8 = uVar18;
          FUN_0045baf0();
          ppuStack_28 = (undefined **)0x7804b3;
          uVar6 = FUN_00727470();
          *(undefined4 *)(param_1[0x22] + 0x18) = uVar6;
          iVar11 = param_1[1];
          iVar8 = param_1[2];
          puVar14 = *(undefined4 **)(param_1[0x22] + 0x18);
          for (uVar10 = (uint)(iVar11 * iVar8) >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *puVar14 = 0;
            puVar14 = puVar14 + 1;
          }
          for (uVar10 = iVar11 * iVar8 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined1 *)puVar14 = 0;
            puVar14 = (undefined4 *)((int)puVar14 + 1);
          }
          *(undefined4 *)param_1[0x22] = 6;
          *(undefined4 *)(param_1[0x22] + 4) = 0;
          ppuStack_28 = (undefined **)0x7804ff;
          uVar19 = FUN_00835e40();
          uVar10 = (uint)uVar19;
          uVar18 = local_8;
          if (uVar19 < CONCAT44(uVar13,(undefined4)local_8)) {
switchD_007801d2_caseD_6:
            ppuStack_28 = (undefined **)(param_1[1] * param_1[2]);
            local_8 = uVar18;
            FUN_0045baf0();
            ppuStack_28 = (undefined **)0x78052a;
            uVar6 = FUN_00727470();
            *(undefined4 *)(param_1[0x22] + 0x1c) = uVar6;
            iVar11 = param_1[1];
            iVar8 = param_1[2];
            puVar14 = *(undefined4 **)(param_1[0x22] + 0x1c);
            for (uVar10 = (uint)(iVar11 * iVar8) >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
              *puVar14 = 0;
              puVar14 = puVar14 + 1;
            }
            for (uVar10 = iVar11 * iVar8 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined1 *)puVar14 = 0;
              puVar14 = (undefined4 *)((int)puVar14 + 1);
            }
            *(undefined4 *)param_1[0x22] = 7;
            *(undefined4 *)(param_1[0x22] + 4) = 0;
            ppuStack_28 = (undefined **)0x780576;
            uVar19 = FUN_00835e40();
            uVar10 = (uint)uVar19;
            uVar18 = local_8;
            if (uVar19 < CONCAT44(uVar13,(undefined4)local_8)) {
switchD_007801d2_caseD_7:
              uVar10 = *(uint *)(param_1[0x22] + 4);
              while( true ) {
                iVar11 = *(int *)(param_1[0x22] + 0xc);
                local_8 = uVar18;
                if ((iVar11 == 0) ||
                   ((uint)(*(int *)(param_1[0x22] + 0x10) - iVar11 >> 2) <= uVar10)) break;
                ppuStack_28 = (undefined **)0x7805ce;
                uVar18 = FUN_00835e40();
                if (CONCAT44(uVar13,(undefined4)local_8) <= uVar18) goto LAB_00780fb3;
                ppuStack_28 = *(undefined ***)(*(int *)(param_1[0x22] + 0xc) + uVar10 * 4);
                piVar7 = (int *)FUN_0071d970();
                uVar18 = local_8;
                if ((piVar7 != (int *)0x0) && ((*(byte *)((int)piVar7 + 7) & 1) == 0)) {
                  ppuStack_28 = (undefined **)0x780615;
                  fVar15 = (float10)(**(code **)(*piVar7 + 0x10))();
                  uVar18 = local_8;
                  if (fVar15 != (float10)_DAT_008c41ac) {
                    ppuStack_28 = ppuVar5;
                    FUN_0077f1d0(piVar7,param_2);
                    ppuStack_28 = (undefined **)*param_1;
                    ppuStack_28 = (undefined **)FUN_0073bff0(local_14);
                    piVar7 = (int *)FUN_0071d970();
                    uVar18 = local_8;
                    while (piVar7 != (int *)0x0) {
                      local_8 = uVar18;
                      if ((*(byte *)((int)piVar7 + 7) & 1) == 0) {
                        ppuStack_28 = (undefined **)0x78065e;
                        fVar15 = (float10)(**(code **)(*piVar7 + 0x10))();
                        if ((float10)_DAT_008c41ac < fVar15) {
                          ppuStack_28 = ppuVar5;
                          FUN_0077f1d0(piVar7,param_2);
                        }
                      }
                      ppuStack_28 = (undefined **)*param_1;
                      ppuStack_28 = (undefined **)FUN_0073bfc0(local_14);
                      piVar7 = (int *)FUN_0071d970();
                      uVar18 = local_8;
                    }
                  }
                }
                uVar10 = uVar10 + 1;
              }
              *(undefined4 *)param_1[0x22] = 8;
              *(undefined4 *)(param_1[0x22] + 4) = 0;
              ppuStack_28 = (undefined **)0x0;
              FUN_00723ee0(0);
              ppuStack_28 = (undefined **)0x78070d;
              uVar19 = FUN_00835e40();
              uVar10 = (uint)uVar19;
              uVar18 = local_8;
              if (uVar19 < CONCAT44(uVar13,(undefined4)local_8)) {
switchD_007801d2_caseD_8:
                iVar11 = *(int *)(param_1[0x22] + 4);
                local_14[0] = iVar11;
                local_8 = uVar18;
                if (iVar11 < (int)param_1[2]) {
                  do {
                    ppuStack_28 = (undefined **)0x78073a;
                    local_14[0] = iVar11;
                    uVar18 = FUN_00835e40();
                    uVar10 = (uint)uVar18;
                    if (CONCAT44(uVar13,(undefined4)local_8) <= uVar18) goto LAB_00780f9e;
                    iVar8 = 0;
                    if (0 < (int)param_1[1]) {
                      do {
                        puVar14 = (undefined4 *)
                                  (param_1[(int)ppuVar5 + 0x1e] +
                                  (param_1[2] * iVar11 + iVar8) * 0x28);
                        *(undefined4 *)
                         (((int *)param_1[(int)ppuVar5 + 0x13])[2] +
                         (*(int *)param_1[(int)ppuVar5 + 0x13] * iVar11 + iVar8) * 4) = *puVar14;
                        iVar11 = *(int *)param_1[(int)ppuVar5 + 0x15] * local_14[0] + iVar8;
                        iVar8 = iVar8 + 1;
                        *(undefined4 *)(((int *)param_1[(int)ppuVar5 + 0x15])[2] + iVar11 * 4) =
                             puVar14[2];
                        iVar11 = local_14[0];
                      } while (iVar8 < (int)param_1[1]);
                    }
                    iVar11 = iVar11 + 1;
                    local_14[0] = iVar11;
                  } while (iVar11 < (int)param_1[2]);
                }
                *(undefined4 *)param_1[0x22] = 9;
                *(undefined4 *)(param_1[0x22] + 4) = 0;
                ppuStack_28 = (undefined **)0x7807db;
                uVar19 = FUN_00835e40();
                uVar10 = (uint)uVar19;
                uVar18 = local_8;
                if (uVar19 < CONCAT44(uVar13,(undefined4)local_8)) {
switchD_007801d2_caseD_9:
                  local_8._0_4_ = (undefined4)uVar18;
                  uVar19 = CONCAT44(uVar13,(undefined4)local_8);
                  ppuStack_28 = (undefined **)(param_1[0x22] + 4);
                  uVar10 = FUN_007b4440(param_1[0x1b],(undefined4)local_8,uVar13);
                  local_8 = uVar18;
                  if ((char)uVar10 != '\0') {
                    *(undefined4 *)param_1[0x22] = 10;
                    *(undefined4 *)(param_1[0x22] + 4) = 0;
                    ppuStack_28 = (undefined **)0x780837;
                    uVar20 = FUN_00835e40();
                    uVar10 = (uint)uVar20;
                    uVar18 = local_8;
                    if (uVar20 < uVar19) {
switchD_007801d2_caseD_a:
                      local_8._0_4_ = (undefined4)uVar18;
                      uVar19 = CONCAT44(uVar13,(undefined4)local_8);
                      ppuStack_28 = (undefined **)(param_1[0x22] + 4);
                      uVar10 = FUN_007b4440(param_1[(int)ppuVar5 + 0x13],(undefined4)local_8,uVar13)
                      ;
                      local_8 = uVar18;
                      if ((char)uVar10 != '\0') {
                        *(undefined4 *)param_1[0x22] = 0xb;
                        *(undefined4 *)(param_1[0x22] + 4) = 0;
                        ppuStack_28 = (undefined **)0x780891;
                        uVar20 = FUN_00835e40();
                        uVar10 = (uint)uVar20;
                        uVar18 = local_8;
                        if (uVar20 < uVar19) {
switchD_007801d2_caseD_b:
                          local_8._0_4_ = (undefined4)uVar18;
                          uVar19 = CONCAT44(uVar13,(undefined4)local_8);
                          ppuStack_28 = (undefined **)(param_1[0x22] + 4);
                          uVar10 = FUN_007b4440(param_1[0x1b],(undefined4)local_8,uVar13);
                          local_8 = uVar18;
                          if ((char)uVar10 != '\0') {
                            *(undefined4 *)param_1[0x22] = 0xc;
                            *(undefined4 *)(param_1[0x22] + 4) = 0;
                            ppuStack_28 = (undefined **)0x7808eb;
                            uVar20 = FUN_00835e40();
                            uVar10 = (uint)uVar20;
                            uVar18 = local_8;
                            if (uVar20 < uVar19) {
switchD_007801d2_caseD_c:
                              local_8._0_4_ = (undefined4)uVar18;
                              uVar19 = CONCAT44(uVar13,(undefined4)local_8);
                              ppuStack_28 = (undefined **)(param_1[0x22] + 4);
                              uVar10 = FUN_007b4440(param_1[(int)ppuVar5 + 0x15],(undefined4)local_8
                                                    ,uVar13);
                              local_8 = uVar18;
                              if ((char)uVar10 != '\0') {
                                *(undefined4 *)param_1[0x22] = 0xd;
                                *(undefined4 *)(param_1[0x22] + 4) = 0;
                                ppuStack_28 = (undefined **)0x780945;
                                uVar20 = FUN_00835e40();
                                uVar10 = (uint)uVar20;
                                uVar18 = local_8;
                                if (uVar20 < uVar19) {
switchD_007801d2_caseD_d:
                                  local_8._0_4_ = (undefined4)uVar18;
                                  uVar19 = CONCAT44(uVar13,(undefined4)local_8);
                                  ppuStack_28 = (undefined **)(param_1[0x22] + 4);
                                  uVar10 = FUN_007b4440(param_1[0x1b],(undefined4)local_8,uVar13);
                                  local_8 = uVar18;
                                  if ((char)uVar10 != '\0') {
                                    *(undefined4 *)param_1[0x22] = 0xe;
                                    *(undefined4 *)(param_1[0x22] + 4) = 0;
                                    ppuStack_28 = (undefined **)0x78099f;
                                    uVar20 = FUN_00835e40();
                                    uVar10 = (uint)uVar20;
                                    uVar18 = local_8;
                                    if (uVar20 < uVar19) {
switchD_007801d2_caseD_e:
                                      local_8._0_4_ = (undefined4)uVar18;
                                      uVar19 = CONCAT44(uVar13,(undefined4)local_8);
                                      ppuStack_28 = (undefined **)(param_1[0x22] + 4);
                                      uVar10 = FUN_007b4440(param_1[(int)ppuVar5 + 0x11],
                                                            (undefined4)local_8,uVar13);
                                      local_8 = uVar18;
                                      if ((char)uVar10 != '\0') {
                                        *(undefined4 *)param_1[0x22] = 0xf;
                                        *(undefined4 *)(param_1[0x22] + 4) = 0;
                                        ppuStack_28 = (undefined **)0x7809f9;
                                        uVar20 = FUN_00835e40();
                                        uVar10 = (uint)uVar20;
                                        uVar18 = local_8;
                                        if (uVar20 < uVar19) {
switchD_007801d2_caseD_f:
                                          iVar11 = *(int *)(param_1[0x22] + 4);
                                          local_8 = uVar18;
                                          if (iVar11 < (int)param_1[2]) {
                                            do {
                                              ppuStack_28 = (undefined **)0x780a2a;
                                              local_8 = uVar18;
                                              uVar18 = FUN_00835e40();
                                              uVar10 = (uint)uVar18;
                                              if (CONCAT44(uVar13,(undefined4)local_8) <= uVar18) {
LAB_00780f9e:
                                                *(int *)(param_1[0x22] + 4) = iVar11;
                                                return uVar10 & 0xffffff00;
                                              }
                                              iVar8 = 0;
                                              if (0 < (int)param_1[1]) {
                                                do {
                                                  cVar2 = *(char *)(*(int *)(param_1[0x22] + 0x1c) +
                                                                    param_1[1] * iVar11 + iVar8);
                                                  cVar3 = *(char *)(*(int *)(param_1[0x22] + 0x18) +
                                                                    param_1[1] * iVar11 + iVar8);
                                                  fVar1 = *(float *)(((int *)param_1[(int)ppuVar5 +
                                                                                     0x11])[2] +
                                                                    (*(int *)param_1[(int)ppuVar5 +
                                                                                     0x11] * iVar11
                                                                    + iVar8) * 4);
                                                  iVar9 = *(int *)(((int *)param_1[param_1[0x10] +
                                                                                   0x1c])[2] +
                                                                  (*(int *)param_1[param_1[0x10] +
                                                                                   0x1c] * iVar11 +
                                                                  iVar8) * 4);
                                                  if (iVar9 == 0) {
                                                    if ((cVar3 == '\0') && (cVar2 == '\0')) {
                                                      iVar12 = *(int *)param_1[(int)(ppuVar5 + 7)];
                                                      iVar9 = ((int *)param_1[(int)(ppuVar5 + 7)])
                                                              [2];
                                                      if (fVar1 < _DAT_008d5bc4) {
LAB_00780ba4:
                                                        *(undefined4 *)
                                                         (iVar9 + (iVar12 * iVar11 + iVar8) * 4) = 2
                                                        ;
                                                        goto LAB_00780bea;
                                                      }
                                                    }
                                                    else {
                                                      iVar12 = *(int *)param_1[(int)(ppuVar5 + 7)];
                                                      iVar9 = ((int *)param_1[(int)(ppuVar5 + 7)])
                                                              [2];
                                                      if (fVar1 < _DAT_008c41ac) {
                                                        iVar12 = iVar12 * iVar11 + iVar8;
                                                        if (cVar3 != '\0') {
                                                          *(undefined4 *)(iVar9 + iVar12 * 4) = 0;
                                                          goto LAB_00780bea;
                                                        }
LAB_00780b62:
                                                        *(undefined4 *)(iVar9 + iVar12 * 4) = 1;
                                                        goto LAB_00780bea;
                                                      }
                                                    }
LAB_00780bda:
                                                    *(undefined4 *)
                                                     (iVar9 + (iVar12 * iVar11 + iVar8) * 4) = 0;
                                                  }
                                                  else if (iVar9 == 1) {
                                                    if ((cVar3 == '\0') && (cVar2 == '\0')) {
                                                      iVar12 = *(int *)param_1[(int)(ppuVar5 + 7)];
                                                      iVar9 = ((int *)param_1[(int)(ppuVar5 + 7)])
                                                              [2];
                                                      if (fVar1 <= _DAT_00937f8c) {
LAB_00780b5d:
                                                        iVar12 = iVar12 * iVar11 + iVar8;
                                                        goto LAB_00780b62;
                                                      }
                                                      *(undefined4 *)
                                                       (iVar9 + (iVar12 * iVar11 + iVar8) * 4) = 2;
                                                    }
                                                    else {
                                                      if (_DAT_008c41ac < fVar1) {
                                                        iVar12 = *(int *)param_1[(int)(ppuVar5 + 7)]
                                                        ;
                                                        iVar9 = ((int *)param_1[(int)(ppuVar5 + 7)])
                                                                [2];
                                                        if (cVar2 == '\0') goto LAB_00780bda;
                                                        goto LAB_00780b5d;
                                                      }
                                                      *(undefined4 *)
                                                       (((int *)param_1[(int)(ppuVar5 + 7)])[2] +
                                                       (*(int *)param_1[(int)(ppuVar5 + 7)] * iVar11
                                                       + iVar8) * 4) = 1;
                                                    }
                                                  }
                                                  else if (iVar9 == 2) {
                                                    if (fVar1 <= _DAT_008c41ac) {
                                                      iVar12 = *(int *)param_1[(int)(ppuVar5 + 7)];
                                                      iVar9 = ((int *)param_1[(int)(ppuVar5 + 7)])
                                                              [2];
                                                      if (_DAT_008c41ac <= fVar1) goto LAB_00780ba4;
                                                      iVar12 = iVar12 * iVar11 + iVar8;
                                                      if (cVar3 == '\0') goto LAB_00780b62;
                                                      *(undefined4 *)(iVar9 + iVar12 * 4) = 2;
                                                    }
                                                    else {
                                                      iVar12 = *(int *)param_1[(int)(ppuVar5 + 7)];
                                                      iVar9 = ((int *)param_1[(int)(ppuVar5 + 7)])
                                                              [2];
                                                      if (cVar2 == '\0') goto LAB_00780bda;
                                                      *(undefined4 *)
                                                       (iVar9 + (iVar12 * iVar11 + iVar8) * 4) = 2;
                                                    }
                                                  }
LAB_00780bea:
                                                  iVar8 = iVar8 + 1;
                                                  uVar13 = local_8._4_4_;
                                                } while (iVar8 < (int)param_1[1]);
                                              }
                                              iVar11 = iVar11 + 1;
                                              uVar18 = local_8;
                                            } while (iVar11 < (int)param_1[2]);
                                          }
                                          *(undefined4 *)param_1[0x22] = 0x10;
                                          *(undefined4 *)(param_1[0x22] + 4) = 0;
                                          ppuStack_28 = (undefined **)0x780c29;
                                          uVar19 = FUN_00835e40();
                                          uVar18 = CONCAT44(uVar13,(undefined4)local_8);
                                          uVar10 = (uint)uVar19;
                                          if (uVar19 < CONCAT44(uVar13,(undefined4)local_8)) {
switchD_007801d2_caseD_10:
                                            uVar13 = (undefined4)(uVar18 >> 0x20);
                                            local_8._0_4_ = (undefined4)uVar18;
                                            uVar10 = *(uint *)(param_1[0x22] + 4);
                                            if ((int)uVar10 < (int)param_1[2]) {
                                              do {
                                                ppuStack_28 = (undefined **)0x780c5a;
                                                uVar18 = FUN_00835e40();
                                                if (CONCAT44(uVar13,(undefined4)local_8) <= uVar18)
                                                {
LAB_00780fb3:
                                                  uVar4 = param_1[0x22];
                                                  *(uint *)(uVar4 + 4) = uVar10;
                                                  return uVar4 & 0xffffff00;
                                                }
                                                iVar11 = 0;
                                                if (0 < (int)param_1[1]) {
                                                  do {
                                                    iVar8 = param_1[2] * uVar10 + iVar11;
                                                    iVar9 = *(int *)param_1[(int)(ppuVar5 + 8)] *
                                                            uVar10 + iVar11;
                                                    iVar11 = iVar11 + 1;
                                                    *(undefined4 *)
                                                     (((int *)param_1[(int)(ppuVar5 + 8)])[2] +
                                                     iVar9 * 4) = *(undefined4 *)
                                                                   (param_1[(int)ppuVar5 + 0x1e] +
                                                                    0x14 + iVar8 * 0x28);
                                                  } while (iVar11 < (int)param_1[1]);
                                                }
                                                uVar10 = uVar10 + 1;
                                              } while ((int)uVar10 < (int)param_1[2]);
                                            }
                                            *(undefined4 *)param_1[0x22] = 0x11;
                                            *(undefined4 *)(param_1[0x22] + 4) = 0;
                                            ppuStack_28 = (undefined **)0x780ce2;
                                            uVar19 = FUN_00835e40();
                                            uVar18 = CONCAT44(uVar13,(undefined4)local_8);
                                            uVar10 = (uint)uVar19;
                                            if (uVar19 < uVar18) {
switchD_007801d2_caseD_11:
                                              local_8._0_4_ = (undefined4)uVar18;
                                              ppuStack_28 = (undefined **)(param_1[0x22] + 4);
                                              uVar10 = FUN_007b4440(param_1[0x1b],uVar18);
                                              if ((char)uVar10 != '\0') {
                                                *(undefined4 *)param_1[0x22] = 0x12;
                                                *(undefined4 *)(param_1[0x22] + 4) = 0;
                                                ppuStack_28 = (undefined **)0x780d41;
                                                uVar20 = FUN_00835e40();
                                                uVar19 = CONCAT44((int)(uVar18 >> 0x20),
                                                                  (undefined4)local_8);
                                                uVar10 = (uint)uVar20;
                                                if (uVar20 < uVar18) {
switchD_007801d2_caseD_12:
                                                  local_8._0_4_ = (undefined4)uVar19;
                                                  ppuStack_28 = (undefined **)(param_1[0x22] + 4);
                                                  uVar10 = FUN_007b4440(param_1[(int)(ppuVar5 + 8)],
                                                                        uVar19);
                                                  if ((char)uVar10 != '\0') {
                                                    *(undefined4 *)param_1[0x22] = 0x13;
                                                    *(undefined4 *)(param_1[0x22] + 4) = 0;
                                                    ppuStack_28 = (undefined **)0x780d9e;
                                                    uVar20 = FUN_00835e40();
                                                    uVar18 = CONCAT44((int)(uVar19 >> 0x20),
                                                                      (undefined4)local_8);
                                                    uVar10 = (uint)uVar20;
                                                    if (uVar20 < uVar19) {
switchD_007801d2_caseD_13:
                                                      local_8._0_4_ = (undefined4)uVar18;
                                                      ppuStack_28 = (undefined **)
                                                                    (param_1[0x22] + 4);
                                                      uVar10 = FUN_007b4440(param_1[0x1b],uVar18);
                                                      if ((char)uVar10 != '\0') {
                                                        *(undefined4 *)param_1[0x22] = 0x14;
                                                        *(undefined4 *)(param_1[0x22] + 4) = 0;
                                                        ppuStack_28 = (undefined **)0x780df8;
                                                        uVar20 = FUN_00835e40();
                                                        uVar19 = CONCAT44((int)(uVar18 >> 0x20),
                                                                          (undefined4)local_8);
                                                        uVar10 = (uint)uVar20;
                                                        if (uVar20 < uVar18) {
switchD_007801d2_caseD_14:
                                                          local_8._0_4_ = (undefined4)uVar19;
                                                          ppuStack_28 = (undefined **)
                                                                        (param_1[0x22] + 4);
                                                          uVar10 = FUN_007b4440(param_1[(int)ppuVar5
                                                                                        + 0x17],
                                                                                uVar19);
                                                          if ((char)uVar10 != '\0') {
                                                            *(undefined4 *)param_1[0x22] = 0x15;
                                                            *(undefined4 *)(param_1[0x22] + 4) = 0;
                                                            ppuStack_28 = (undefined **)0x780e52;
                                                            uVar20 = FUN_00835e40();
                                                            uVar18 = CONCAT44((int)(uVar19 >> 0x20),
                                                                              (undefined4)local_8);
                                                            uVar10 = (uint)uVar20;
                                                            if (uVar20 < uVar19) {
switchD_007801d2_caseD_15:
                                                              local_8._0_4_ = (undefined4)uVar18;
                                                              ppuStack_28 = (undefined **)
                                                                            (param_1[0x22] + 4);
                                                              uVar10 = FUN_007b4440(param_1[0x1b],
                                                                                    uVar18);
                                                              if ((char)uVar10 != '\0') {
                                                                *(undefined4 *)param_1[0x22] = 0x16;
                                                                *(undefined4 *)(param_1[0x22] + 4) =
                                                                     0;
                                                                ppuStack_28 = (undefined **)0x780eac
                                                                ;
                                                                uVar20 = FUN_00835e40();
                                                                uVar19 = CONCAT44((int)(uVar18 >>
                                                                                       0x20),
                                                                                  (undefined4)
                                                                                  local_8);
                                                                uVar10 = (uint)uVar20;
                                                                if (uVar20 < uVar18) {
switchD_007801d2_caseD_16:
                                                                  local_8._0_4_ = (undefined4)uVar19
                                                                  ;
                                                                  ppuStack_28 = (undefined **)
                                                                                (param_1[0x22] + 4);
                                                                  uVar10 = FUN_007b4440(param_1[(int
                                                  )ppuVar5 + 0x19],uVar19);
                                                  if ((char)uVar10 != '\0') {
                                                    *(undefined4 *)param_1[0x22] = 0x17;
                                                    *(undefined4 *)(param_1[0x22] + 4) = 0;
                                                    ppuStack_28 = (undefined **)0x780f06;
                                                    uVar20 = FUN_00835e40();
                                                    uVar18 = CONCAT44((int)(uVar19 >> 0x20),
                                                                      (undefined4)local_8);
                                                    uVar10 = (uint)uVar20;
                                                    if (uVar20 < uVar19) {
switchD_007801d2_caseD_17:
                                                      uVar19 = uVar18 >> 0x20;
                                                      local_8._0_4_ = (undefined4)uVar18;
                                                      ppuStack_28 = (undefined **)
                                                                    param_1[(int)ppuVar5 + 0xd];
                                                      (**(code **)(*param_2 + 0x3c))
                                                                (param_1[(int)ppuVar5 + 0xb]);
                                                      *(undefined4 *)param_1[0x22] = 0x18;
                                                      *(undefined4 *)(param_1[0x22] + 4) = 0;
                                                      ppuStack_28 = (undefined **)0x780f4e;
                                                      uVar20 = FUN_00835e40();
                                                      uVar18 = CONCAT44(local_8._4_4_,
                                                                        (undefined4)local_8);
                                                      uVar10 = (uint)uVar20;
                                                      if (uVar20 < CONCAT44((int)uVar19,
                                                                            (undefined4)local_8)) {
switchD_007801d2_caseD_18:
                                                        ppuStack_28 = *(undefined ***)
                                                                       (param_1[0x22] + 0x18);
                                                        local_8 = uVar18;
                                                        FUN_0045bb60();
                                                        FUN_0045bb60(*(undefined4 *)
                                                                      (param_1[0x22] + 0x1c));
                                                        puVar14 = (undefined4 *)param_1[0x22];
                                                        *puVar14 = 0;
                                                        param_1[0x10] = ppuVar5;
                                                        return CONCAT31((int3)((uint)puVar14 >> 8),1
                                                                       );
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
switchD_007801d2_default:
  return uVar10 & 0xffffff00;
}


