// Function: FUN_004b1160
// Address: 004b1160


/* WARNING: Removing unreachable block (ram,0x004b1632) */
/* WARNING: Removing unreachable block (ram,0x004b16e9) */
/* WARNING: Removing unreachable block (ram,0x004b16f0) */
/* WARNING: Removing unreachable block (ram,0x004b166b) */
/* WARNING: Removing unreachable block (ram,0x004b1670) */
/* WARNING: Removing unreachable block (ram,0x004b16a9) */
/* WARNING: Removing unreachable block (ram,0x004b16b0) */
/* WARNING: Removing unreachable block (ram,0x004b1729) */
/* WARNING: Removing unreachable block (ram,0x004b1730) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004b1160(int *param_1,float param_2)

{
  float fVar1;
  bool bVar2;
  double dVar3;
  bool bVar4;
  char cVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  float *pfVar13;
  uint uVar14;
  undefined4 *puVar15;
  float unaff_EBX;
  float fVar16;
  float unaff_ESI;
  undefined4 *puVar17;
  float10 fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uStack_54;
  float fStack_4c;
  float fStack_48;
  int *piStack_44;
  float fStack_40;
  undefined4 *puStack_3c;
  uint auStack_38 [7];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [8];
  float fStack_14;
  float fStack_c;
  
  if (*(char *)((int)param_1 + 0x55a) != '\0') {
    FUN_004a8bd0();
    *(undefined1 *)((int)param_1 + 0x55a) = 0;
  }
  fVar6 = (float)(**(code **)(*DAT_0097d76c + 0x2c))();
  DAT_009a2168 = DAT_009a2168 + 1;
  fVar16 = (float)(int)DAT_009a2168;
  if ((int)DAT_009a2168 < 0) {
    fVar16 = fVar16 + (float)_DAT_008c3f40;
  }
  _DAT_009a2160 = (double)(fVar16 * ((float)_DAT_008d1a60 / DAT_00957640));
  auStack_38[0] = DAT_009a2168;
  (**(code **)(*DAT_0097d76c + 0x20))();
  iVar7 = FUN_00406a20();
  if (iVar7 != 0) {
    FUN_00406890(param_2);
  }
  if ((((char)param_1[0x1b] != '\0') && ((char)param_1[0x157] != '\0')) && (param_1[6] < param_1[7])
     ) {
    do {
      piVar11 = DAT_00a897d4;
      iVar7 = (**(code **)(*DAT_00a89778 + 4))();
      iVar8 = (**(code **)(*piVar11 + 4))();
      if (iVar7 == iVar8) break;
      uVar9 = (**(code **)(*DAT_0097d76c + 0x60))(param_1[0xe1],param_1[0xe2]);
      (**(code **)(*param_1 + 0xf0))(auStack_38 + 5,uVar9);
      uVar10 = (**(code **)(*param_1 + 0x138))(auStack_38 + 3,uVar9);
      uVar10 = (**(code **)(*DAT_0097d76c + 0x18))(uVar10);
      (**(code **)(*DAT_00a7860c + 0xc))(uVar10,uVar9,auStack_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    } while (param_1[6] < param_1[7]);
  }
  puVar15 = *(undefined4 **)((int)fVar6 + 4);
  if (puVar15 == (undefined4 *)0x0) {
    puVar17 = (undefined4 *)0x0;
  }
  else {
    puVar17 = (undefined4 *)*puVar15;
  }
  if (puVar17 != puVar15) {
    do {
      iVar7 = FUN_00406a20();
      if (*(char *)(iVar7 + 0xa9) == '\0') {
        fVar16 = *(float *)(iVar7 + 0xc0) - param_2;
        if (fVar16 < _DAT_008c41ac) {
          fVar16 = _DAT_008c41ac;
        }
        *(float *)(iVar7 + 0xc0) = fVar16;
      }
      puVar17 = (undefined4 *)*puVar17;
    } while (puVar17 != *(undefined4 **)((int)fVar6 + 4));
  }
  if ((char)param_1[0xa6] == '\x01') {
    if (DAT_00958120 == 0) {
      puVar15 = *(undefined4 **)((int)fVar6 + 4);
      if (puVar15 == (undefined4 *)0x0) {
        puVar17 = (undefined4 *)0x0;
      }
      else {
        puVar17 = (undefined4 *)*puVar15;
      }
      if (puVar17 != puVar15) {
        do {
          iVar7 = FUN_00406a20();
          if (((((iVar7 != 0) && (*(int *)(iVar7 + 0xc4) != 0)) &&
               ((*(char *)(iVar7 + 0xa9) == '\0' &&
                (*(float *)(iVar7 + 0xc0) < _DAT_008c41ac !=
                 (*(float *)(iVar7 + 0xc0) == _DAT_008c41ac))))) &&
              ((((char)param_1[0x185] == '\0' || (*(int *)(iVar7 + 0xd4) == 0)) ||
               ((float)_DAT_009a2160 <= (float)param_1[0xab] + (float)param_1[0xaa])))) &&
             ((**(code **)(*param_1 + 0x148))(iVar7), *(char *)(iVar7 + 0xa9) != '\0')) break;
          puVar17 = (undefined4 *)*puVar17;
        } while (puVar17 != *(undefined4 **)((int)fVar6 + 4));
      }
      DAT_00958120 = 2;
    }
    else {
      DAT_00958120 = DAT_00958120 + -1;
    }
  }
  if (*(char *)((int)param_1 + 0x299) == '\x01') {
    fVar16 = (float)param_1[0xa8] - param_2;
    bVar2 = fVar16 < _DAT_008c41ac;
    param_1[0xa8] = (int)fVar16;
    if (bVar2) {
      fVar1 = (float)param_1[0xa9];
      param_1[0xa9] = (int)(fVar16 + fVar1);
      if (_DAT_008c41ac <= fVar16 + fVar1) {
        param_1[0xa8] = 0;
      }
      else {
        param_1[0xa8] = param_1[0xab];
        param_1[0xa9] = param_1[0xaa];
        puVar15 = *(undefined4 **)((int)fVar6 + 4);
        if (puVar15 == (undefined4 *)0x0) {
          puVar17 = (undefined4 *)0x0;
        }
        else {
          puVar17 = (undefined4 *)*puVar15;
        }
        if (puVar17 != puVar15) {
          do {
            iVar7 = FUN_00406a20();
            if ((*(char *)(iVar7 + 0xa9) == '\0') && (*(float *)(iVar7 + 0xc0) == _DAT_008c41ac)) {
              *(int *)(iVar7 + 0xc0) = param_1[0xab];
            }
            puVar17 = (undefined4 *)*puVar17;
          } while (puVar17 != *(undefined4 **)((int)fVar6 + 4));
        }
      }
    }
  }
  iVar7 = param_1[0xdf];
  fStack_48 = 0.0;
  if (iVar7 != 0) {
    param_1[0xdf] = 0;
  }
  else {
    param_1[0xdf] = 1;
  }
  uVar14 = (uint)(iVar7 != 0);
  piStack_44 = param_1 + uVar14 * 4;
  for (fStack_4c = 0.0;
      (piStack_44[0xb0] != 0 && ((uint)fStack_4c < (uint)(piStack_44[0xb1] - piStack_44[0xb0] >> 2))
      ); fStack_4c = (float)((int)fStack_4c + 1)) {
    iVar8 = (int)fStack_4c * 4;
    iVar7 = (**(code **)(*DAT_0097d764 + 0x20))
                      (*(undefined4 *)(param_1[(uVar14 + 0x2c) * 4] + iVar8));
    if (iVar7 == 0) {
      fStack_40 = (float)(**(code **)(*DAT_0097d764 + 0xc4))();
      FUN_007444a0(&puStack_3c,param_1[(uVar14 + 0x2c) * 4] + iVar8);
      if (puStack_3c != *(undefined4 **)((int)fStack_40 + 4)) {
        puVar15 = (undefined4 *)(param_1[(uVar14 + 0x36) * 4] + (int)fStack_48);
        uVar9 = *puVar15;
        uVar10 = puVar15[1];
        uVar23 = puVar15[2];
        uVar22 = *(undefined4 *)(param_1[(uVar14 + 0x34) * 4] + iVar8);
        uVar21 = *(undefined4 *)(param_1[(uVar14 + 0x32) * 4] + iVar8);
        uVar20 = *(undefined4 *)(param_1[(uVar14 + 0x30) * 4] + iVar8);
        uVar19 = *(undefined4 *)(param_1[(uVar14 + 0x2e) * 4] + iVar8);
        iVar7 = puStack_3c[4];
        goto LAB_004b15e9;
      }
    }
    else {
      puVar15 = (undefined4 *)(param_1[(uVar14 + 0x36) * 4] + (int)fStack_48);
      uVar9 = *puVar15;
      uVar10 = puVar15[1];
      uVar23 = puVar15[2];
      uVar22 = *(undefined4 *)(param_1[(uVar14 + 0x34) * 4] + iVar8);
      uVar21 = *(undefined4 *)(param_1[(uVar14 + 0x32) * 4] + iVar8);
      uVar20 = *(undefined4 *)(param_1[(uVar14 + 0x30) * 4] + iVar8);
      uVar19 = *(undefined4 *)(param_1[(uVar14 + 0x2e) * 4] + iVar8);
LAB_004b15e9:
      FUN_004b0330(iVar7,uVar19,uVar20,uVar21,uVar22,uVar9,uVar10,uVar23,0xffffffff,1,1,1);
    }
    fStack_48 = (float)((int)fStack_48 + 0xc);
  }
  iVar7 = piStack_44[0xb0];
  if (((iVar7 != 0) && (piStack_44[0xb1] - iVar7 >> 2 != 0)) && (iVar7 != piStack_44[0xb1])) {
    piStack_44[0xb1] = iVar7;
  }
  iVar7 = piStack_44[0xb8];
  if (((iVar7 != 0) && (piStack_44[0xb9] - iVar7 >> 2 != 0)) && (iVar7 != piStack_44[0xb9])) {
    piStack_44[0xb9] = iVar7;
  }
  iVar7 = piStack_44[0xc0];
  if (((iVar7 != 0) && (piStack_44[0xc1] - iVar7 >> 2 != 0)) && (iVar7 != piStack_44[0xc1])) {
    piStack_44[0xc1] = iVar7;
  }
  iVar7 = piStack_44[200];
  if (((iVar7 != 0) && (piStack_44[0xc9] - iVar7 >> 2 != 0)) && (iVar7 != piStack_44[0xc9])) {
    piStack_44[0xc9] = iVar7;
  }
  iVar7 = piStack_44[0xd0];
  if (((iVar7 != 0) && (piStack_44[0xd1] - iVar7 >> 2 != 0)) && (iVar7 != piStack_44[0xd1])) {
    piStack_44[0xd1] = iVar7;
  }
  FUN_0063a3d0(0,auStack_38[4],auStack_38[5],auStack_38[6]);
  puVar15 = *(undefined4 **)((int)fVar6 + 4);
  if (puVar15 == (undefined4 *)0x0) {
    puVar17 = (undefined4 *)0x0;
  }
  else {
    puVar17 = (undefined4 *)*puVar15;
  }
  if (puVar17 != puVar15) {
    do {
      piVar11 = (int *)FUN_00406a20();
      iVar7 = (**(code **)(*piVar11 + 0x38))();
      if (iVar7 != 0) {
        (**(code **)(*piVar11 + 0x38))();
        piVar12 = (int *)FUN_00484900();
        if ((piVar12 != (int *)0x0) && (cVar5 = (**(code **)(*piVar12 + 200))(), cVar5 != '\0')) {
          FUN_004ae4a0(piVar11,0);
        }
      }
      if (((piVar11[0x26] != 0) && (piVar12 = (int *)FUN_00484900(), piVar12 != (int *)0x0)) &&
         (cVar5 = (**(code **)(*piVar12 + 200))(), cVar5 != '\0')) {
        FUN_004ae4a0(piVar11,0);
      }
      puVar17 = (undefined4 *)*puVar17;
    } while (puVar17 != *(undefined4 **)((int)fVar6 + 4));
  }
  puVar15 = *(undefined4 **)((int)fVar6 + 4);
  if (puVar15 == (undefined4 *)0x0) {
    puVar17 = (undefined4 *)0x0;
  }
  else {
    puVar17 = (undefined4 *)*puVar15;
  }
  puStack_3c = puVar17;
  if (puVar17 != puVar15) {
    do {
      puStack_3c = puVar17;
      piVar11 = (int *)FUN_00406a20();
      if (*(char *)((int)piVar11 + 0xa9) != '\0') {
        cVar5 = (**(code **)(*DAT_0095f8d4 + 0xbc))();
        if (cVar5 == '\0') {
          piStack_44 = (int *)0x0;
          fStack_40 = 0.0;
          fVar18 = (float10)(**(code **)(*DAT_009a9458 + 0xc))();
          fStack_48 = (float)fVar18;
          (**(code **)(*DAT_009a9458 + 0x10))();
        }
        else {
          (**(code **)(*DAT_0095f8d4 + 0xc4))(&piStack_44,&fStack_40,&fStack_48,&fStack_4c);
          unaff_EBX = uStack_54 + unaff_EBX;
        }
        piVar12 = (int *)(**(code **)(*piVar11 + 0x38))();
        pfVar13 = (float *)(**(code **)(*piVar12 + 0x34))();
        if (((*pfVar13 < (float)piStack_44) || (pfVar13[2] < fStack_40)) ||
           ((fStack_48 < *pfVar13 ||
            ((fStack_4c < pfVar13[2] ||
             (uVar14 = (**(code **)(*DAT_009a9458 + 0x4c))(*pfVar13,pfVar13[2]),
             uVar14 == *(byte *)(param_1 + 0x15a))))))) {
          auStack_38[0] = (uint)*(byte *)(param_1 + 0x1d);
          fVar16 = param_2 + (float)piVar11[0x70];
          if ((float)auStack_38[0] < fVar16) {
            if (piVar11[0x27] == -1) {
              auStack_38[1] = 0;
              auStack_38[2] = 0;
              auStack_38[3] = 0;
              (**(code **)(param_1[0x51] + 0xf4))
                        (piVar11[0x26],param_2 * (float)param_1[0xf2],0xffffffff,0xffffffff,
                         0xffffffff,0,0,0);
              puStack_3c = puVar17;
            }
            else {
              iVar7 = param_1[0x51];
              auStack_38[4] = 0;
              auStack_38[5] = 0;
              auStack_38[6] = 0;
              uVar9 = (**(code **)(*piVar11 + 0x38))
                                (param_2 * (float)param_1[0xf2],0xffffffff,0xffffffff,0xffffffff,0,0
                                 ,0,0xffffffff,0,1);
              (**(code **)(iVar7 + 0xf4))(uVar9);
            }
            auStack_38[0] = (uint)*(byte *)(param_1 + 0x1d);
            fVar16 = (float)auStack_38[0];
            puVar17 = puStack_3c;
          }
          piVar11[0x70] = (int)fVar16;
        }
        else {
          piVar11[0x70] = 0;
        }
      }
      puVar17 = (undefined4 *)*puVar17;
      puStack_3c = puVar17;
    } while (puVar17 != *(undefined4 **)((int)fVar6 + 4));
  }
  if (param_1[4] == 5) {
    uVar10 = 1;
    uVar9 = DAT_0097ca80;
    (**(code **)(*DAT_0097a0d8 + 0x10))(1,DAT_0097ca80);
    FUN_0049fcd0(uVar10);
    (**(code **)(*DAT_0097a0d8 + 0x10))(2,DAT_0097ca84);
    FUN_0049fcd0(uVar9);
  }
  if (((char)param_1[0x185] != '\0') &&
     ((float)param_1[0xab] + (float)param_1[0xaa] < (float)_DAT_009a2160)) {
    puVar15 = *(undefined4 **)((int)fVar6 + 4);
    bVar2 = true;
    bVar4 = true;
    if (puVar15 == (undefined4 *)0x0) {
      puVar17 = (undefined4 *)0x0;
    }
    else {
      puVar17 = (undefined4 *)*puVar15;
    }
    if (puVar17 == puVar15) {
LAB_004b1af2:
      uVar9 = 0;
      (**(code **)(*DAT_0097a0d8 + 0x10))(1,0);
      FUN_0049fcd0(uVar9);
    }
    else {
      do {
        iVar7 = FUN_00406a20();
        if (*(char *)(iVar7 + 0xa9) == '\0') {
LAB_004b1adb:
          if (!bVar2) goto LAB_004b1adf;
        }
        else {
          if (*(int *)(iVar7 + 0xac) != 1) {
            if (*(int *)(iVar7 + 0xac) == 2) {
              bVar4 = false;
            }
            goto LAB_004b1adb;
          }
          bVar2 = false;
LAB_004b1adf:
          if (!bVar4) goto LAB_004b1b26;
        }
        puVar17 = (undefined4 *)*puVar17;
      } while (puVar17 != *(undefined4 **)((int)fVar6 + 4));
      if (bVar2) goto LAB_004b1af2;
    }
    if (bVar4) {
      uVar9 = 0;
      (**(code **)(*DAT_0097a0d8 + 0x10))(2,0);
      FUN_0049fcd0(uVar9);
    }
  }
LAB_004b1b26:
  iVar7 = param_1[4];
  if (((iVar7 == 2) || (iVar7 == 4)) || (iVar7 == 5)) {
    iVar7 = (**(code **)(*DAT_0097d764 + 0x7c))();
    uVar14 = 0;
    fVar16 = 0.0;
    fStack_48 = 0.0;
    fStack_4c = 0.0;
    while ((iVar8 = *(int *)(iVar7 + 4), iVar8 != 0 &&
           (uVar14 < (uint)(*(int *)(iVar7 + 8) - iVar8 >> 2)))) {
      iVar8 = *(int *)(iVar8 + uVar14 * 4);
      if (iVar8 == 0) {
LAB_004b1b92:
        uVar14 = uVar14 + 1;
      }
      else {
        iVar8 = *(int *)(iVar8 + 400);
        if (iVar8 != 1) {
          if (iVar8 == 2) {
            iVar8 = FUN_00544ff0();
            fVar16 = (float)((int)fVar16 + iVar8);
          }
          goto LAB_004b1b92;
        }
        iVar8 = FUN_00544fd0();
        fStack_48 = (float)((int)fStack_48 + iVar8);
        uVar14 = uVar14 + 1;
      }
    }
    uVar9 = 1;
    fStack_4c = fVar16;
    FUN_00484960(1);
    iVar7 = FUN_00485a90(uVar9);
    uVar14 = *(uint *)(iVar7 + 8);
    uVar9 = 2;
    auStack_38[0] = uVar14;
    FUN_00484960(2);
    iVar7 = FUN_00485a90(uVar9);
    fVar16 = *(float *)(iVar7 + 8);
    uStack_54._3_1_ = '\0';
    bVar2 = true;
    fStack_40 = fVar16;
    if (uVar14 == 0) {
      uVar9 = 1;
      FUN_00484960(1);
      cVar5 = FUN_00484c40(uVar9);
      uStack_54._3_1_ = '\x01' - (cVar5 != '\0');
    }
    uStack_54 = (float)CONCAT13(uStack_54._3_1_,0x10000);
    if (fVar16 == 0.0) {
      uVar9 = 2;
      FUN_00484960(2);
      cVar5 = FUN_00484c40(uVar9);
      uStack_54 = (float)((uint)CONCAT21(uStack_54._2_2_,'\x01' - (cVar5 != '\0')) << 8);
    }
    if ((uVar14 == 0) || (fVar16 == 0.0)) {
      puVar15 = *(undefined4 **)((int)fVar6 + 4);
      if (puVar15 == (undefined4 *)0x0) {
        puVar17 = (undefined4 *)0x0;
      }
      else {
        puVar17 = (undefined4 *)*puVar15;
      }
      if (puVar17 != puVar15) {
        do {
          iVar7 = FUN_00406a20();
          if (*(char *)(iVar7 + 0xa9) == '\0') {
LAB_004b1c5b:
            if (uStack_54._2_1_ == '\0') goto LAB_004b1c63;
          }
          else {
            if (*(int *)(iVar7 + 0xac) != 1) {
              if (*(int *)(iVar7 + 0xac) == 2) {
                bVar2 = false;
              }
              goto LAB_004b1c5b;
            }
            uStack_54._0_3_ = (uint3)(ushort)uStack_54;
LAB_004b1c63:
            if (!bVar2) break;
          }
          puVar17 = (undefined4 *)*puVar17;
        } while (puVar17 != *(undefined4 **)((int)fVar6 + 4));
      }
      if ((fStack_40 != 0.0) || ((!bVar2 && (uStack_54._1_1_ == '\0')))) goto LAB_004b1c82;
LAB_004b1caf:
      fVar16 = (float)param_1[0x9e] - param_2;
LAB_004b1cb9:
      param_1[0x9e] = (int)fVar16;
      if ((float)param_1[0x9e] < _DAT_008c41ac) {
        iVar7 = FUN_00804af0();
        puVar15 = (undefined4 *)(iVar7 + 1);
        puStack_3c = puVar15;
        (**(code **)(*DAT_0097a0d8 + 0x10))(2,puVar15);
        FUN_0049fcf0(puVar15);
        if ((fStack_40 == 0.0) && ((bVar2 || (uStack_54._1_1_ != '\0')))) {
          fVar16 = (_DAT_008dba44 / (float)param_1[0xa1]) * (float)(int)puStack_3c +
                   (float)param_1[0x9e];
        }
        else {
          fVar16 = (_DAT_008dba44 / (float)param_1[0x9f]) * (float)(int)puStack_3c +
                   (float)param_1[0x9e];
        }
        goto LAB_004b1d7f;
      }
    }
    else {
LAB_004b1c82:
      if (99 < (int)fStack_48) {
        if ((bVar2) || (uStack_54._1_1_ != '\0')) goto LAB_004b1caf;
        fVar16 = (float)param_1[0x9e] - (float)(int)fStack_48 * param_2 * _DAT_008c409c;
        goto LAB_004b1cb9;
      }
      fVar16 = _DAT_008dba44 / (float)param_1[0x9f];
LAB_004b1d7f:
      param_1[0x9e] = (int)fVar16;
    }
    uVar14 = auStack_38[0];
    if ((auStack_38[0] == 0) && ((uStack_54._2_1_ != '\0' || (uStack_54._3_1_ != '\0')))) {
LAB_004b1dca:
      param_2 = (float)param_1[0x9b] - param_2;
LAB_004b1dd4:
      param_1[0x9b] = (int)param_2;
      if (_DAT_008c41ac <= (float)param_1[0x9b]) goto LAB_004b1e9c;
      iVar8 = FUN_00804af0();
      iVar8 = iVar8 + 1;
      iVar7 = iVar8;
      (**(code **)(*DAT_0097a0d8 + 0x10))(1,iVar8);
      FUN_0049fcf0(iVar7);
      if ((uVar14 == 0) && ((uStack_54._2_1_ != '\0' || (uStack_54._3_1_ != '\0')))) {
        fVar16 = (_DAT_008dba44 / (float)param_1[0xa1]) * (float)iVar8 + (float)param_1[0x9b];
      }
      else {
        fVar16 = (_DAT_008dba44 / (float)param_1[0x9c]) * (float)iVar8 + (float)param_1[0x9b];
      }
    }
    else {
      if (99 < (int)fStack_4c) {
        if ((uStack_54._2_1_ != '\0') || (uStack_54._3_1_ != '\0')) goto LAB_004b1dca;
        param_2 = (float)param_1[0x9b] - (float)(int)fStack_4c * param_2 * _DAT_008c409c;
        goto LAB_004b1dd4;
      }
      fVar16 = _DAT_008dba44 / (float)param_1[0x9c];
    }
    param_1[0x9b] = (int)fVar16;
  }
LAB_004b1e9c:
  if (param_1[4] == 5) {
    uVar9 = 1;
    iVar7 = (**(code **)(*DAT_0097a0d8 + 0x10))(1);
    DAT_0097ca80 = *(undefined4 *)(iVar7 + 0x48);
    iVar7 = (**(code **)(*DAT_0097a0d8 + 0x10))(2);
    DAT_0097ca84 = *(undefined4 *)(iVar7 + 0x48);
    piVar11 = (int *)FUN_004f4d60(2);
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 0xf0))();
    }
    uVar10 = FUN_00804af0();
    uVar23 = 1;
    (**(code **)(*DAT_0097a0d8 + 0x10))(1,uVar10);
    FUN_0049fcd0(uVar23);
    piVar11 = (int *)FUN_004f4d60(1);
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 0xf0))();
    }
    uVar10 = FUN_00804af0();
    (**(code **)(*DAT_0097a0d8 + 0x10))(2,uVar10);
    FUN_0049fcd0(uVar9);
  }
  uVar14 = 0xffffffff;
  if ((param_1[4] == 2) || (param_1[4] == 4)) {
    iVar7 = (**(code **)(*DAT_0097a0d8 + 0x10))(1);
    if ((*(int *)(iVar7 + 0x48) < 1) &&
       (iVar7 = (**(code **)(*DAT_0097a0d8 + 0x10))(2), *(int *)(iVar7 + 0x48) < 1)) {
      uVar14 = 0;
    }
    else {
      iVar7 = (**(code **)(*DAT_0097a0d8 + 0x10))(1);
      if (*(int *)(iVar7 + 0x48) < 1) {
        uVar14 = 2;
      }
      else {
        iVar7 = (**(code **)(*DAT_0097a0d8 + 0x10))(2);
        if (*(int *)(iVar7 + 0x48) < 1) {
          uVar14 = 1;
        }
      }
    }
  }
  fVar16 = (float)param_1[0x45];
  if (fVar16 != 0.0) {
    dVar3 = (double)(int)fVar16;
    if ((int)fVar16 < 0) {
      dVar3 = dVar3 + _DAT_008c3f40;
    }
    if (dVar3 < _DAT_009a2160) {
      iVar7 = param_1[4];
      if ((iVar7 == 2) || (iVar7 == 4)) {
        if (*(char *)((int)param_1 + 0x567) != '\0') {
          uVar14 = (*(char *)((int)param_1 + 0x567) == '\x01') + 1;
          goto LAB_004b21ca;
        }
        (**(code **)(*DAT_0097a0d8 + 0x10))(1);
        iVar7 = (**(code **)(*DAT_0097a0d8 + 0x10))(2);
        iVar7 = *(int *)(iVar7 + 0x48);
        fVar1 = (float)param_1[0x3e];
        if (param_1[0x3e] < 0) {
          fVar1 = fVar1 + _DAT_008c40a0;
        }
        fVar1 = fVar1 * (float)param_1[7] * _DAT_008dba40 * (float)param_1[0xa3];
      }
      else {
        if (iVar7 != 5) {
          iVar7 = (**(code **)(*DAT_0097a0d8 + 0x10))(1);
          iVar7 = *(int *)(iVar7 + 0x20);
          iVar8 = (**(code **)(*DAT_0097a0d8 + 0x10))(2);
          if (*(int *)(iVar8 + 0x20) < iVar7) {
            uVar14 = 1;
          }
          else {
            iVar7 = (**(code **)(*DAT_0097a0d8 + 0x10))(1);
            iVar7 = *(int *)(iVar7 + 0x20);
            iVar8 = (**(code **)(*DAT_0097a0d8 + 0x10))(2);
            uVar14 = (*(int *)(iVar8 + 0x20) <= iVar7) - 1 & 2;
          }
          goto LAB_004b21ca;
        }
        if (*(char *)((int)param_1 + 0x567) != '\0') {
          uVar14 = (*(char *)((int)param_1 + 0x567) == '\x01') + 1;
          goto LAB_004b21ca;
        }
        (**(code **)(*DAT_0097a0d8 + 0x10))(1);
        iVar7 = (**(code **)(*DAT_0097a0d8 + 0x10))(2);
        iVar7 = *(int *)(iVar7 + 0x48);
        fVar1 = (float)param_1[0x3e];
        if (param_1[0x3e] < 0) {
          fVar1 = fVar1 + _DAT_008c40a0;
        }
        fVar1 = fVar1 * (float)param_1[7] * _DAT_008dba40 * (float)param_1[0xa4];
      }
      if (fVar16 <= (float)iVar7 / fVar1) {
        if ((float)iVar7 / fVar1 <= fVar16) {
          uVar14 = 0;
        }
        else {
          uVar14 = 2;
        }
      }
      else {
        uVar14 = 1;
      }
      goto LAB_004b21ca;
    }
  }
  if (uVar14 == 0xffffffff) {
    return;
  }
LAB_004b21ca:
  (**(code **)(*DAT_0097a0d8 + 0x54))(uVar14);
  (**(code **)(*param_1 + 0x78))(2);
  iVar7 = param_1[4];
  if ((iVar7 == 2) || (iVar7 == 4)) {
    uVar14 = (**(code **)(*DAT_0097a0d8 + 0x58))();
    uVar14 = uVar14 & 0xff;
    if (uVar14 != 0) {
      fStack_48 = 0.0;
      (**(code **)(*DAT_0097a0d8 + 0x10))(1);
      iVar7 = (**(code **)(*DAT_0097a0d8 + 0x10))(2);
      fVar16 = (float)param_1[0x3e];
      if (param_1[0x3e] < 0) {
        fVar16 = fVar16 + _DAT_008c40a0;
      }
      fStack_14 = (float)*(int *)(iVar7 + 0x48) /
                  (fVar16 * (float)param_1[7] * _DAT_008dba40 * (float)param_1[0xa3]);
      if (uVar14 == 1) {
        if (fStack_14 < unaff_ESI) {
          fVar6 = unaff_ESI - fStack_14;
        }
      }
      else if ((uVar14 == 2) && (unaff_ESI < fStack_14)) {
        fVar6 = fStack_14 - unaff_ESI;
      }
      if ((float)param_1[0xf6] <= fVar6) {
        iVar7 = 2;
        if ((float)param_1[0xf7] <= fVar6) {
          iVar7 = 3;
        }
      }
      else {
        iVar7 = 1;
      }
      (**(code **)(*DAT_0097a0d8 + 0x5c))(iVar7);
      if (*(int *)(DAT_00971eac + 0x218) != 0) {
        return;
      }
      if (param_1[0xfb] == 0) {
        return;
      }
      if (0x10 < (uint)param_1[0xfb]) {
        return;
      }
      (**(code **)(*DAT_0097d76c + 0x20))();
      iVar8 = FUN_00406a20();
      if (iVar8 != 0) {
        param_1[0xf9] = param_1[0xf8];
        if (*(uint *)(iVar8 + 0xac) != uVar14) {
          iVar7 = iVar7 * -2;
        }
        param_1[0xf8] = param_1[0xf8] + iVar7;
      }
      iVar7 = param_1[0xfb] * 4;
      *(bool *)(param_1 + 0xfc) = param_1[0xf8] < *(int *)(&DAT_008db9bc + iVar7);
      if (*(int *)(&DAT_008db9fc + iVar7) < param_1[0xf8]) {
        param_1[0xf8] = *(int *)(&DAT_008db9fc + iVar7);
      }
      param_1[0xfd] =
           (int)((float)(param_1[0xf8] - *(int *)(&DAT_008db9bc + iVar7)) /
                (float)(*(int *)(&DAT_008db9fc + iVar7) - *(int *)(&DAT_008db9bc + iVar7)));
      return;
    }
    uVar9 = 0;
  }
  else {
    if (iVar7 != 5) {
      if (uVar14 != 0) {
        (**(code **)(*DAT_0097a0d8 + 0x5c))(1);
        return;
      }
      (**(code **)(*DAT_0097a0d8 + 0x5c))(0);
      return;
    }
    cVar5 = (**(code **)(*DAT_0097a0d8 + 0x58))();
    if (cVar5 == '\0') {
      (**(code **)(*DAT_0097a0d8 + 0x5c))(0);
      return;
    }
    fStack_40 = 0.0;
    (**(code **)(*DAT_0097a0d8 + 0x10))(1);
    iVar7 = (**(code **)(*DAT_0097a0d8 + 0x10))(2);
    fVar6 = (float)param_1[0x3e];
    if (param_1[0x3e] < 0) {
      fVar6 = fVar6 + _DAT_008c40a0;
    }
    fStack_c = (float)*(int *)(iVar7 + 0x48) /
               (fVar6 * (float)param_1[7] * _DAT_008dba40 * (float)param_1[0xa4]);
    fVar6 = fStack_48;
    if (cVar5 == '\x01') {
      if (fStack_c < unaff_EBX) {
        fVar6 = unaff_EBX - fStack_c;
      }
    }
    else if ((cVar5 == '\x02') && (unaff_EBX < fStack_c)) {
      fVar6 = fStack_c - unaff_EBX;
    }
    if ((float)param_1[0xf6] <= fVar6) {
      uVar9 = 2;
      if ((float)param_1[0xf7] <= fVar6) {
        uVar9 = 3;
      }
    }
    else {
      uVar9 = 1;
    }
  }
  (**(code **)(*DAT_0097a0d8 + 0x5c))(uVar9);
  return;
}


