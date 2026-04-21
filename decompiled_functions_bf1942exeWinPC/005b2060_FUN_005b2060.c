// Function: FUN_005b2060
// Address: 005b2060


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x005b2d72) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005b2060(int param_1,int param_2,uint param_3,int *param_4)

{
  short sVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined2 *puVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  char cVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  float *pfVar18;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar19;
  uint uVar20;
  int iVar21;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar22;
  undefined4 uVar23;
  int iVar24;
  short unaff_BX;
  uint uVar25;
  int *unaff_EBP;
  int *piVar26;
  int unaff_ESI;
  int *piVar27;
  int unaff_EDI;
  int *piStack_103d8;
  uint uStack_103cc;
  undefined4 *puStack_103c0;
  int iStack_103ac;
  int *piStack_10394;
  float fStack_10388;
  float fStack_10384;
  undefined4 *puStack_10380;
  int iStack_1037c;
  int iStack_10378;
  undefined4 uStack_10374;
  int iStack_10370;
  int *piStack_1036c;
  int *piStack_10368;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10364 [4];
  int iStack_10360;
  undefined4 uStack_1035c;
  undefined4 uStack_10358;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10350 [8];
  undefined4 uStack_10348;
  undefined4 uStack_10344;
  undefined4 uStack_10340;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1033c [4];
  int iStack_10338;
  undefined4 uStack_10334;
  undefined4 uStack_10330;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1032c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10328 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10308 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_102f0 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_102ec [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_102d8 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_102cc [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_102c0 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_102a0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10294 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10284 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10278 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10268 [620];
  undefined4 local_fffc [16382];
  undefined4 local_4;
  
  uVar16 = param_3;
  local_4 = 0x5b206a;
  if (9 < param_3) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10364,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1033c,"");
    iVar14 = FUN_005821a0();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar14 + 0x40),
                    "SUPPORT MAX 10 lods");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1033c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10364);
  }
  *(undefined4 *)(param_1 + 0x1b4 + uVar16 * 4) = 0;
  iVar14 = FUN_00627900();
  if (*(int *)(iVar14 + 4) == 0) {
    iStack_10378 = 0;
  }
  else {
    iStack_10378 = (*(int *)(iVar14 + 8) - *(int *)(iVar14 + 4)) / 0x1c;
  }
  iStack_1037c = param_3 * 0x10 + 0x1dc + param_1;
  FUN_008315a0();
  iStack_10360 = 0;
  uStack_1035c = 0;
  uStack_10358 = 0;
  FUN_005af9f0();
  puVar15 = local_fffc + 1;
  iVar24 = 0x1000;
  do {
    puVar15[-1] = 0;
    *puVar15 = 0;
    puVar15[1] = 0;
    puVar15 = puVar15 + 4;
    iVar24 = iVar24 + -1;
  } while (iVar24 != 0);
  iVar24 = *(int *)(iVar14 + 4);
  if (iVar24 != *(int *)(iVar14 + 8)) {
    do {
      FUN_005b0120();
      iVar24 = iVar24 + 0x1c;
    } while (iVar24 != *(int *)(iVar14 + 8));
  }
  piStack_103d8 = (int *)0x0;
  for (uStack_103cc = 0;
      (piVar2 = *(int **)(param_2 + 4), piVar2 != (int *)0x0 &&
      (uStack_103cc < (uint)((*(int *)(param_2 + 8) - (int)piVar2) / 0x98)));
      uStack_103cc = uStack_103cc + 1) {
    piVar27 = *(int **)((int)(piStack_103d8 + 9) + (int)piVar2);
    if (piVar27 == (int *)0x0) {
      iVar14 = 0x1000;
      puVar15 = &param_2;
      do {
        if (puVar15[-4] != 0) {
          FUN_0045bb60();
        }
        iVar14 = iVar14 + -1;
        puVar15[-4] = 0;
        puVar15[-3] = 0;
        puVar15[-2] = 0;
        puVar15 = puVar15 + -4;
      } while (iVar14 != 0);
      if (iStack_10360 == 0) {
        return;
      }
      goto LAB_005b2ddb;
    }
    uVar16 = (**(code **)(*piVar27 + 0x28))();
    uStack_10348 = 0;
    uStack_10344 = 0;
    uStack_10340 = 0;
    FUN_005afa60();
    FUN_005afa60();
    iStack_10370 = 0;
    uStack_10374 = 0;
    FUN_00629d40();
    puStack_10380 = (undefined4 *)0x0;
    cVar13 = (**(code **)(*piVar27 + 0xc))();
    puVar15 = puStack_10380;
    if (cVar13 == '\0') {
      iVar14 = 0x1000;
      puVar15 = &param_2;
      do {
        if (puVar15[-4] != 0) {
          FUN_0045bb60();
        }
        iVar14 = iVar14 + -1;
        puVar15[-4] = 0;
        puVar15[-3] = 0;
        puVar15[-2] = 0;
        puVar15 = puVar15 + -4;
      } while (iVar14 != 0);
      goto LAB_005b2dd9;
    }
    uVar25 = 0;
    if (puStack_10380 == (undefined4 *)0x0) {
      iVar14 = 0x1000;
      puVar15 = &param_2;
      do {
        if (puVar15[-4] != 0) {
          FUN_0045bb60();
        }
        iVar14 = iVar14 + -1;
        puVar15[-4] = 0;
        puVar15[-3] = 0;
        puVar15[-2] = 0;
        puVar15 = puVar15 + -4;
      } while (iVar14 != 0);
      goto LAB_005b2dd9;
    }
    puStack_103c0 = puStack_10380;
    iVar14 = (int)(piVar2 + 0x15) + (int)piStack_103d8;
    FUN_005af4c0();
    piVar26 = (int *)(param_1 + 0x1b4 + param_3 * 4);
    *piVar26 = *piVar26 + uVar16 * 0x20;
    if (uVar16 != 0) {
      piStack_1036c = (int *)((int)(piVar2 + 0x1a) + (int)piStack_103d8);
      piStack_10394 = (int *)((int)(piVar2 + 0x1e) + (int)piStack_103d8);
      piStack_10368 = (int *)((int)(piVar2 + 0x22) + (int)piStack_103d8);
      iVar24 = 0;
      do {
        puVar17 = (undefined4 *)(*piStack_1036c + iVar24);
        *puVar17 = *puVar15;
        puVar17[1] = puVar15[1];
        puVar17[2] = puVar15[2];
        puVar17 = (undefined4 *)(*piStack_10394 + iVar24);
        *puVar17 = puVar15[3];
        puVar17[1] = puVar15[4];
        puVar17[2] = puVar15[5];
        pfVar18 = (float *)(*piStack_10394 + iVar24);
        fVar3 = *pfVar18;
        fStack_10388 = pfVar18[1];
        fStack_10384 = pfVar18[2];
        fVar4 = fStack_10384 * _DAT_009ab6e8;
        fVar7 = fStack_10388 * _DAT_009ab6d8;
        fVar5 = fVar3 * _DAT_009ab6c8;
        fVar8 = fStack_10384 * _DAT_009ab6e4;
        fVar10 = fStack_10388 * _DAT_009ab6d4;
        fVar9 = fVar3 * _DAT_009ab6c4;
        *pfVar18 = fStack_10388 * _DAT_009ab6d0 +
                   fStack_10384 * _DAT_009ab6e0 + fVar3 * _DAT_009ab6c0;
        pfVar18[1] = fVar9 + fVar10 + fVar8;
        pfVar18[2] = fVar5 + fVar7 + fVar4;
        pfVar18 = (float *)(*piStack_10394 + iVar24);
        fVar3 = *pfVar18;
        fVar4 = pfVar18[1];
        fVar5 = pfVar18[2];
        fVar7 = fVar5 * _DAT_009ab728;
        fVar9 = fVar4 * _DAT_009ab718;
        fVar8 = fVar3 * _DAT_009ab708;
        fVar10 = fVar5 * _DAT_009ab724;
        fVar12 = fVar4 * _DAT_009ab714;
        fVar11 = fVar3 * _DAT_009ab704;
        *pfVar18 = fVar3 * _DAT_009ab700 + fVar4 * _DAT_009ab710 + fVar5 * _DAT_009ab720;
        pfVar18[1] = fVar11 + fVar12 + fVar10;
        pfVar18[2] = fVar8 + fVar9 + fVar7;
        iVar21 = *piStack_10368;
        *(undefined4 *)(iVar21 + uVar25 * 8) = puVar15[6];
        *(undefined4 *)(iVar21 + 4 + uVar25 * 8) = puVar15[7];
        puStack_103c0 = (undefined4 *)FUN_005aeab0();
        iVar21 = *(int *)(iVar14 + 4);
        if ((iVar21 == 0) ||
           ((uint)(*(int *)(iVar14 + 0xc) - iVar21 >> 1) <=
            (uint)(*(int *)(iVar14 + 8) - iVar21 >> 1))) {
          FUN_005aec20();
        }
        else {
          puVar6 = *(undefined2 **)(iVar14 + 8);
          if (puVar6 != (undefined2 *)0x0) {
            *puVar6 = puStack_103c0._0_2_;
          }
          *(undefined2 **)(iVar14 + 8) = puVar6 + 1;
        }
        if (puStack_103c0 != (undefined4 *)0xffffffff) {
          *param_4 = *param_4 + 1;
        }
        uVar25 = uVar25 + 1;
        iVar24 = iVar24 + 0xc;
        puVar15 = puVar15 + 8;
      } while (uVar25 < uVar16);
    }
    iVar24 = iStack_1037c;
    (**(code **)(*piVar27 + 0x10))();
    if (*(int *)(iVar14 + 4) == 0) {
      piVar26 = (int *)0x0;
    }
    else {
      piVar26 = (int *)(*(int *)(iVar14 + 8) - *(int *)(iVar14 + 4) >> 1);
    }
    if ((piVar26 != piVar27) || ((piStack_10394 == (int *)0x0 && (param_2 == 0)))) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_102ec,"")
      ;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10308,"")
      ;
      iVar14 = FUN_005821a0();
      pbVar22 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                (puStack_103c0 + 0x9f);
      pbVar19 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                (iVar14 + 0x40),
                                "no vertices from skin matched against the geometry. ");
      std::operator<<(pbVar19,pbVar22);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10308);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_102ec);
    }
    cVar13 = (**(code **)(*piVar2 + 0xc))();
    if (cVar13 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_10330,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_102c0,"")
      ;
      iVar14 = FUN_005821a0();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar14 + 0x40),
                      "fail to lock ib");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_102c0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_10330);
    }
    uVar25 = 0;
    iVar14 = (**(code **)(*piVar2 + 0x18))();
    piVar27 = piVar2;
    if (iVar14 != 0) {
      piStack_103d8 = (int *)(unaff_ESI + 0x58 + unaff_EDI);
      do {
        iVar14 = (int)*(short *)(*piStack_103d8 + (uint)*(ushort *)(iStack_103ac + uVar25 * 2) * 2);
        if ((-1 < iVar14) && (*(char *)(iStack_10370 + iVar14) == '\0')) {
          *(undefined1 *)(iStack_10370 + iVar14) = 1;
          iVar21 = *(int *)(iVar24 + 4);
          if ((iVar21 == 0) ||
             ((uint)(*(int *)(iVar24 + 0xc) - iVar21 >> 2) <=
              (uint)(*(int *)(iVar24 + 8) - iVar21 >> 2))) {
            FUN_00831640();
          }
          else {
            piVar27 = *(int **)(iVar24 + 8);
            if (piVar27 != (int *)0x0) {
              *piVar27 = iVar14;
            }
            *(int **)(iVar24 + 8) = piVar27 + 1;
          }
        }
        uVar25 = uVar25 + 1;
        uVar20 = (**(code **)(*unaff_EBP + 0x18))();
        piVar27 = unaff_EBP;
      } while (uVar25 < uVar20);
    }
    (**(code **)(*piVar27 + 0x10))();
    *(undefined4 *)((int)(piVar2 + 0x12) + (int)piStack_103d8) = 0;
    iStack_10338 = 0;
    uStack_10334 = 0;
    uStack_10330 = 0;
    if (iStack_10378 != 0) {
      FUN_00831640();
    }
    iVar14 = iStack_10338;
    for (uVar25 = 0;
        (*(int *)(iVar24 + 4) != 0 &&
        (uVar25 < (uint)(*(int *)(iVar24 + 8) - *(int *)(iVar24 + 4) >> 2))); uVar25 = uVar25 + 1) {
      *(uint *)(iStack_10338 +
               *(int *)(*(int *)((param_3 + 0x1e) * 0x10 + param_1) + uVar25 * 4) * 4) = uVar25;
    }
    uVar25 = 0;
    if (uVar16 != 0) {
      do {
        sVar1 = *(short *)(*(int *)((int)(piVar2 + 0x16) + (int)piStack_103d8) + uVar25 * 2);
        if (-1 < sVar1) {
          iVar24 = *(int *)(iVar14 + sVar1 * 4);
          if (iVar24 < 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_10294,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_102cc,"");
            iVar24 = FUN_005821a0();
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar24 + 0x40),
                            "Skin remap error");
            FUN_00582270();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_102cc);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_10294);
          }
          else {
            *(short *)(*(int *)((int)(piVar2 + 0x16) + (int)piStack_103d8) + uVar25 * 2) =
                 (short)iVar24;
          }
        }
        uVar25 = uVar25 + 1;
      } while (uVar25 < uVar16);
    }
    if (iVar14 != 0) {
      FUN_0045bb60();
    }
    piStack_103d8 = piStack_103d8 + 0x26;
    iStack_10338 = 0;
    uStack_10334 = 0;
    uStack_10330 = 0;
  }
  iVar14 = 0;
  for (uStack_103cc = 0;
      (iVar24 = *(int *)(param_2 + 4), iVar24 != 0 &&
      (uStack_103cc < (uint)((*(int *)(param_2 + 8) - iVar24) / 0x98)));
      uStack_103cc = uStack_103cc + 1) {
    uVar16 = (**(code **)(**(int **)(iVar14 + 0x30 + iVar24) + 0x18))();
    if (uVar16 != 0) {
      FUN_005aec20();
    }
    cVar13 = (**(code **)(**(int **)(iVar14 + 0x30 + iVar24) + 0xc))();
    if (cVar13 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_102d8,"")
      ;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_102a0,"")
      ;
      iVar21 = FUN_005821a0();
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar21 + 0x40),
                      "fail to lock ib");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_102a0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_102d8);
    }
    uVar25 = 0;
    if (uVar16 != 0) {
      do {
        *(short *)((int)puStack_103c0 + uVar25 * 2) =
             *(short *)((int)unaff_EBP + uVar25 * 2) + unaff_BX;
        uVar25 = uVar25 + 1;
      } while (uVar25 < uVar16);
    }
    (**(code **)(**(int **)(iVar14 + 0x30 + iVar24) + 0x10))();
    piVar2 = *(int **)(iVar14 + 0x30 + iVar24);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
      *(undefined4 *)(iVar14 + 0x30 + iVar24) = 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1032c,"");
    iVar14 = *DAT_009a99d4;
    iVar21 = 0;
    pbVar22 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_10268,"AnimatedMesh/");
    std::operator+(abStack_10284,pbVar22);
    (**(code **)(iVar14 + 0x14))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10294);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10278);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1033c);
    iVar14 = 0;
    uVar23 = (**(code **)(*DAT_009a99d4 + 0x20))(1);
    piVar2 = *(int **)(iVar21 + 0x30 + iVar24);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
      *(undefined4 *)(iVar21 + 0x30 + iVar24) = 0;
    }
    *(undefined4 *)(iVar21 + 0x30 + iVar24) = uVar23;
    uVar23 = (**(code **)(*DAT_009a99d4 + 0x20))(4);
    piVar2 = *(int **)(iVar14 + 0x50 + iVar24);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
      *(undefined4 *)(iVar14 + 0x50 + iVar24) = 0;
    }
    *(undefined4 *)(iVar14 + 0x50 + iVar24) = uVar23;
    (**(code **)(*DAT_009a99d4 + 0x18))();
    cVar13 = (**(code **)(**(int **)(iVar14 + 0x30 + iVar24) + 0xc))(&stack0xfffefbf8,0);
    if (cVar13 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10328,"")
      ;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_102f0,"")
      ;
      iVar14 = FUN_005821a0(4,abStack_102f0,0,abStack_10328);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar14 + 0x40),
                      "fail to lock ib");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_102f0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10328);
    }
    cVar13 = (**(code **)(**(int **)(iVar24 + 0x50) + 0xc))(&stack0xfffefbf8,0,0);
    if (cVar13 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &fStack_10388,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10350,"")
      ;
      iVar14 = FUN_005821a0(4,abStack_10350,0,&fStack_10388);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar14 + 0x40),
                      "fail to lock shadowIb");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10350);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &fStack_10388);
    }
    uVar25 = 0;
    if (uVar16 != 0) {
      do {
        *(undefined2 *)(uVar25 * 2) = *(undefined2 *)(iVar21 + uVar25 * 2);
        *(undefined2 *)(uVar16 + uVar25 * 2) = *(undefined2 *)(uVar25 * 2);
        uVar25 = uVar25 + 1;
      } while (uVar25 < uVar16);
    }
    (**(code **)(**(int **)(iVar24 + 0x30) + 0x10))();
    (**(code **)(**(int **)(iVar24 + 0x50) + 0x10))();
    (**(code **)(**(int **)(iVar24 + 0x24) + 0x28))();
    iVar14 = 0x98;
  }
  iVar14 = 0x1000;
  puVar15 = &param_2;
  do {
    if (puVar15[-4] != 0) {
      FUN_0045bb60();
    }
    iVar14 = iVar14 + -1;
    puVar15[-4] = 0;
    puVar15[-3] = 0;
    puVar15[-2] = 0;
    puVar15 = puVar15 + -4;
  } while (iVar14 != 0);
LAB_005b2dd9:
  if (iStack_10360 != 0) {
LAB_005b2ddb:
    FUN_0045bb60();
  }
  return;
}


