/*
 * Program: Battlefield 1942
 * Function: FUN_00797760
 * Entry: 00797760
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x0079819c) */

longlong FUN_00797760(code *param_1,undefined8 param_2,longlong param_3,double *param_4)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  ulonglong uVar4;
  double *pdVar5;
  char cVar6;
  longlong lVar7;
  size_t sVar9;
  int iVar10;
  void *pvVar11;
  int iVar12;
  wchar_t *pwVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  char *pcVar17;
  longlong lVar18;
  ulonglong unaff_r21;
  ulonglong unaff_r22;
  longlong lVar19;
  float *pfVar20;
  ushort *puVar22;
  longlong lVar21;
  longlong lVar23;
  byte *pbVar25;
  longlong lVar24;
  longlong lVar26;
  ulonglong unaff_r29;
  double in_f30;
  double dVar27;
  double *pdStack00000024;
  char local_2a8;
  char cStack_2a6;
  char cStack_2a5;
  byte local_2a4;
  byte bStack_2a3;
  int local_2a0;
  uint local_29c;
  int local_298;
  char *local_294;
  char *local_290;
  uint local_28c;
  int local_288;
  int local_280;
  uint local_27c;
  int local_278;
  int local_26c;
  byte local_268 [512];
  undefined4 local_68;
  uint uStack_64;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_1c;
  char *pcVar8;
  
  uVar4 = ZEXT48(&stack0x00000000);
  uStack_3c = (undefined4)unaff_r21;
  uStack_38 = (undefined4)unaff_r22;
  uStack_1c = (undefined4)unaff_r29;
  dVar27 = 4503599627370496.0;
  lVar19 = uVar4 - 0x68;
  lVar18 = uVar4 - 0x69;
  lVar26 = 0;
  pdStack00000024 = param_4;
  do {
    pcVar17 = (char *)param_3;
    if (*pcVar17 == '\0') {
      return lVar26;
    }
    pcVar8 = _strchr(pcVar17,0x25);
    lVar7 = (longlong)(int)pcVar8;
    if (lVar7 == 0) {
      sVar9 = _strlen(pcVar17);
      lVar26 = lVar26 + (int)sVar9;
      if ((longlong)(int)sVar9 == 0) {
        return lVar26;
      }
      iVar10 = (*param_1)(param_2,param_3);
      if (iVar10 != 0) {
        return lVar26;
      }
      return -1;
    }
    lVar26 = lVar26 + (lVar7 - param_3);
    if ((lVar7 - param_3 != 0) && (iVar10 = (*param_1)(param_2,param_3), iVar10 == 0)) {
      return -1;
    }
    param_3 = FUN_00795c9c(lVar7,uVar4 + 0x24,uVar4 - 0x2a8);
    lVar23 = uVar4 - 0x2b8;
    iVar10 = 0;
    lVar21 = lVar23;
    lVar24 = lVar23;
    do {
      if (bStack_2a3 == 0x68) goto LAB_007982d4;
      pbVar25 = (byte *)lVar24;
      puVar22 = (ushort *)lVar21;
      pfVar20 = (float *)lVar23;
      if (bStack_2a3 < 0x68) {
        if (bStack_2a3 == 0x58) goto LAB_00797ba4;
        if (bStack_2a3 < 0x58) {
          if (bStack_2a3 == 0x41) {
LAB_00797fc8:
            if (local_2a4 == 8) {
              in_f30 = *pdStack00000024;
            }
            else {
              in_f30 = *pdStack00000024;
            }
            pdStack00000024 = pdStack00000024 + 1;
            uVar16 = FUN_00796a54(in_f30);
            if (uVar16 == 0) goto LAB_007982d4;
            uVar14 = lVar18 - uVar16;
          }
          else if (bStack_2a3 < 0x41) {
            if (bStack_2a3 != 0x25) goto LAB_007982d4;
            local_268[0] = 0x25;
            uVar16 = uVar4 - 0x268;
            uVar14 = 1;
          }
          else {
            if ((0x47 < bStack_2a3) || (bStack_2a3 < 0x45)) goto LAB_007982d4;
LAB_00797e40:
            if (local_2a4 == 9) {
              if (iVar10 == 0) {
                if (local_278 != 0) {
                  local_298 = 4;
                  local_26c = 2;
                }
                pdStack00000024 = (double *)(((int)pdStack00000024 + 0xfU & 0xfffffff0) + 0x10);
              }
              if (local_26c == 1) {
                local_68 = 0x43300000;
                uStack_64 = (uint)*puVar22;
                in_f30 = (double)CONCAT44(0x43300000,uStack_64) - dVar27;
              }
              else if (local_26c < 1) {
                if (-1 < local_26c) {
                  local_68 = 0x43300000;
                  uStack_64 = (uint)*pbVar25;
                  in_f30 = (double)CONCAT44(0x43300000,uStack_64) - dVar27;
                }
              }
              else if (local_26c < 3) {
                in_f30 = (double)*pfVar20;
              }
            }
            else if (local_2a4 == 8) {
              in_f30 = *pdStack00000024;
              pdStack00000024 = pdStack00000024 + 1;
            }
            else {
              in_f30 = *pdStack00000024;
              pdStack00000024 = pdStack00000024 + 1;
            }
            uVar16 = FUN_00796f8c(in_f30);
            if (uVar16 == 0) goto LAB_007982d4;
            uVar14 = lVar18 - uVar16;
          }
        }
        else if (bStack_2a3 == 99) {
          uVar16 = uVar4 - 0x268;
          if (local_2a4 == 9) {
            if (iVar10 == 0) {
              if (local_278 != 0) {
                local_298 = 0x10;
                local_26c = 0;
              }
              if (local_288 == 0) {
                local_294 = local_290;
                local_28c = (uint)(-(int)*local_290 | (int)*local_290) >> 0x1f;
              }
              pdStack00000024 = (double *)(((int)pdStack00000024 + 0xfU & 0xfffffff0) + 0x10);
            }
            if (local_26c == 1) {
              local_268[0] = (byte)*puVar22;
            }
            else if (local_26c < 1) {
              if (-1 < local_26c) {
                local_268[0] = *pbVar25;
              }
            }
            else if (local_26c < 3) {
              local_268[0] = SUB41(*pfVar20,0);
            }
          }
          else {
            local_268[0] = (byte)*(uint *)pdStack00000024;
            pdStack00000024 = (double *)((int)pdStack00000024 + 4);
          }
          uVar14 = 1;
        }
        else {
          if (bStack_2a3 < 99) {
            if (bStack_2a3 != 0x61) goto LAB_007982d4;
            goto LAB_00797fc8;
          }
          if (100 < bStack_2a3) goto LAB_00797e40;
LAB_00797920:
          if (local_2a4 == 9) {
            if (iVar10 == 0) {
              if (local_278 != 0) {
                local_298 = 0x10;
                local_26c = 0;
              }
              pdStack00000024 = (double *)(((int)pdStack00000024 + 0xfU & 0xfffffff0) + 0x10);
            }
            if (local_26c == 1) {
              unaff_r29 = (ulonglong)(short)*puVar22;
            }
            else if (local_26c < 1) {
              if (-1 < local_26c) {
                unaff_r29 = (ulonglong)(char)*pbVar25;
              }
            }
            else if (local_26c < 3) {
              unaff_r29 = (ulonglong)(uint)*pfVar20;
            }
          }
          else if (local_2a4 == 3) {
            unaff_r29 = (ulonglong)*(uint *)pdStack00000024;
            pdStack00000024 = (double *)((int)pdStack00000024 + 4);
          }
          else if (local_2a4 == 7) {
            unaff_r21 = (ulonglong)*(uint *)pdStack00000024;
            unaff_r22 = (ulonglong)*(uint *)((int)pdStack00000024 + 4);
            pdStack00000024 = pdStack00000024 + 1;
          }
          else if (local_2a4 == 4) {
            unaff_r29 = (ulonglong)*(uint *)((int)pdStack00000024 + 4);
            pdStack00000024 = pdStack00000024 + 1;
          }
          else if (local_2a4 == 5) {
            unaff_r29 = (ulonglong)*(uint *)pdStack00000024;
            pdStack00000024 = (double *)((int)pdStack00000024 + 4);
          }
          else {
            unaff_r29 = (ulonglong)*(uint *)pdStack00000024;
            pdStack00000024 = (double *)((int)pdStack00000024 + 4);
          }
          if (local_2a4 == 2) {
            unaff_r29 = (ulonglong)(short)unaff_r29;
          }
          if (local_2a4 == 1) {
            unaff_r29 = (ulonglong)(char)unaff_r29;
          }
          if (local_2a4 == 7) {
            uVar16 = FUN_00796790(unaff_r21,unaff_r22,lVar19);
          }
          else {
            uVar16 = FUN_00796530(unaff_r29,lVar19);
          }
          if (uVar16 == 0) goto LAB_007982d4;
          uVar14 = lVar18 - uVar16;
        }
LAB_00798314:
        uVar15 = uVar14;
        if (local_2a8 != '\0') {
          cVar6 = ' ';
          if (local_2a8 == '\x02') {
            cVar6 = '0';
          }
          cVar2 = *(char *)uVar16;
          if ((((cVar2 == '+') || (cVar2 == '-')) || (cVar2 == ' ')) && (cVar6 == '0')) {
            iVar12 = (*param_1)(param_2,uVar16,1);
            if (iVar12 == 0) {
              return -1;
            }
            uVar16 = uVar16 + 1;
            uVar15 = uVar14 - 1;
          }
          for (; (int)uVar14 < local_2a0; uVar14 = uVar14 + 1) {
            iVar12 = (*param_1)(param_2,uVar4 - 0x2c0,1);
            if (iVar12 == 0) {
              return -1;
            }
          }
        }
        if (((int)uVar15 != 0) && (iVar12 = (*param_1)(param_2,uVar16,uVar15), iVar12 == 0)) {
          return -1;
        }
        if (local_2a8 == '\0') {
          for (; (int)uVar14 < local_2a0; uVar14 = uVar14 + 1) {
            iVar12 = (*param_1)(param_2,uVar4 - 0x2bf,1);
            if (iVar12 == 0) {
              return -1;
            }
          }
        }
        lVar26 = lVar26 + uVar14;
        if (local_2a4 == 9) {
          iVar10 = iVar10 + 1;
          lVar21 = lVar21 + 2;
          lVar23 = lVar23 + 4;
          lVar24 = lVar24 + 1;
          if (iVar10 < local_298) {
            if ((local_294 != (char *)0x0) && (0 < (int)local_28c)) {
              if (local_28c == 1) {
                iVar12 = (*param_1)(param_2,local_294,1);
                if (iVar12 == 0) {
                  return -1;
                }
              }
              else {
                iVar12 = (*param_1)(param_2);
                if (iVar12 == 0) {
                  return -1;
                }
              }
              lVar26 = lVar26 + (ulonglong)local_28c;
            }
            local_2a0 = local_280;
            local_29c = local_27c;
          }
        }
      }
      else {
        if (bStack_2a3 == 0x74) goto LAB_007982d4;
        if (0x73 < bStack_2a3) {
          if ((bStack_2a3 != 0x78) && ((0x77 < bStack_2a3 || (0x75 < bStack_2a3))))
          goto LAB_007982d4;
LAB_00797ba4:
          if (local_2a4 == 9) {
            if (iVar10 == 0) {
              if (local_278 != 0) {
                local_298 = 0x10;
                local_26c = 0;
              }
              pdStack00000024 = (double *)(((int)pdStack00000024 + 0xfU & 0xfffffff0) + 0x10);
            }
            if (local_26c == 1) {
              unaff_r29 = (ulonglong)*puVar22;
            }
            else if (local_26c < 1) {
              if (-1 < local_26c) {
                unaff_r29 = (ulonglong)*pbVar25;
              }
            }
            else if (local_26c < 3) {
              unaff_r29 = (ulonglong)(uint)*pfVar20;
            }
          }
          else if (local_2a4 == 3) {
            unaff_r29 = (ulonglong)*(uint *)pdStack00000024;
            pdStack00000024 = (double *)((int)pdStack00000024 + 4);
          }
          else if (local_2a4 == 7) {
            unaff_r21 = (ulonglong)*(uint *)pdStack00000024;
            unaff_r22 = (ulonglong)*(uint *)((int)pdStack00000024 + 4);
            pdStack00000024 = pdStack00000024 + 1;
          }
          else if (local_2a4 == 4) {
            unaff_r29 = (ulonglong)*(uint *)((int)pdStack00000024 + 4);
            pdStack00000024 = pdStack00000024 + 1;
          }
          else if (local_2a4 == 5) {
            unaff_r29 = (ulonglong)*(uint *)pdStack00000024;
            pdStack00000024 = (double *)((int)pdStack00000024 + 4);
          }
          else if (local_2a4 == 6) {
            unaff_r29 = (ulonglong)*(uint *)pdStack00000024;
            pdStack00000024 = (double *)((int)pdStack00000024 + 4);
          }
          else {
            unaff_r29 = (ulonglong)*(uint *)pdStack00000024;
            pdStack00000024 = (double *)((int)pdStack00000024 + 4);
          }
          if (local_2a4 == 2) {
            unaff_r29 = unaff_r29 & 0xffff;
          }
          if (local_2a4 == 1) {
            unaff_r29 = unaff_r29 & 0xff;
          }
          if (local_2a4 == 7) {
            uVar16 = FUN_00796790(unaff_r21,unaff_r22,lVar19);
          }
          else {
            uVar16 = FUN_00796530(unaff_r29,lVar19);
          }
          if (uVar16 == 0) {
LAB_007982d4:
            sVar9 = _strlen((char *)lVar7);
            lVar26 = lVar26 + (int)sVar9;
            if ((longlong)(int)sVar9 == 0) {
              return lVar26;
            }
            iVar10 = (*param_1)(param_2,lVar7);
            if (iVar10 != 0) {
              return lVar26;
            }
            return -1;
          }
          uVar14 = lVar18 - uVar16;
          goto LAB_00798314;
        }
        if (bStack_2a3 == 0x6f) goto LAB_00797ba4;
        if (0x6e < bStack_2a3) {
          if (bStack_2a3 < 0x73) goto LAB_007982d4;
          if (local_2a4 == 10) {
            pwVar13 = *(wchar_t **)pdStack00000024;
            if (pwVar13 == (wchar_t *)0x0) {
              pwVar13 = L"";
            }
            pdStack00000024 = (double *)((int)pdStack00000024 + 4);
            sVar9 = _wcstombs((char *)local_268,pwVar13,0x200);
            if ((int)sVar9 < 0) goto LAB_007982d4;
            uVar16 = uVar4 - 0x268;
          }
          else {
            uVar16 = (ulonglong)*(uint *)pdStack00000024;
            pdStack00000024 = (double *)((int)pdStack00000024 + 4);
          }
          if ((uVar16 & 0xffffffff) == 0) {
            uVar16 = ZEXT48("");
          }
          pbVar25 = (byte *)uVar16;
          if (cStack_2a5 == '\0') {
            if (cStack_2a6 == '\0') {
              sVar9 = _strlen((char *)pbVar25);
              uVar14 = (ulonglong)(int)sVar9;
            }
            else {
              uVar14 = (ulonglong)local_29c;
              pvVar11 = _memchr(pbVar25,0,local_29c);
              if (pvVar11 != (void *)0x0) {
                uVar14 = (longlong)(int)pvVar11 - uVar16;
              }
            }
          }
          else {
            bVar1 = *pbVar25;
            uVar16 = uVar16 + 1;
            uVar14 = (ulonglong)bVar1;
            if ((cStack_2a6 != '\0') && ((int)local_29c < (int)(uint)bVar1)) {
              uVar14 = (ulonglong)local_29c;
            }
          }
          goto LAB_00798314;
        }
        if (bStack_2a3 < 0x6e) {
          if (0x69 < bStack_2a3) goto LAB_007982d4;
          goto LAB_00797920;
        }
        pdVar5 = (double *)((int)pdStack00000024 + 4);
        piVar3 = *(int **)pdStack00000024;
        iVar12 = (int)lVar26;
        pdStack00000024 = pdVar5;
        if (local_2a4 == 3) {
          *piVar3 = iVar12;
        }
        else if (local_2a4 < 3) {
          if (local_2a4 != 1) {
            if (local_2a4 == 0) {
              *piVar3 = iVar12;
            }
            else {
              *(short *)piVar3 = (short)lVar26;
            }
          }
        }
        else if (local_2a4 == 7) {
          piVar3[1] = iVar12;
          *piVar3 = iVar12 >> 0x1f;
        }
      }
    } while ((local_2a4 == 9) && (iVar10 < local_298));
  } while( true );
}


