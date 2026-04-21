/*
 * Program: Battlefield 1942
 * Function: FUN_0079948c
 * Entry: 0079948c
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x0079b358) */

ulonglong FUN_0079948c(code *param_1,undefined8 param_2,char *param_3,int *param_4)

{
  bool bVar1;
  char cVar2;
  undefined8 *puVar3;
  char *pcVar4;
  ushort uVar5;
  int iVar7;
  int iVar8;
  ulonglong uVar6;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong unaff_r16;
  uint uVar14;
  float fVar15;
  uint unaff_r25;
  float unaff_r26;
  float unaff_r27;
  ulonglong unaff_r28;
  float unaff_r29;
  double *unaff_r30;
  ulonglong unaff_r31;
  double dVar16;
  int *piStack00000024;
  byte local_d0 [4];
  int local_cc;
  int local_c8;
  float local_c0 [4];
  char local_b0;
  char local_af;
  byte local_ae;
  byte local_ad;
  uint local_ac;
  int local_a8;
  int local_a4;
  char *local_a0;
  char *local_9c;
  uint local_98;
  byte abStack_94 [32];
  uint local_74;
  int local_70;
  float local_68;
  float local_64;
  char *local_60;
  undefined4 uStack_40;
  undefined4 uStack_10;
  undefined4 uStack_4;
  
  uVar6 = ZEXT48(&stack0x00000000);
  uStack_40 = (undefined4)unaff_r16;
  uStack_10 = (undefined4)unaff_r28;
  uStack_4 = (undefined4)unaff_r31;
  fVar15 = 0.0;
  local_74 = 0;
  local_70 = 0;
  piStack00000024 = param_4;
  local_60 = param_3;
LAB_0079b394:
  do {
    cVar2 = *local_60;
    uVar12 = (ulonglong)cVar2;
    if (uVar12 == 0) {
LAB_0079b3a4:
      iVar8 = (*param_1)(param_2,0,2);
      if ((iVar8 == 0) || (local_70 != 0)) {
        uVar6 = (ulonglong)local_74;
      }
      else {
        uVar6 = 0xffffffffffffffff;
      }
      return uVar6;
    }
    bVar1 = false;
    if ((cVar2 < 0) || (0xff < cVar2)) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar5 = 0;
    }
    else {
      iVar8 = ___msl_GetThreadLocalData();
      uVar5 = *(ushort *)(*(int *)(*(int *)(iVar8 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1))
              & 0x100;
    }
    uVar14 = (uint)uVar12;
    if (uVar5 != 0) {
      do {
        bVar1 = false;
        pcVar4 = local_60 + 1;
        uVar12 = (ulonglong)*pcVar4;
        local_60 = local_60 + 1;
        if (((longlong)uVar12 < 0) || (0xff < *pcVar4)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar5 = 0;
        }
        else {
          iVar8 = ___msl_GetThreadLocalData();
          uVar5 = *(ushort *)
                   (*(int *)(*(int *)(iVar8 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1)) &
                  0x100;
        }
      } while (uVar5 != 0);
      while( true ) {
        local_d0[0] = (*param_1)(param_2,0,0);
        uVar12 = (ulonglong)(char)local_d0[0];
        bVar1 = false;
        if (((longlong)uVar12 < 0) || (0xff < (char)local_d0[0])) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar5 = 0;
        }
        else {
          iVar8 = ___msl_GetThreadLocalData();
          uVar5 = *(ushort *)
                   (*(int *)(*(int *)(iVar8 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1)) &
                  0x100;
        }
        if (uVar5 == 0) break;
        fVar15 = (float)((int)fVar15 + 1);
      }
      (*param_1)(param_2,local_d0[0],1);
      goto LAB_0079b394;
    }
    if (uVar14 != 0x25) {
      local_d0[0] = (*param_1)(param_2,0,0);
      if ((uVar14 & 0xff) != (int)(char)local_d0[0]) {
        (*param_1)(param_2,local_d0[0],1);
        goto LAB_0079b3a4;
      }
      fVar15 = (float)((int)fVar15 + 1);
      local_60 = local_60 + 1;
      goto LAB_0079b394;
    }
    local_60 = (char *)FUN_00798bbc(local_60,uVar6 + 0x24,uVar6 - 0xb0);
    if (local_a8 == 0) {
      if ((local_b0 == '\0') && (local_ad != 0x25)) {
        unaff_r30 = (double *)*piStack00000024;
        piStack00000024 = piStack00000024 + 1;
      }
      else {
        unaff_r30 = (double *)0x0;
      }
    }
    else {
      unaff_r31 = 0;
      local_c0[0] = 0.0;
      local_c0[1] = 0.0;
      local_c0[2] = 0.0;
      local_c0[3] = 0.0;
      while( true ) {
        local_d0[0] = (*param_1)(param_2,0,0);
        uVar12 = (ulonglong)(char)local_d0[0];
        bVar1 = false;
        if (((longlong)uVar12 < 0) || (0xff < (char)local_d0[0])) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar5 = 0;
        }
        else {
          iVar8 = ___msl_GetThreadLocalData();
          uVar5 = *(ushort *)
                   (*(int *)(*(int *)(iVar8 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1)) &
                  0x100;
        }
        if (uVar5 == 0) break;
        fVar15 = (float)((int)fVar15 + 1);
      }
      (*param_1)(param_2,local_d0[0],1);
    }
    if ((local_ad != 0x6e) && (iVar8 = (*param_1)(param_2,0,2), iVar8 != 0)) goto LAB_0079b3a4;
    if (local_ad == 100) {
      uVar11 = 10;
LAB_00799858:
      lVar10 = (uVar6 - 0xc0) + unaff_r31;
      lVar9 = (unaff_r31 & 0x7fffffff) << 1;
      lVar13 = (unaff_r31 & 0x3fffffff) << 2;
LAB_00799868:
      while( true ) {
        uVar14 = 7 - local_ae | local_ae - 7;
        if (-1 < (longlong)((ulonglong)uVar14 << 0x20)) {
          unaff_r28 = (ulonglong)local_ac;
          unaff_r29 = (float)___strtoull(uVar11,unaff_r28,param_1,param_2,uVar6 - 0xcc,uVar6 - 200,
                                         uVar6 - 0xc4);
        }
        if ((int)uVar14 < 0) {
          unaff_r27 = (float)___strtoul(uVar11,local_ac,param_1,param_2,uVar6 - 0xcc,uVar6 - 200,
                                        uVar6 - 0xc4);
        }
        if (local_cc == 0) goto LAB_0079b3a4;
        fVar15 = (float)((int)fVar15 + local_cc);
        if (local_ae == 7) {
          local_64 = (float)unaff_r28;
          local_68 = unaff_r29;
          if (local_c8 != 0) {
            local_64 = (float)-(int)local_64;
            local_68 = (float)-((uint)(unaff_r28 != 0) + (int)unaff_r29);
          }
        }
        else {
          unaff_r26 = unaff_r27;
          if (local_c8 != 0) {
            unaff_r26 = (float)-(int)unaff_r27;
          }
        }
        if (local_a8 == 0) {
          if (unaff_r30 != (double *)0x0) {
            switch(local_ae) {
            case 0:
              *(float *)unaff_r30 = unaff_r26;
              break;
            case 1:
              *(char *)unaff_r30 = SUB41(unaff_r26,0);
              break;
            case 2:
              *(short *)unaff_r30 = SUB42(unaff_r26,0);
              break;
            case 3:
              *(float *)unaff_r30 = unaff_r26;
              break;
            case 4:
              *(float *)((int)unaff_r30 + 4) = unaff_r26;
              *(int *)unaff_r30 = (int)unaff_r26 >> 0x1f;
              break;
            case 5:
              *(float *)unaff_r30 = unaff_r26;
              break;
            case 6:
              *(float *)unaff_r30 = unaff_r26;
              break;
            case 7:
              *(float *)((int)unaff_r30 + 4) = local_64;
              *(float *)unaff_r30 = local_68;
            }
            local_74 = local_74 + 1;
          }
          goto LAB_00799e34;
        }
        if (local_b0 == '\0') break;
        local_d0[0] = (*param_1)(param_2,0,0);
        if (local_d0[0] == 0xff) {
LAB_00799d8c:
          (*param_1)(param_2,local_d0[0],1);
          goto LAB_00799e34;
        }
        unaff_r31 = unaff_r31 + 1;
        lVar9 = lVar9 + 2;
        lVar10 = lVar10 + 1;
        lVar13 = lVar13 + 4;
        if (local_a4 <= (int)unaff_r31) goto LAB_00799d8c;
        uVar14 = (uint)LZCOUNT(local_98) >> 5;
        if ((ulonglong)(LZCOUNT(local_98) << 0x20) >> 0x25 == 0) {
          iVar8 = 0;
          while( true ) {
            uVar12 = (ulonglong)(char)local_d0[0];
            bVar1 = false;
            if (((longlong)uVar12 < 0) || (0xff < (char)local_d0[0])) {
              bVar1 = true;
            }
            if (bVar1) {
              uVar5 = 0;
            }
            else {
              iVar7 = ___msl_GetThreadLocalData();
              uVar5 = *(ushort *)
                       (*(int *)(*(int *)(iVar7 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1)) &
                      0x100;
            }
            if (uVar5 == 0) break;
            local_d0[0] = (*param_1)(param_2,0,1);
            fVar15 = (float)((int)fVar15 + 1);
          }
          uVar12 = 0;
          do {
            uVar14 = (uint)uVar12;
            if (local_d0[0] == 0xff) break;
            uVar12 = (ulonglong)(LZCOUNT((int)local_a0[iVar8] - (int)(char)local_d0[0]) << 0x20) >>
                     0x25;
            uVar14 = (uint)LZCOUNT((int)local_a0[iVar8] - (int)(char)local_d0[0]) >> 5;
            if (uVar12 == 0) break;
            local_d0[0] = (*param_1)(param_2,0,0);
            iVar8 = iVar8 + 1;
            fVar15 = (float)((int)fVar15 + 1);
          } while (iVar8 < (int)local_98);
        }
        if ((uVar14 == 0) || (local_d0[0] == 0xff)) goto LAB_00799e34;
        while( true ) {
          uVar12 = (ulonglong)(char)local_d0[0];
          bVar1 = false;
          if (((longlong)uVar12 < 0) || (0xff < (char)local_d0[0])) {
            bVar1 = true;
          }
          if (bVar1) {
            uVar5 = 0;
          }
          else {
            iVar8 = ___msl_GetThreadLocalData();
            uVar5 = *(ushort *)
                     (*(int *)(*(int *)(iVar8 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1)) &
                    0x100;
          }
          if (uVar5 == 0) break;
          local_d0[0] = (*param_1)(param_2,0,0);
          fVar15 = (float)((int)fVar15 + 1);
        }
        (*param_1)(param_2,local_d0[0],1);
      }
      if (local_ae == 2) {
        *(short *)((int)local_c0 + (int)lVar9) = SUB42(unaff_r26,0);
      }
      else if (local_ae < 2) {
        if (local_ae == 0) {
          *(undefined1 *)lVar10 = SUB41(unaff_r26,0);
        }
      }
      else if (local_ae < 4) {
        *(float *)((int)local_c0 + (int)lVar13) = unaff_r26;
      }
      local_d0[0] = (*param_1)(param_2,0,0);
      if (local_d0[0] == 0xff) {
LAB_00799b68:
        (*param_1)(param_2,local_d0[0],1);
      }
      else {
        unaff_r31 = unaff_r31 + 1;
        lVar9 = lVar9 + 2;
        lVar10 = lVar10 + 1;
        lVar13 = lVar13 + 4;
        if (local_a4 <= (int)unaff_r31) goto LAB_00799b68;
        uVar14 = (uint)LZCOUNT(local_98) >> 5;
        if ((ulonglong)(LZCOUNT(local_98) << 0x20) >> 0x25 == 0) {
          iVar8 = 0;
          while( true ) {
            uVar12 = (ulonglong)(char)local_d0[0];
            bVar1 = false;
            if (((longlong)uVar12 < 0) || (0xff < (char)local_d0[0])) {
              bVar1 = true;
            }
            if (bVar1) {
              uVar5 = 0;
            }
            else {
              iVar7 = ___msl_GetThreadLocalData();
              uVar5 = *(ushort *)
                       (*(int *)(*(int *)(iVar7 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1)) &
                      0x100;
            }
            if (uVar5 == 0) break;
            local_d0[0] = (*param_1)(param_2,0,1);
            fVar15 = (float)((int)fVar15 + 1);
          }
          uVar12 = 0;
          do {
            uVar14 = (uint)uVar12;
            if (local_d0[0] == 0xff) break;
            uVar12 = (ulonglong)(LZCOUNT((int)local_a0[iVar8] - (int)(char)local_d0[0]) << 0x20) >>
                     0x25;
            uVar14 = (uint)LZCOUNT((int)local_a0[iVar8] - (int)(char)local_d0[0]) >> 5;
            if (uVar12 == 0) break;
            local_d0[0] = (*param_1)(param_2,0,0);
            iVar8 = iVar8 + 1;
            fVar15 = (float)((int)fVar15 + 1);
          } while (iVar8 < (int)local_98);
        }
        if ((uVar14 != 0) && (local_d0[0] != 0xff)) {
          while( true ) {
            uVar12 = (ulonglong)(char)local_d0[0];
            bVar1 = false;
            if (((longlong)uVar12 < 0) || (0xff < (char)local_d0[0])) {
              bVar1 = true;
            }
            if (bVar1) {
              uVar5 = 0;
            }
            else {
              iVar8 = ___msl_GetThreadLocalData();
              uVar5 = *(ushort *)
                       (*(int *)(*(int *)(iVar8 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1)) &
                      0x100;
            }
            if (uVar5 == 0) break;
            local_d0[0] = (*param_1)(param_2,0,0);
            fVar15 = (float)((int)fVar15 + 1);
          }
          (*param_1)(param_2,local_d0[0],1);
          goto LAB_00799868;
        }
      }
      puVar3 = (undefined8 *)*piStack00000024;
      *puVar3 = CONCAT44(local_c0[0],local_c0[1]);
      puVar3[1] = CONCAT44(local_c0[2],local_c0[3]);
      local_74 = local_74 + 1;
      piStack00000024 = piStack00000024 + 1;
LAB_00799e34:
      local_70 = local_70 + 1;
      goto LAB_0079b394;
    }
    if (99 < local_ad) {
      if (local_ad != 0x73) {
        if (local_ad < 0x73) {
          if (local_ad == 0x6e) {
            if (unaff_r30 != (double *)0x0) {
              if (local_ae == 3) {
                *(float *)unaff_r30 = fVar15;
              }
              else if (local_ae < 3) {
                if (local_ae == 1) {
                  *(char *)unaff_r30 = SUB41(fVar15,0);
                }
                else if (local_ae == 0) {
                  *(float *)unaff_r30 = fVar15;
                }
                else {
                  *(short *)unaff_r30 = SUB42(fVar15,0);
                }
              }
              else if (local_ae == 7) {
                *(float *)((int)unaff_r30 + 4) = fVar15;
                *(int *)unaff_r30 = (int)fVar15 >> 0x1f;
              }
            }
            goto LAB_0079b394;
          }
          if (local_ad < 0x6e) {
            if (local_ad == 0x69) {
              uVar11 = 0;
              goto LAB_00799858;
            }
            if ((local_ad < 0x69) && (local_ad < 0x68)) goto LAB_0079a41c;
            goto LAB_0079b3a4;
          }
          if (0x6f < local_ad) goto LAB_0079b3a4;
          uVar11 = 8;
        }
        else {
          if (local_ad == 0x78) goto LAB_00799e54;
          if ((0x77 < local_ad) || (local_ad != 0x75)) goto LAB_0079b3a4;
          uVar11 = 10;
        }
LAB_00799e58:
        lVar13 = (uVar6 - 0xc0) + unaff_r31;
        lVar9 = (unaff_r31 & 0x7fffffff) << 1;
        lVar10 = (unaff_r31 & 0x3fffffff) << 2;
LAB_00799e68:
        while( true ) {
          uVar14 = 7 - local_ae | local_ae - 7;
          if (-1 < (longlong)((ulonglong)uVar14 << 0x20)) {
            unaff_r28 = (ulonglong)local_ac;
            unaff_r29 = (float)___strtoull(uVar11,unaff_r28,param_1,param_2,uVar6 - 0xcc,uVar6 - 200
                                           ,uVar6 - 0xc4);
          }
          if ((int)uVar14 < 0) {
            unaff_r27 = (float)___strtoul(uVar11,local_ac,param_1,param_2,uVar6 - 0xcc,uVar6 - 200,
                                          uVar6 - 0xc4);
          }
          if (local_cc == 0) goto LAB_0079b3a4;
          fVar15 = (float)((int)fVar15 + local_cc);
          if (local_c8 != 0) {
            if (local_ae == 7) {
              bVar1 = unaff_r28 != 0;
              unaff_r28 = -unaff_r28;
              unaff_r29 = (float)-((uint)bVar1 + (int)unaff_r29);
            }
            else {
              unaff_r27 = (float)-(int)unaff_r27;
            }
          }
          if (local_a8 == 0) {
            if (unaff_r30 != (double *)0x0) {
              switch(local_ae) {
              case 0:
                *(float *)unaff_r30 = unaff_r27;
                break;
              case 1:
                *(char *)unaff_r30 = SUB41(unaff_r27,0);
                break;
              case 2:
                *(short *)unaff_r30 = SUB42(unaff_r27,0);
                break;
              case 3:
                *(float *)unaff_r30 = unaff_r27;
                break;
              case 4:
                *(float *)((int)unaff_r30 + 4) = unaff_r27;
                *(float *)unaff_r30 = 0.0;
                break;
              case 5:
                *(float *)unaff_r30 = unaff_r27;
                break;
              case 6:
                *(float *)unaff_r30 = unaff_r27;
                break;
              case 7:
                *(float *)((int)unaff_r30 + 4) = (float)unaff_r28;
                *(float *)unaff_r30 = unaff_r29;
              }
              local_74 = local_74 + 1;
            }
            goto LAB_0079a40c;
          }
          if (local_b0 == '\0') break;
          local_d0[0] = (*param_1)(param_2,0,0);
          if (local_d0[0] == 0xff) {
LAB_0079a36c:
            (*param_1)(param_2,local_d0[0],1);
            goto LAB_0079a40c;
          }
          unaff_r31 = unaff_r31 + 1;
          lVar9 = lVar9 + 2;
          lVar13 = lVar13 + 1;
          lVar10 = lVar10 + 4;
          if (local_a4 <= (int)unaff_r31) goto LAB_0079a36c;
          uVar14 = (uint)LZCOUNT(local_98) >> 5;
          if ((ulonglong)(LZCOUNT(local_98) << 0x20) >> 0x25 == 0) {
            iVar8 = 0;
            while( true ) {
              uVar12 = (ulonglong)(char)local_d0[0];
              bVar1 = false;
              if (((longlong)uVar12 < 0) || (0xff < (char)local_d0[0])) {
                bVar1 = true;
              }
              if (bVar1) {
                uVar5 = 0;
              }
              else {
                iVar7 = ___msl_GetThreadLocalData();
                uVar5 = *(ushort *)
                         (*(int *)(*(int *)(iVar7 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1))
                        & 0x100;
              }
              if (uVar5 == 0) break;
              local_d0[0] = (*param_1)(param_2,0,1);
              fVar15 = (float)((int)fVar15 + 1);
            }
            uVar12 = 0;
            do {
              uVar14 = (uint)uVar12;
              if (local_d0[0] == 0xff) break;
              uVar12 = (ulonglong)(LZCOUNT((int)local_a0[iVar8] - (int)(char)local_d0[0]) << 0x20)
                       >> 0x25;
              uVar14 = (uint)LZCOUNT((int)local_a0[iVar8] - (int)(char)local_d0[0]) >> 5;
              if (uVar12 == 0) break;
              local_d0[0] = (*param_1)(param_2,0,0);
              iVar8 = iVar8 + 1;
              fVar15 = (float)((int)fVar15 + 1);
            } while (iVar8 < (int)local_98);
          }
          if ((uVar14 == 0) || (local_d0[0] == 0xff)) goto LAB_0079a40c;
          while( true ) {
            uVar12 = (ulonglong)(char)local_d0[0];
            bVar1 = false;
            if (((longlong)uVar12 < 0) || (0xff < (char)local_d0[0])) {
              bVar1 = true;
            }
            if (bVar1) {
              uVar5 = 0;
            }
            else {
              iVar8 = ___msl_GetThreadLocalData();
              uVar5 = *(ushort *)
                       (*(int *)(*(int *)(iVar8 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1)) &
                      0x100;
            }
            if (uVar5 == 0) break;
            local_d0[0] = (*param_1)(param_2,0,0);
            fVar15 = (float)((int)fVar15 + 1);
          }
          (*param_1)(param_2,local_d0[0],1);
        }
        if (local_ae == 2) {
          *(short *)((int)local_c0 + (int)lVar9) = SUB42(unaff_r27,0);
        }
        else if (local_ae < 2) {
          if (local_ae == 0) {
            *(undefined1 *)lVar13 = SUB41(unaff_r27,0);
          }
        }
        else if (local_ae < 4) {
          *(float *)((int)local_c0 + (int)lVar10) = unaff_r27;
        }
        local_d0[0] = (*param_1)(param_2,0,0);
        if (local_d0[0] == 0xff) {
LAB_0079a148:
          (*param_1)(param_2,local_d0[0],1);
        }
        else {
          unaff_r31 = unaff_r31 + 1;
          lVar9 = lVar9 + 2;
          lVar13 = lVar13 + 1;
          lVar10 = lVar10 + 4;
          if (local_a4 <= (int)unaff_r31) goto LAB_0079a148;
          uVar14 = (uint)LZCOUNT(local_98) >> 5;
          if ((ulonglong)(LZCOUNT(local_98) << 0x20) >> 0x25 == 0) {
            iVar8 = 0;
            while( true ) {
              uVar12 = (ulonglong)(char)local_d0[0];
              bVar1 = false;
              if (((longlong)uVar12 < 0) || (0xff < (char)local_d0[0])) {
                bVar1 = true;
              }
              if (bVar1) {
                uVar5 = 0;
              }
              else {
                iVar7 = ___msl_GetThreadLocalData();
                uVar5 = *(ushort *)
                         (*(int *)(*(int *)(iVar7 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1))
                        & 0x100;
              }
              if (uVar5 == 0) break;
              local_d0[0] = (*param_1)(param_2,0,1);
              fVar15 = (float)((int)fVar15 + 1);
            }
            uVar12 = 0;
            do {
              uVar14 = (uint)uVar12;
              if (local_d0[0] == 0xff) break;
              uVar12 = (ulonglong)(LZCOUNT((int)local_a0[iVar8] - (int)(char)local_d0[0]) << 0x20)
                       >> 0x25;
              uVar14 = (uint)LZCOUNT((int)local_a0[iVar8] - (int)(char)local_d0[0]) >> 5;
              if (uVar12 == 0) break;
              local_d0[0] = (*param_1)(param_2,0,0);
              iVar8 = iVar8 + 1;
              fVar15 = (float)((int)fVar15 + 1);
            } while (iVar8 < (int)local_98);
          }
          if ((uVar14 != 0) && (local_d0[0] != 0xff)) {
            while( true ) {
              uVar12 = (ulonglong)(char)local_d0[0];
              bVar1 = false;
              if (((longlong)uVar12 < 0) || (0xff < (char)local_d0[0])) {
                bVar1 = true;
              }
              if (bVar1) {
                uVar5 = 0;
              }
              else {
                iVar8 = ___msl_GetThreadLocalData();
                uVar5 = *(ushort *)
                         (*(int *)(*(int *)(iVar8 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1))
                        & 0x100;
              }
              if (uVar5 == 0) break;
              local_d0[0] = (*param_1)(param_2,0,0);
              fVar15 = (float)((int)fVar15 + 1);
            }
            (*param_1)(param_2,local_d0[0],1);
            goto LAB_00799e68;
          }
        }
        puVar3 = (undefined8 *)*piStack00000024;
        *puVar3 = CONCAT44(local_c0[0],local_c0[1]);
        puVar3[1] = CONCAT44(local_c0[2],local_c0[3]);
        local_74 = local_74 + 1;
        piStack00000024 = piStack00000024 + 1;
LAB_0079a40c:
        local_70 = local_70 + 1;
        goto LAB_0079b394;
      }
      if (local_a8 != 0) goto LAB_0079b3a4;
      local_d0[0] = (*param_1)(param_2,0,0);
      while( true ) {
        uVar12 = (ulonglong)(char)local_d0[0];
        bVar1 = false;
        if (((longlong)uVar12 < 0) || (0xff < (char)local_d0[0])) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar5 = 0;
        }
        else {
          iVar8 = ___msl_GetThreadLocalData();
          uVar5 = *(ushort *)
                   (*(int *)(*(int *)(iVar8 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1)) &
                  0x100;
        }
        if (uVar5 == 0) break;
        fVar15 = (float)((int)fVar15 + 1);
        local_d0[0] = (*param_1)(param_2,0,0);
      }
      (*param_1)(param_2,local_d0[0],1);
LAB_0079b120:
      if (local_a8 != 0) goto LAB_0079b3a4;
      if (unaff_r30 == (double *)0x0) {
        local_cc = 0;
        uVar11 = 1;
        while (((uVar14 = local_ac - 1, bVar1 = local_ac != 0, local_ac = uVar14, bVar1 &&
                (unaff_r25 = (*param_1)(param_2,0,0), unaff_r25 != 0xffffffff)) &&
               (local_d0[0] = (byte)unaff_r25,
               ((int)uVar11 << ((int)(char)local_d0[0] & 7U) &
               (uint)abStack_94[unaff_r25 >> 3 & 0x1f]) != 0))) {
          local_cc = local_cc + 1;
        }
        local_d0[0] = (byte)unaff_r25;
        if (local_cc == 0) {
          (*param_1)(param_2,local_d0[0],1);
          goto LAB_0079b394;
        }
      }
      else {
        local_cc = 0;
        uVar11 = 1;
        while (((uVar14 = local_ac - 1, bVar1 = local_ac != 0, local_ac = uVar14, bVar1 &&
                (unaff_r25 = (*param_1)(param_2,0,0), unaff_r25 != 0xffffffff)) &&
               (local_d0[0] = (byte)unaff_r25,
               ((int)uVar11 << (unaff_r25 & 7) & (uint)abStack_94[unaff_r25 >> 3 & 0x1f]) != 0))) {
          if (local_ae == 10) {
            _mbtowc((wchar_t *)unaff_r30,(char *)local_d0,1);
            unaff_r30 = (double *)((int)unaff_r30 + 4);
          }
          else {
            *(byte *)unaff_r30 = local_d0[0];
            unaff_r30 = (double *)((int)unaff_r30 + 1);
          }
          local_cc = local_cc + 1;
        }
        local_d0[0] = (byte)unaff_r25;
        if (local_cc == 0) {
          (*param_1)(param_2,local_d0[0],1);
          goto LAB_0079b3a4;
        }
        if (local_ae == 10) {
          *(float *)unaff_r30 = 0.0;
        }
        else {
          *(undefined1 *)unaff_r30 = 0;
        }
        local_74 = local_74 + 1;
      }
      fVar15 = (float)((int)fVar15 + local_cc);
      if (-1 < (int)local_ac) {
        (*param_1)(param_2,local_d0[0],1);
      }
      local_70 = local_70 + 1;
      goto LAB_0079b394;
    }
    if (local_ad == 0x58) {
LAB_00799e54:
      uVar11 = 0x10;
      goto LAB_00799e58;
    }
    if (local_ad < 0x58) {
      if (local_ad != 0x41) {
        if (local_ad < 0x41) {
          if ((local_ad != 0x25) || (local_a8 != 0)) goto LAB_0079b3a4;
          while( true ) {
            local_d0[0] = (*param_1)(param_2,0,0);
            uVar12 = (ulonglong)(char)local_d0[0];
            bVar1 = false;
            if (((longlong)uVar12 < 0) || (0xff < (char)local_d0[0])) {
              bVar1 = true;
            }
            if (bVar1) {
              uVar5 = 0;
            }
            else {
              iVar8 = ___msl_GetThreadLocalData();
              uVar5 = *(ushort *)
                       (*(int *)(*(int *)(iVar8 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1)) &
                      0x100;
            }
            if (uVar5 == 0) break;
            fVar15 = (float)((int)fVar15 + 1);
          }
          if (local_d0[0] != 0x25) {
            (*param_1)(param_2,local_d0[0],1);
            goto LAB_0079b3a4;
          }
          fVar15 = (float)((int)fVar15 + 1);
          goto LAB_0079b394;
        }
        if ((0x47 < local_ad) || (local_ad < 0x45)) goto LAB_0079b3a4;
      }
LAB_0079a41c:
      lVar13 = (unaff_r31 & 0x3fffffff) << 2;
LAB_0079a420:
      while( true ) {
        dVar16 = (double)___strtold(local_ac,param_1,param_2,uVar6 - 0xcc,uVar6 - 0xc4);
        if (local_cc == 0) goto LAB_0079b3a4;
        fVar15 = (float)((int)fVar15 + local_cc);
        if (local_a8 == 0) {
          if (unaff_r30 != (double *)0x0) {
            if (local_ae == 8) {
              *unaff_r30 = dVar16;
            }
            else if (local_ae < 8) {
              if (local_ae == 0) {
                *(float *)unaff_r30 = (float)dVar16;
              }
            }
            else if (local_ae < 10) {
              *unaff_r30 = dVar16;
            }
            local_74 = local_74 + 1;
          }
          goto LAB_0079a8e0;
        }
        if (local_b0 == '\0') break;
        local_d0[0] = (*param_1)(param_2,0,0);
        if (local_d0[0] == 0xff) {
LAB_0079a86c:
          (*param_1)(param_2,local_d0[0],1);
          goto LAB_0079a8e0;
        }
        unaff_r31 = unaff_r31 + 1;
        lVar13 = lVar13 + 4;
        if (local_a4 <= (int)unaff_r31) goto LAB_0079a86c;
        uVar14 = (uint)LZCOUNT(local_98) >> 5;
        if ((ulonglong)(LZCOUNT(local_98) << 0x20) >> 0x25 == 0) {
          lVar9 = 0;
          while( true ) {
            uVar12 = (ulonglong)(char)local_d0[0];
            bVar1 = false;
            if (((longlong)uVar12 < 0) || (0xff < (char)local_d0[0])) {
              bVar1 = true;
            }
            if (bVar1) {
              uVar5 = 0;
            }
            else {
              iVar8 = ___msl_GetThreadLocalData();
              uVar5 = *(ushort *)
                       (*(int *)(*(int *)(iVar8 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1)) &
                      0x100;
            }
            if (uVar5 == 0) break;
            local_d0[0] = (*param_1)(param_2,0,1);
            fVar15 = (float)((int)fVar15 + 1);
          }
          uVar12 = 0;
          do {
            uVar14 = (uint)uVar12;
            if (local_d0[0] == 0xff) break;
            uVar12 = (ulonglong)
                     (LZCOUNT((int)local_a0[(int)lVar9] - (int)(char)local_d0[0]) << 0x20) >> 0x25;
            uVar14 = (uint)LZCOUNT((int)local_a0[(int)lVar9] - (int)(char)local_d0[0]) >> 5;
            if (uVar12 == 0) break;
            local_d0[0] = (*param_1)(param_2,0,0);
            lVar9 = lVar9 + 1;
            fVar15 = (float)((int)fVar15 + 1);
          } while ((int)lVar9 < (int)local_98);
        }
        if ((uVar14 == 0) || (local_d0[0] == 0xff)) goto LAB_0079a8e0;
        while( true ) {
          uVar12 = (ulonglong)(char)local_d0[0];
          bVar1 = false;
          if (((longlong)uVar12 < 0) || (0xff < (char)local_d0[0])) {
            bVar1 = true;
          }
          if (bVar1) {
            uVar5 = 0;
          }
          else {
            iVar8 = ___msl_GetThreadLocalData();
            uVar5 = *(ushort *)
                     (*(int *)(*(int *)(iVar8 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1)) &
                    0x100;
          }
          if (uVar5 == 0) break;
          local_d0[0] = (*param_1)(param_2,0,0);
          fVar15 = (float)((int)fVar15 + 1);
        }
        (*param_1)(param_2,local_d0[0],1);
      }
      *(float *)((int)local_c0 + (int)lVar13) = (float)dVar16;
      if (local_ae == 0) {
        local_a4 = 4;
      }
      local_d0[0] = (*param_1)(param_2,0,0);
      if (local_d0[0] == 0xff) {
LAB_0079a650:
        (*param_1)(param_2,local_d0[0],1);
      }
      else {
        unaff_r31 = unaff_r31 + 1;
        lVar13 = lVar13 + 4;
        if (local_a4 <= (int)unaff_r31) goto LAB_0079a650;
        uVar14 = (uint)LZCOUNT(local_98) >> 5;
        if ((ulonglong)(LZCOUNT(local_98) << 0x20) >> 0x25 == 0) {
          lVar9 = 0;
          while( true ) {
            uVar12 = (ulonglong)(char)local_d0[0];
            bVar1 = false;
            if (((longlong)uVar12 < 0) || (0xff < (char)local_d0[0])) {
              bVar1 = true;
            }
            if (bVar1) {
              uVar5 = 0;
            }
            else {
              iVar8 = ___msl_GetThreadLocalData();
              uVar5 = *(ushort *)
                       (*(int *)(*(int *)(iVar8 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1)) &
                      0x100;
            }
            if (uVar5 == 0) break;
            local_d0[0] = (*param_1)(param_2,0,1);
            fVar15 = (float)((int)fVar15 + 1);
          }
          uVar12 = 0;
          do {
            uVar14 = (uint)uVar12;
            if (local_d0[0] == 0xff) break;
            uVar12 = (ulonglong)
                     (LZCOUNT((int)local_a0[(int)lVar9] - (int)(char)local_d0[0]) << 0x20) >> 0x25;
            uVar14 = (uint)LZCOUNT((int)local_a0[(int)lVar9] - (int)(char)local_d0[0]) >> 5;
            if (uVar12 == 0) break;
            local_d0[0] = (*param_1)(param_2,0,0);
            lVar9 = lVar9 + 1;
            fVar15 = (float)((int)fVar15 + 1);
          } while ((int)lVar9 < (int)local_98);
        }
        if ((uVar14 != 0) && (local_d0[0] != 0xff)) {
          while( true ) {
            uVar12 = (ulonglong)(char)local_d0[0];
            bVar1 = false;
            if (((longlong)uVar12 < 0) || (0xff < (char)local_d0[0])) {
              bVar1 = true;
            }
            if (bVar1) {
              uVar5 = 0;
            }
            else {
              iVar8 = ___msl_GetThreadLocalData();
              uVar5 = *(ushort *)
                       (*(int *)(*(int *)(iVar8 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1)) &
                      0x100;
            }
            if (uVar5 == 0) break;
            local_d0[0] = (*param_1)(param_2,0,0);
            fVar15 = (float)((int)fVar15 + 1);
          }
          (*param_1)(param_2,local_d0[0],1);
          goto LAB_0079a420;
        }
      }
      puVar3 = (undefined8 *)*piStack00000024;
      *puVar3 = CONCAT44(local_c0[0],local_c0[1]);
      puVar3[1] = CONCAT44(local_c0[2],local_c0[3]);
      local_74 = local_74 + 1;
      piStack00000024 = piStack00000024 + 1;
LAB_0079a8e0:
      local_70 = local_70 + 1;
      goto LAB_0079b394;
    }
    if (local_ad == 0x61) goto LAB_0079a41c;
    if (local_ad < 0x61) {
      if (local_ad == 0x5b) goto LAB_0079b120;
      goto LAB_0079b3a4;
    }
    if (local_ad < 99) goto LAB_0079b3a4;
    if (local_af == '\0') {
      local_ac = 1;
    }
    if (local_a8 == 0) {
      if (unaff_r30 == (double *)0x0) {
        local_cc = 0;
        while ((uVar14 = local_ac - 1, bVar1 = local_ac != 0, local_ac = uVar14, bVar1 &&
               (unaff_r25 = (*param_1)(param_2,0,0), unaff_r25 != 0xffffffff))) {
          local_d0[0] = (byte)unaff_r25;
          local_cc = local_cc + 1;
        }
        local_d0[0] = (byte)unaff_r25;
        if (local_cc == 0) goto LAB_0079b3a4;
      }
      else {
        local_cc = 0;
        while ((uVar14 = local_ac - 1, bVar1 = local_ac != 0, local_ac = uVar14, bVar1 &&
               (unaff_r25 = (*param_1)(param_2,0,0), unaff_r25 != 0xffffffff))) {
          local_d0[0] = (byte)unaff_r25;
          if (local_ae == 10) {
            _mbtowc((wchar_t *)unaff_r30,(char *)local_d0,1);
          }
          else {
            *(byte *)unaff_r30 = local_d0[0];
          }
          unaff_r30 = (double *)((int)unaff_r30 + 1);
          local_cc = local_cc + 1;
        }
        local_d0[0] = (byte)unaff_r25;
        if (local_cc == 0) goto LAB_0079b3a4;
        fVar15 = (float)((int)fVar15 + local_cc);
        local_74 = local_74 + 1;
      }
    }
    else if (local_b0 == '\0') {
      if ((int)unaff_r31 == 0) {
        local_a0 = local_9c;
        local_98 = (uint)(-(int)*local_9c | (int)*local_9c) >> 0x1f;
      }
      lVar9 = (unaff_r31 & 0x3fffffff) << 2;
      lVar13 = (unaff_r31 & 0x7fffffff) << 1;
      lVar10 = (uVar6 - 0xc0) + unaff_r31;
      while( true ) {
        lVar9 = lVar9 + 4;
        lVar13 = lVar13 + 2;
        if (local_ae == 2) {
          if (2 < (int)local_ac) goto LAB_0079b3a4;
          unaff_r16 = (uVar6 - 0xc0) + (lVar13 - (ulonglong)local_ac);
        }
        else if (local_ae < 2) {
          if ((local_ae == 0) && (unaff_r16 = lVar10, 1 < (int)local_ac)) goto LAB_0079b3a4;
        }
        else if (local_ae < 4) {
          if (4 < (int)local_ac) goto LAB_0079b3a4;
          unaff_r16 = (uVar6 - 0xc0) + (lVar9 - (ulonglong)local_ac);
        }
        local_cc = 0;
        uVar14 = local_ac;
        while ((bVar1 = uVar14 != 0, uVar14 = uVar14 - 1, bVar1 &&
               (local_d0[0] = (*param_1)(param_2,0,0), local_d0[0] != 0xff))) {
          *(byte *)unaff_r16 = local_d0[0];
          unaff_r16 = unaff_r16 + 1;
          local_cc = local_cc + 1;
        }
        if (local_cc == 0) goto LAB_0079b3a4;
        fVar15 = (float)((int)fVar15 + local_cc);
        local_d0[0] = (*param_1)(param_2,0,0);
        if (local_d0[0] == 0xff) break;
        unaff_r31 = unaff_r31 + 1;
        lVar10 = lVar10 + 1;
        if (local_a4 <= (int)unaff_r31) break;
        uVar14 = (uint)LZCOUNT(local_98) >> 5;
        if ((ulonglong)(LZCOUNT(local_98) << 0x20) >> 0x25 == 0) {
          iVar8 = 0;
          while( true ) {
            uVar12 = (ulonglong)(char)local_d0[0];
            bVar1 = false;
            if (((longlong)uVar12 < 0) || (0xff < (char)local_d0[0])) {
              bVar1 = true;
            }
            if (bVar1) {
              uVar5 = 0;
            }
            else {
              iVar7 = ___msl_GetThreadLocalData();
              uVar5 = *(ushort *)
                       (*(int *)(*(int *)(iVar7 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1)) &
                      0x100;
            }
            if (uVar5 == 0) break;
            local_d0[0] = (*param_1)(param_2,0,1);
            fVar15 = (float)((int)fVar15 + 1);
          }
          uVar12 = 0;
          do {
            uVar14 = (uint)uVar12;
            if (local_d0[0] == 0xff) break;
            uVar12 = (ulonglong)(LZCOUNT((int)local_a0[iVar8] - (int)(char)local_d0[0]) << 0x20) >>
                     0x25;
            uVar14 = (uint)LZCOUNT((int)local_a0[iVar8] - (int)(char)local_d0[0]) >> 5;
            if (uVar12 == 0) break;
            local_d0[0] = (*param_1)(param_2,0,0);
            iVar8 = iVar8 + 1;
            fVar15 = (float)((int)fVar15 + 1);
          } while (iVar8 < (int)local_98);
        }
        if ((uVar14 == 0) || (local_d0[0] == 0xff)) goto LAB_0079ac24;
        while( true ) {
          uVar12 = (ulonglong)(char)local_d0[0];
          bVar1 = false;
          if (((longlong)uVar12 < 0) || (0xff < (char)local_d0[0])) {
            bVar1 = true;
          }
          if (bVar1) {
            uVar5 = 0;
          }
          else {
            iVar8 = ___msl_GetThreadLocalData();
            uVar5 = *(ushort *)
                     (*(int *)(*(int *)(iVar8 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1)) &
                    0x100;
          }
          if (uVar5 == 0) break;
          local_d0[0] = (*param_1)(param_2,0,0);
          fVar15 = (float)((int)fVar15 + 1);
        }
        (*param_1)(param_2,local_d0[0],1);
      }
      (*param_1)(param_2,local_d0[0],1);
LAB_0079ac24:
      puVar3 = (undefined8 *)*piStack00000024;
      *puVar3 = CONCAT44(local_c0[0],local_c0[1]);
      puVar3[1] = CONCAT44(local_c0[2],local_c0[3]);
      local_74 = local_74 + 1;
      piStack00000024 = piStack00000024 + 1;
    }
    else {
      uVar11 = 0;
      while( true ) {
        local_cc = (int)uVar11;
        while ((uVar14 = local_ac - 1, bVar1 = local_ac != 0, local_ac = uVar14, bVar1 &&
               (unaff_r25 = (*param_1)(param_2,0,0), unaff_r25 != 0xffffffff))) {
          local_d0[0] = (byte)unaff_r25;
          local_cc = local_cc + 1;
        }
        local_d0[0] = (byte)unaff_r25;
        if (local_cc == 0) goto LAB_0079b3a4;
        local_d0[0] = (*param_1)(param_2,0,0);
        if ((local_d0[0] == 0xff) || (unaff_r31 = unaff_r31 + 1, local_a4 <= (int)unaff_r31)) break;
        uVar14 = (uint)LZCOUNT(local_98) >> 5;
        if ((ulonglong)(LZCOUNT(local_98) << 0x20) >> 0x25 == 0) {
          iVar8 = 0;
          while( true ) {
            uVar12 = (ulonglong)(char)local_d0[0];
            bVar1 = false;
            if (((longlong)uVar12 < 0) || (0xff < (char)local_d0[0])) {
              bVar1 = true;
            }
            if (bVar1) {
              uVar5 = 0;
            }
            else {
              iVar7 = ___msl_GetThreadLocalData();
              uVar5 = *(ushort *)
                       (*(int *)(*(int *)(iVar7 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1)) &
                      0x100;
            }
            if (uVar5 == 0) break;
            local_d0[0] = (*param_1)(param_2,0,1);
            fVar15 = (float)((int)fVar15 + 1);
          }
          uVar12 = 0;
          do {
            uVar14 = (uint)uVar12;
            if (local_d0[0] == 0xff) break;
            uVar12 = (ulonglong)(LZCOUNT((int)local_a0[iVar8] - (int)(char)local_d0[0]) << 0x20) >>
                     0x25;
            uVar14 = (uint)LZCOUNT((int)local_a0[iVar8] - (int)(char)local_d0[0]) >> 5;
            if (uVar12 == 0) break;
            local_d0[0] = (*param_1)(param_2,0,0);
            iVar8 = iVar8 + 1;
            fVar15 = (float)((int)fVar15 + 1);
          } while (iVar8 < (int)local_98);
        }
        if ((uVar14 == 0) || (local_d0[0] == 0xff)) goto LAB_0079afb4;
        while( true ) {
          uVar12 = (ulonglong)(char)local_d0[0];
          bVar1 = false;
          if (((longlong)uVar12 < 0) || (0xff < (char)local_d0[0])) {
            bVar1 = true;
          }
          if (bVar1) {
            uVar5 = 0;
          }
          else {
            iVar8 = ___msl_GetThreadLocalData();
            uVar5 = *(ushort *)
                     (*(int *)(*(int *)(iVar8 + 0x1b4) + 8) + (int)((uVar12 & 0xffffffff) << 1)) &
                    0x100;
          }
          if (uVar5 == 0) break;
          local_d0[0] = (*param_1)(param_2,0,0);
          fVar15 = (float)((int)fVar15 + 1);
        }
        (*param_1)(param_2,local_d0[0],1);
      }
      (*param_1)(param_2,local_d0[0],1);
    }
LAB_0079afb4:
    local_70 = local_70 + 1;
  } while( true );
}


