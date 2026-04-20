/*
 * Program: BF1942_r.exe
 * Function: FUN_0087d4da
 * Entry: 0087d4da
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x0087e12a) */
/* WARNING: Removing unreachable block (ram,0x0087e084) */
/* WARNING: Removing unreachable block (ram,0x0087dfda) */
/* WARNING: Removing unreachable block (ram,0x0087df2a) */
/* WARNING: Removing unreachable block (ram,0x0087de7d) */
/* WARNING: Removing unreachable block (ram,0x0087dc8e) */
/* WARNING: Removing unreachable block (ram,0x0087dbe4) */
/* WARNING: Removing unreachable block (ram,0x0087db3a) */
/* WARNING: Removing unreachable block (ram,0x0087da90) */
/* WARNING: Removing unreachable block (ram,0x0087d9d9) */
/* WARNING: Removing unreachable block (ram,0x0087d8a5) */
/* WARNING: Removing unreachable block (ram,0x0087d7d1) */
/* WARNING: Removing unreachable block (ram,0x0087d6c1) */
/* WARNING: Removing unreachable block (ram,0x0087d629) */
/* WARNING: Removing unreachable block (ram,0x0087d59b) */
/* WARNING: Removing unreachable block (ram,0x0087d650) */
/* WARNING: Removing unreachable block (ram,0x0087d740) */
/* WARNING: Removing unreachable block (ram,0x0087d83b) */
/* WARNING: Removing unreachable block (ram,0x0087d8d4) */
/* WARNING: Removing unreachable block (ram,0x0087da00) */
/* WARNING: Removing unreachable block (ram,0x0087dae5) */
/* WARNING: Removing unreachable block (ram,0x0087db8f) */
/* WARNING: Removing unreachable block (ram,0x0087dc39) */
/* WARNING: Removing unreachable block (ram,0x0087dcba) */
/* WARNING: Removing unreachable block (ram,0x0087deae) */
/* WARNING: Removing unreachable block (ram,0x0087df82) */
/* WARNING: Removing unreachable block (ram,0x0087e02f) */
/* WARNING: Removing unreachable block (ram,0x0087e0d9) */
/* WARNING: Removing unreachable block (ram,0x0087e163) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0087d4da(int *param_1)

{
  float fVar1;
  char cVar2;
  ulonglong uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *in_ECX;
  uint extraout_EDX;
  uint uVar11;
  float10 fVar12;
  undefined8 uVar13;
  longlong lVar14;
  ulonglong uVar15;
  int *piStack_18;
  undefined **local_14;
  undefined **local_10;
  uint local_c;
  char local_5;
  
  if ((_DAT_00d35fcc & 1) == 0) {
    _DAT_00d35fcc = _DAT_00d35fcc | 1;
    FUN_0096cd6f();
  }
  FUN_0096cd96();
  piStack_18 = (int *)(extraout_EDX & 0x7fffffff);
  uVar13 = FUN_00921ea8();
  piStack_18 = (int *)((ulonglong)uVar13 >> 0x20);
  lVar14 = FUN_0096cda2();
  uVar3 = lVar14 + CONCAT44(piStack_18,(int)uVar13);
  puVar10 = (undefined4 *)in_ECX[0x22];
  uVar11 = (uint)(in_ECX[0x10] == 0);
  switch(*puVar10) {
  case 0:
    puVar10[1] = 0;
    *(undefined4 *)in_ECX[0x22] = 1;
    break;
  case 1:
    break;
  case 2:
    goto switchD_0087d564_caseD_2;
  case 3:
    goto switchD_0087d564_caseD_3;
  case 4:
    goto switchD_0087d564_caseD_4;
  case 5:
    goto switchD_0087d564_caseD_5;
  case 6:
    goto switchD_0087d564_caseD_6;
  case 7:
    goto switchD_0087d564_caseD_7;
  case 8:
    goto switchD_0087d564_caseD_8;
  case 9:
    goto switchD_0087d564_caseD_9;
  case 10:
    goto switchD_0087d564_caseD_a;
  case 0xb:
    goto switchD_0087d564_caseD_b;
  case 0xc:
    goto switchD_0087d564_caseD_c;
  case 0xd:
    goto switchD_0087d564_caseD_d;
  case 0xe:
    goto switchD_0087d564_caseD_e;
  case 0xf:
    goto switchD_0087d564_caseD_f;
  case 0x10:
    goto switchD_0087d564_caseD_10;
  case 0x11:
    goto switchD_0087d564_caseD_11;
  case 0x12:
    goto switchD_0087d564_caseD_12;
  case 0x13:
    goto switchD_0087d564_caseD_13;
  case 0x14:
    goto switchD_0087d564_caseD_14;
  case 0x15:
    goto switchD_0087d564_caseD_15;
  case 0x16:
    goto switchD_0087d564_caseD_16;
  case 0x17:
    goto switchD_0087d564_caseD_17;
  case 0x18:
    goto switchD_0087d564_caseD_18;
  default:
    goto switchD_0087d564_default;
  }
  for (uVar6 = *(uint *)(in_ECX[0x22] + 4); (int)uVar6 < (int)in_ECX[2]; uVar6 = uVar6 + 1) {
    uVar15 = FUN_0096cda2();
    if (uVar3 <= uVar15) goto LAB_0087e199;
    local_c = 0;
    if (0 < (int)in_ECX[1]) {
      do {
        FUN_008c07af();
        iVar8 = *(int *)in_ECX[uVar11 + 0x11] * uVar6 + local_c;
        local_c = local_c + 1;
        *(undefined4 *)(((int *)in_ECX[uVar11 + 0x11])[2] + iVar8 * 4) = 0;
      } while ((int)local_c < (int)in_ECX[1]);
    }
  }
  FUN_0087be90(in_ECX[uVar11 + 0xb],in_ECX[uVar11 + 0xd]);
  *(undefined4 *)in_ECX[0x22] = 2;
  *(undefined4 *)(in_ECX[0x22] + 4) = 0;
  uVar15 = FUN_0096cda2();
  puVar10 = (undefined4 *)uVar15;
  if (uVar15 < uVar3) {
switchD_0087d564_caseD_2:
    for (uVar6 = *(uint *)(in_ECX[0x22] + 4); (int)uVar6 < (int)in_ECX[2]; uVar6 = uVar6 + 1) {
      uVar15 = FUN_0096cda2();
      if (uVar3 <= uVar15) goto LAB_0087e199;
      iVar8 = 0;
      if (0 < (int)in_ECX[1]) {
        do {
          *(undefined4 *)
           (((int *)in_ECX[uVar11 + 0x17])[2] + (*(int *)in_ECX[uVar11 + 0x17] * uVar6 + iVar8) * 4)
               = 0;
          iVar9 = *(int *)in_ECX[uVar11 + 0x19] * uVar6 + iVar8;
          iVar8 = iVar8 + 1;
          *(undefined4 *)(((int *)in_ECX[uVar11 + 0x19])[2] + iVar9 * 4) = 0;
        } while (iVar8 < (int)in_ECX[1]);
      }
    }
    *(undefined4 *)in_ECX[0x22] = 3;
    *(undefined4 *)(in_ECX[0x22] + 4) = 0;
    uVar15 = FUN_0096cda2();
    puVar10 = (undefined4 *)uVar15;
    if (uVar15 < uVar3) {
switchD_0087d564_caseD_3:
      piVar4 = (int *)(**(code **)(*DAT_00d35248 + 0xdc))(0,1);
      (**(code **)(*piVar4 + 0x20))(in_ECX[0x22] + 8,0,0);
      piVar4 = (int *)(**(code **)(*DAT_00d35248 + 0xdc))(0,0);
      (**(code **)(*piVar4 + 0x20))(in_ECX[0x22] + 8,0,0);
      *(undefined4 *)in_ECX[0x22] = 4;
      *(undefined4 *)(in_ECX[0x22] + 4) = 0;
      uVar15 = FUN_0096cda2();
      puVar10 = (undefined4 *)uVar15;
      if (uVar15 < uVar3) {
switchD_0087d564_caseD_4:
        piVar4 = (int *)(**(code **)(*DAT_00d35248 + 0xdc))(*in_ECX,1);
        local_10 = &PTR_LAB_00babf7c;
        (**(code **)(*piVar4 + 0x20))(in_ECX[0x22] + 8,0,&local_10);
        piVar4 = (int *)(**(code **)(*DAT_00d35248 + 0xdc))(*in_ECX,0);
        local_14 = &PTR_LAB_00babf7c;
        (**(code **)(*piVar4 + 0x20))(in_ECX[0x22] + 8,0,&local_14);
        *(undefined4 *)in_ECX[0x22] = 5;
        *(undefined4 *)(in_ECX[0x22] + 4) = 0;
        uVar15 = FUN_0096cda2();
        puVar10 = (undefined4 *)uVar15;
        if (uVar15 < uVar3) {
switchD_0087d564_caseD_5:
          thunk_FUN_00494ed3(in_ECX[1] * in_ECX[2]);
          uVar5 = FUN_0087c12d();
          *(undefined4 *)(in_ECX[0x22] + 0x18) = uVar5;
          memset(*(void **)(in_ECX[0x22] + 0x18),0,in_ECX[1] * in_ECX[2]);
          *(undefined4 *)in_ECX[0x22] = 6;
          *(undefined4 *)(in_ECX[0x22] + 4) = 0;
          uVar15 = FUN_0096cda2();
          puVar10 = (undefined4 *)uVar15;
          if (uVar15 < uVar3) {
switchD_0087d564_caseD_6:
            thunk_FUN_00494ed3(in_ECX[1] * in_ECX[2]);
            uVar5 = FUN_0087c12d();
            *(undefined4 *)(in_ECX[0x22] + 0x1c) = uVar5;
            memset(*(void **)(in_ECX[0x22] + 0x1c),0,in_ECX[1] * in_ECX[2]);
            *(undefined4 *)in_ECX[0x22] = 7;
            *(undefined4 *)(in_ECX[0x22] + 4) = 0;
            uVar15 = FUN_0096cda2();
            puVar10 = (undefined4 *)uVar15;
            if (uVar15 < uVar3) {
switchD_0087d564_caseD_7:
              local_c = *(uint *)(in_ECX[0x22] + 4);
              while (uVar6 = FUN_0050cb7f(), local_c < uVar6) {
                uVar15 = FUN_0096cda2();
                uVar6 = local_c;
                if (uVar3 <= uVar15) goto LAB_0087e199;
                piVar4 = (int *)FUN_007f13a4(*(undefined4 *)
                                              (*(int *)(in_ECX[0x22] + 0xc) + local_c * 4));
                if (((piVar4 != (int *)0x0) && ((*(byte *)((int)piVar4 + 7) & 1) == 0)) &&
                   (fVar12 = (float10)(**(code **)(*piVar4 + 0x10))(), fVar12 != (float10)0.0)) {
                  FUN_0087c2c5(piVar4,param_1,uVar11);
                  uVar5 = FUN_0082a601(&piStack_18,*in_ECX);
                  while (piVar4 = (int *)FUN_007f13a4(uVar5), piVar4 != (int *)0x0) {
                    if (((*(byte *)((int)piVar4 + 7) & 1) == 0) &&
                       (fVar12 = (float10)(**(code **)(*piVar4 + 0x10))(), (float10)0.0 < fVar12)) {
                      FUN_0087c2c5(piVar4,param_1,uVar11);
                    }
                    uVar5 = FUN_0082a5de(&piStack_18,*in_ECX);
                  }
                }
                local_c = local_c + 1;
              }
              *(undefined4 *)in_ECX[0x22] = 8;
              *(undefined4 *)(in_ECX[0x22] + 4) = 0;
              FUN_00515f3d(0,0);
              uVar15 = FUN_0096cda2();
              puVar10 = (undefined4 *)uVar15;
              if (uVar15 < uVar3) {
switchD_0087d564_caseD_8:
                for (uVar6 = *(uint *)(in_ECX[0x22] + 4); (int)uVar6 < (int)in_ECX[2];
                    uVar6 = uVar6 + 1) {
                  uVar15 = FUN_0096cda2();
                  if (uVar3 <= uVar15) goto LAB_0087e199;
                  local_c = 0;
                  if (0 < (int)in_ECX[1]) {
                    do {
                      puVar10 = (undefined4 *)
                                (in_ECX[uVar11 + 0x1e] + (in_ECX[2] * uVar6 + local_c) * 0x28);
                      *(undefined4 *)
                       (((int *)in_ECX[uVar11 + 0x13])[2] +
                       (*(int *)in_ECX[uVar11 + 0x13] * uVar6 + local_c) * 4) = *puVar10;
                      iVar8 = *(int *)in_ECX[uVar11 + 0x15] * uVar6 + local_c;
                      local_c = local_c + 1;
                      *(undefined4 *)(((int *)in_ECX[uVar11 + 0x15])[2] + iVar8 * 4) = puVar10[2];
                    } while ((int)local_c < (int)in_ECX[1]);
                  }
                }
                *(undefined4 *)in_ECX[0x22] = 9;
                *(undefined4 *)(in_ECX[0x22] + 4) = 0;
                uVar15 = FUN_0096cda2();
                puVar10 = (undefined4 *)uVar15;
                if (uVar15 < uVar3) {
switchD_0087d564_caseD_9:
                  puVar10 = (undefined4 *)FUN_008c0b15(in_ECX[0x1b],uVar3,in_ECX[0x22] + 4);
                  if ((char)puVar10 != '\0') {
                    *(undefined4 *)in_ECX[0x22] = 10;
                    *(undefined4 *)(in_ECX[0x22] + 4) = 0;
                    uVar15 = FUN_0096cda2();
                    puVar10 = (undefined4 *)uVar15;
                    if (uVar15 < uVar3) {
switchD_0087d564_caseD_a:
                      puVar10 = (undefined4 *)
                                FUN_008c0b15(in_ECX[uVar11 + 0x13],uVar3,in_ECX[0x22] + 4);
                      if ((char)puVar10 != '\0') {
                        *(undefined4 *)in_ECX[0x22] = 0xb;
                        *(undefined4 *)(in_ECX[0x22] + 4) = 0;
                        uVar15 = FUN_0096cda2();
                        puVar10 = (undefined4 *)uVar15;
                        if (uVar15 < uVar3) {
switchD_0087d564_caseD_b:
                          puVar10 = (undefined4 *)FUN_008c0b15(in_ECX[0x1b],uVar3,in_ECX[0x22] + 4);
                          if ((char)puVar10 != '\0') {
                            *(undefined4 *)in_ECX[0x22] = 0xc;
                            *(undefined4 *)(in_ECX[0x22] + 4) = 0;
                            uVar15 = FUN_0096cda2();
                            puVar10 = (undefined4 *)uVar15;
                            if (uVar15 < uVar3) {
switchD_0087d564_caseD_c:
                              puVar10 = (undefined4 *)
                                        FUN_008c0b15(in_ECX[uVar11 + 0x15],uVar3,in_ECX[0x22] + 4);
                              if ((char)puVar10 != '\0') {
                                *(undefined4 *)in_ECX[0x22] = 0xd;
                                *(undefined4 *)(in_ECX[0x22] + 4) = 0;
                                uVar15 = FUN_0096cda2();
                                puVar10 = (undefined4 *)uVar15;
                                if (uVar15 < uVar3) {
switchD_0087d564_caseD_d:
                                  puVar10 = (undefined4 *)
                                            FUN_008c0b15(in_ECX[0x1b],uVar3,in_ECX[0x22] + 4);
                                  if ((char)puVar10 != '\0') {
                                    *(undefined4 *)in_ECX[0x22] = 0xe;
                                    *(undefined4 *)(in_ECX[0x22] + 4) = 0;
                                    uVar15 = FUN_0096cda2();
                                    puVar10 = (undefined4 *)uVar15;
                                    if (uVar15 < uVar3) {
switchD_0087d564_caseD_e:
                                      puVar10 = (undefined4 *)
                                                FUN_008c0b15(in_ECX[uVar11 + 0x11],uVar3,
                                                             in_ECX[0x22] + 4);
                                      if ((char)puVar10 != '\0') {
                                        *(undefined4 *)in_ECX[0x22] = 0xf;
                                        *(undefined4 *)(in_ECX[0x22] + 4) = 0;
                                        uVar15 = FUN_0096cda2();
                                        puVar10 = (undefined4 *)uVar15;
                                        if (uVar15 < uVar3) {
switchD_0087d564_caseD_f:
                                          for (local_c = *(uint *)(in_ECX[0x22] + 4);
                                              (int)local_c < (int)in_ECX[2]; local_c = local_c + 1)
                                          {
                                            uVar15 = FUN_0096cda2();
                                            uVar6 = local_c;
                                            if (uVar3 <= uVar15) goto LAB_0087e199;
                                            iVar8 = 0;
                                            if (0 < (int)in_ECX[1]) {
                                              do {
                                                local_5 = *(char *)(*(int *)(in_ECX[0x22] + 0x18) +
                                                                    in_ECX[1] * local_c + iVar8);
                                                cVar2 = *(char *)(*(int *)(in_ECX[0x22] + 0x1c) +
                                                                  in_ECX[1] * local_c + iVar8);
                                                fVar1 = *(float *)(((int *)in_ECX[uVar11 + 0x11])[2]
                                                                  + (*(int *)in_ECX[uVar11 + 0x11] *
                                                                     local_c + iVar8) * 4);
                                                piStack_18 = (int *)in_ECX[in_ECX[0x10] + 0x1c];
                                                iVar9 = *(int *)(piStack_18[2] +
                                                                (*piStack_18 * local_c + iVar8) * 4)
                                                ;
                                                if (iVar9 == 0) {
                                                  if ((local_5 == '\0') && (cVar2 == '\0')) {
                                                    iVar9 = *(int *)in_ECX[uVar11 + 0x1c];
                                                    iVar7 = ((int *)in_ECX[uVar11 + 0x1c])[2];
                                                    if (fVar1 < 0.001) {
LAB_0087ddfd:
                                                      iVar9 = iVar9 * local_c + iVar8;
                                                      goto LAB_0087de03;
                                                    }
                                                  }
                                                  else {
                                                    iVar9 = *(int *)in_ECX[uVar11 + 0x1c];
                                                    iVar7 = ((int *)in_ECX[uVar11 + 0x1c])[2];
                                                    if (fVar1 < 0.0) {
                                                      iVar9 = iVar9 * local_c + iVar8;
                                                      if (local_5 != '\0') goto LAB_0087de32;
                                                      goto LAB_0087ddb2;
                                                    }
                                                  }
                                                  iVar9 = iVar9 * local_c + iVar8;
LAB_0087de32:
                                                  *(undefined4 *)(iVar7 + iVar9 * 4) = 0;
                                                }
                                                else if (iVar9 == 1) {
                                                  if ((local_5 != '\0') || (cVar2 != '\0')) {
                                                    iVar9 = *(int *)in_ECX[uVar11 + 0x1c];
                                                    iVar7 = ((int *)in_ECX[uVar11 + 0x1c])[2];
                                                    if (fVar1 <= 0.0) goto LAB_0087ddac;
                                                    iVar9 = iVar9 * local_c + iVar8;
                                                    if (cVar2 != '\0') goto LAB_0087ddb2;
                                                    goto LAB_0087de32;
                                                  }
                                                  iVar9 = *(int *)in_ECX[uVar11 + 0x1c];
                                                  iVar7 = ((int *)in_ECX[uVar11 + 0x1c])[2];
                                                  if (-0.001 < fVar1) goto LAB_0087ddfd;
LAB_0087ddac:
                                                  iVar9 = iVar9 * local_c + iVar8;
LAB_0087ddb2:
                                                  *(undefined4 *)(iVar7 + iVar9 * 4) = 1;
                                                }
                                                else if (iVar9 == 2) {
                                                  if (fVar1 <= 0.0) {
                                                    iVar9 = *(int *)in_ECX[uVar11 + 0x1c];
                                                    iVar7 = ((int *)in_ECX[uVar11 + 0x1c])[2];
                                                    if (0.0 <= fVar1) goto LAB_0087ddfd;
                                                    iVar9 = iVar9 * local_c + iVar8;
                                                    if (local_5 == '\0') goto LAB_0087ddb2;
                                                  }
                                                  else {
                                                    iVar7 = ((int *)in_ECX[uVar11 + 0x1c])[2];
                                                    iVar9 = *(int *)in_ECX[uVar11 + 0x1c] * local_c
                                                            + iVar8;
                                                    if (cVar2 == '\0') goto LAB_0087de32;
                                                  }
LAB_0087de03:
                                                  *(undefined4 *)(iVar7 + iVar9 * 4) = 2;
                                                }
                                                iVar8 = iVar8 + 1;
                                              } while (iVar8 < (int)in_ECX[1]);
                                            }
                                          }
                                          *(undefined4 *)in_ECX[0x22] = 0x10;
                                          *(undefined4 *)(in_ECX[0x22] + 4) = 0;
                                          uVar15 = FUN_0096cda2();
                                          puVar10 = (undefined4 *)uVar15;
                                          if (uVar15 < uVar3) {
switchD_0087d564_caseD_10:
                                            for (uVar6 = *(uint *)(in_ECX[0x22] + 4);
                                                (int)uVar6 < (int)in_ECX[2]; uVar6 = uVar6 + 1) {
                                              uVar15 = FUN_0096cda2();
                                              if (uVar3 <= uVar15) goto LAB_0087e199;
                                              local_c = 0;
                                              if (0 < (int)in_ECX[1]) {
                                                do {
                                                  iVar8 = in_ECX[2] * uVar6 + local_c;
                                                  iVar9 = *(int *)in_ECX[uVar11 + 0x20] * uVar6 +
                                                          local_c;
                                                  local_c = local_c + 1;
                                                  *(undefined4 *)
                                                   (((int *)in_ECX[uVar11 + 0x20])[2] + iVar9 * 4) =
                                                       *(undefined4 *)
                                                        (in_ECX[uVar11 + 0x1e] + 0x14 + iVar8 * 0x28
                                                        );
                                                } while ((int)local_c < (int)in_ECX[1]);
                                              }
                                            }
                                            *(undefined4 *)in_ECX[0x22] = 0x11;
                                            *(undefined4 *)(in_ECX[0x22] + 4) = 0;
                                            uVar15 = FUN_0096cda2();
                                            puVar10 = (undefined4 *)uVar15;
                                            if (uVar15 < uVar3) {
switchD_0087d564_caseD_11:
                                              puVar10 = (undefined4 *)
                                                        FUN_008c0b15(in_ECX[0x1b],uVar3,
                                                                     in_ECX[0x22] + 4);
                                              if ((char)puVar10 != '\0') {
                                                *(undefined4 *)in_ECX[0x22] = 0x12;
                                                *(undefined4 *)(in_ECX[0x22] + 4) = 0;
                                                uVar15 = FUN_0096cda2();
                                                puVar10 = (undefined4 *)uVar15;
                                                if (uVar15 < uVar3) {
switchD_0087d564_caseD_12:
                                                  puVar10 = (undefined4 *)
                                                            FUN_008c0b15(in_ECX[uVar11 + 0x20],uVar3
                                                                         ,in_ECX[0x22] + 4);
                                                  if ((char)puVar10 != '\0') {
                                                    *(undefined4 *)in_ECX[0x22] = 0x13;
                                                    *(undefined4 *)(in_ECX[0x22] + 4) = 0;
                                                    uVar15 = FUN_0096cda2();
                                                    puVar10 = (undefined4 *)uVar15;
                                                    if (uVar15 < uVar3) {
switchD_0087d564_caseD_13:
                                                      puVar10 = (undefined4 *)
                                                                FUN_008c0b15(in_ECX[0x1b],uVar3,
                                                                             in_ECX[0x22] + 4);
                                                      if ((char)puVar10 != '\0') {
                                                        *(undefined4 *)in_ECX[0x22] = 0x14;
                                                        *(undefined4 *)(in_ECX[0x22] + 4) = 0;
                                                        uVar15 = FUN_0096cda2();
                                                        puVar10 = (undefined4 *)uVar15;
                                                        if (uVar15 < uVar3) {
switchD_0087d564_caseD_14:
                                                          puVar10 = (undefined4 *)
                                                                    FUN_008c0b15(in_ECX[uVar11 + 
                                                  0x17],uVar3,in_ECX[0x22] + 4);
                                                  if ((char)puVar10 != '\0') {
                                                    *(undefined4 *)in_ECX[0x22] = 0x15;
                                                    *(undefined4 *)(in_ECX[0x22] + 4) = 0;
                                                    uVar15 = FUN_0096cda2();
                                                    puVar10 = (undefined4 *)uVar15;
                                                    if (uVar15 < uVar3) {
switchD_0087d564_caseD_15:
                                                      puVar10 = (undefined4 *)
                                                                FUN_008c0b15(in_ECX[0x1b],uVar3,
                                                                             in_ECX[0x22] + 4);
                                                      if ((char)puVar10 != '\0') {
                                                        *(undefined4 *)in_ECX[0x22] = 0x16;
                                                        *(undefined4 *)(in_ECX[0x22] + 4) = 0;
                                                        uVar15 = FUN_0096cda2();
                                                        puVar10 = (undefined4 *)uVar15;
                                                        if (uVar15 < uVar3) {
switchD_0087d564_caseD_16:
                                                          puVar10 = (undefined4 *)
                                                                    FUN_008c0b15(in_ECX[uVar11 + 
                                                  0x19],uVar3,in_ECX[0x22] + 4);
                                                  if ((char)puVar10 != '\0') {
                                                    *(undefined4 *)in_ECX[0x22] = 0x17;
                                                    *(undefined4 *)(in_ECX[0x22] + 4) = 0;
                                                    uVar15 = FUN_0096cda2();
                                                    puVar10 = (undefined4 *)uVar15;
                                                    if (uVar15 < uVar3) {
switchD_0087d564_caseD_17:
                                                      (**(code **)(*param_1 + 0x3c))
                                                                (in_ECX[uVar11 + 0xb],
                                                                 in_ECX[uVar11 + 0xd]);
                                                      *(undefined4 *)in_ECX[0x22] = 0x18;
                                                      *(undefined4 *)(in_ECX[0x22] + 4) = 0;
                                                      uVar15 = FUN_0096cda2();
                                                      puVar10 = (undefined4 *)uVar15;
                                                      if (uVar15 < uVar3) {
switchD_0087d564_caseD_18:
                                                        thunk_FUN_00494f9e(*(undefined4 *)
                                                                            (in_ECX[0x22] + 0x18));
                                                        thunk_FUN_00494f9e(*(undefined4 *)
                                                                            (in_ECX[0x22] + 0x1c));
                                                        puVar10 = (undefined4 *)in_ECX[0x22];
                                                        *puVar10 = 0;
                                                        in_ECX[0x10] = uVar11;
                                                        return CONCAT31((int3)((uint)puVar10 >> 8),1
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
switchD_0087d564_default:
  return (uint)puVar10 & 0xffffff00;
LAB_0087e199:
  puVar10 = (undefined4 *)in_ECX[0x22];
  puVar10[1] = uVar6;
  goto switchD_0087d564_default;
}


