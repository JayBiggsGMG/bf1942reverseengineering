// Function: FUN_005ff3d0
// Address: 005ff3d0


/* WARNING: Removing unreachable block (ram,0x00600627) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_005ff3d0(float param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  int *piVar9;
  int **ppiVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar14;
  int iVar15;
  int iVar16;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar17;
  uint uVar18;
  int iVar19;
  uint *puVar20;
  int *piVar21;
  uint unaff_ESI;
  float *pfVar22;
  undefined4 *puVar23;
  int iVar24;
  int *unaff_EDI;
  uint uVar25;
  float *pfVar26;
  undefined4 *puVar27;
  float10 fVar28;
  uint in_stack_fffffad8;
  undefined8 in_stack_fffffaf4;
  undefined8 uVar29;
  undefined2 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float *pfVar34;
  float fVar35;
  char *pcVar36;
  undefined1 *puVar37;
  undefined1 *puStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4b8;
  int iStack_4a4;
  int *piStack_4a0;
  uint uStack_49c;
  float fStack_498;
  float fStack_494;
  int iStack_490;
  uint uStack_48c;
  int *piStack_488;
  float fStack_484;
  float *pfStack_480;
  int *piStack_47c;
  int *piStack_478;
  float local_474 [4];
  float fStack_464;
  float fStack_460;
  undefined4 uStack_45c;
  int iStack_44c;
  int *piStack_448;
  int *piStack_444;
  int *piStack_440;
  undefined4 uStack_43c;
  int iStack_438;
  float fStack_434;
  float fStack_430;
  float fStack_42c;
  float fStack_428;
  undefined4 uStack_420;
  int *piStack_410;
  int *piStack_40c;
  uint uStack_408;
  int iStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  float fStack_3f8;
  float fStack_3f4;
  float fStack_3f0;
  int iStack_3ec;
  float fStack_3e8;
  float fStack_3e4;
  int *piStack_3e0;
  int *piStack_3dc;
  int *piStack_3d8;
  int iStack_3d4;
  int *piStack_3d0;
  int *piStack_3cc;
  int iStack_3c4;
  undefined1 auStack_3c0 [20];
  float fStack_3ac;
  int *piStack_3a4;
  int *piStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  int *piStack_394;
  uint uStack_390;
  int iStack_38c;
  int *piStack_388;
  undefined4 uStack_384;
  int *piStack_380;
  float fStack_37c;
  float fStack_378;
  float fStack_374;
  float fStack_370;
  float fStack_36c;
  float afStack_368 [4];
  int *piStack_358;
  int *piStack_354;
  undefined4 uStack_350;
  float fStack_34c;
  undefined4 uStack_348;
  int *piStack_344;
  int *piStack_340;
  int *piStack_338;
  undefined4 uStack_334;
  int *piStack_330;
  float fStack_328;
  float *pfStack_324;
  int *piStack_320;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2e8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2b0 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2a8 [12];
  undefined1 auStack_29c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_294 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_280 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_27c [4];
  int aiStack_278 [2];
  undefined1 auStack_270 [52];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_23c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_234 [4];
  undefined1 auStack_230 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_22c [4];
  undefined1 auStack_228 [8];
  undefined1 auStack_220 [540];
  
  DAT_009bfd58 = '\0';
  local_474[0] = param_1;
  piVar5 = (int *)FUN_00509020();
  if ((((piVar5 == (int *)0x0) ||
       (piVar5 = (int *)(**(code **)(*piVar5 + 8))(), piVar5 == (int *)0x0)) ||
      (piStack_394 = piVar5, cVar2 = (**(code **)(*piVar5 + 0xc))(), cVar2 == '\0')) ||
     (uStack_49c = (**(code **)(*piVar5 + 0x10))(), uStack_49c == 0)) {
    return 0;
  }
  (**(code **)(**(int **)(DAT_00971eac + 0xc4) + 0x40))();
  uStack_4c0 = &iStack_3c4;
  puStack_4c4 = auStack_3c0;
  (**(code **)(*DAT_009a99d4 + 0x40))(&iStack_3d4);
  iStack_3ec = (int)param_1 + 0x48;
  if (*(int *)((int)param_1 + 0x4c) == 0) {
    piStack_3cc = (int *)0x0;
  }
  else {
    piStack_3cc = (int *)(*(int *)((int)param_1 + 0x50) - *(int *)((int)param_1 + 0x4c) >> 6);
  }
  uStack_39c = 0;
  uStack_398 = 0;
  piStack_394 = (int *)0x0;
  FUN_005ff210(*param_2,&piStack_3a0);
  iVar6 = *(int *)((int)param_1 + 0x4c);
  uStack_4b8 = (int *)&LAB_005fc360;
  if (iVar6 != *(int *)((int)param_1 + 0x50)) {
    do {
      if ((*(char *)(iVar6 + 0x30) != '\0') || (*(char *)(iVar6 + 0x31) != '\0')) {
        uStack_4b8 = (int *)CONCAT13(1,(undefined3)uStack_4b8);
      }
      iVar6 = iVar6 + 0x40;
    } while (iVar6 != *(int *)((int)param_1 + 0x50));
    if ((uStack_4b8._3_1_ != '\0') && (*(int *)((int)param_1 + 0x24) == 0)) {
      FUN_005fecd0(param_2);
    }
  }
  iVar6 = (int)(0x40000 /
               (ulonglong)(uint)(*(int *)((int)param_1 + 0x68) * *(int *)((int)param_1 + 0x68))) + 1
  ;
  piStack_440 = (int *)FUN_0045baf0(iVar6 * 0x78);
  if (piStack_440 == (int *)0x0) {
    piStack_488 = (int *)0x0;
  }
  else {
    FUN_00401140(piStack_440,0x28,iVar6 * 3,&LAB_005fcbc0);
    piStack_488 = piStack_440;
  }
  puVar37 = (undefined1 *)0x5ff56f;
  uStack_420 = FUN_0045baf0(iVar6 * 0xc);
  piVar5 = *(int **)((int)param_1 + 0x68);
  piStack_444 = piVar5;
  iStack_438 = (int)piVar5 * (int)piVar5;
  iVar6 = (**(code **)(*DAT_009a99d4 + 0xd4))();
  if (iVar6 == 4) {
    iStack_438 = (int)piVar5 * (int)piVar5 * 2;
  }
  uStack_400 = (undefined4)(0x200 / ZEXT48(piVar5));
  if ((uStack_4b8._3_1_ != '\0') &&
     (iVar6 = *(int *)((int)param_1 + 0x4c), iVar6 != *(int *)((int)param_1 + 0x50))) {
    do {
      uVar11 = DAT_00903b54;
      if (*(int **)(iVar6 + 0x3c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar6 + 0x3c) + 4))();
      }
      puVar37 = DAT_00903ad8;
      piVar5 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(uVar11,DAT_00903ad8,0);
      fVar32 = _DAT_009bfda0;
      *(int **)(iVar6 + 0x3c) = piVar5;
      (**(code **)(*piVar5 + 0x14))(fVar32 * *(float *)(iVar6 + 0x28));
      (**(code **)(**(int **)(iVar6 + 0x3c) + 0x28))(0x3a83126f);
      (**(code **)(**(int **)(iVar6 + 0x3c) + 0x38))(0x3f800000);
      iVar6 = iVar6 + 0x40;
    } while (iVar6 != *(int *)((int)param_1 + 0x50));
  }
  piVar5 = (int *)0x0;
  piVar21 = (int *)(*(int *)((int)param_1 + 100) + -1);
  piStack_3d8 = (int *)0x0;
  piStack_40c = (int *)0x0;
  uStack_408 = 0;
  iStack_404 = 0;
  local_474[1] = 0.0;
  piStack_47c = piVar21;
  piVar7 = (int *)(**(code **)(*DAT_0097d764 + 0x70))();
  pfVar8 = (float *)(**(code **)(*piVar7 + 0x34))();
  piStack_3e0 = (int *)pfVar8[2];
  piStack_3dc = (int *)pfVar8[1];
  fStack_34c = *pfVar8;
  if (*(char *)((int)param_1 + 0x60) == '\0') {
    piVar7 = (int *)0x5ff731;
    piVar9 = (int *)(**(code **)(*unaff_EDI + 0xc))();
    if (piVar21 < piVar9) {
      do {
        piVar9 = (int *)(**(code **)(*uStack_4b8 + 0x10))(aiStack_278,&piStack_3d8);
        piVar5 = (int *)((int)piVar5 + *piVar9);
        puStack_4c4 = puStack_4c4 + 1;
        ppiVar10 = (int **)(**(code **)(iStack_3c4 + 0xc))();
        piStack_478 = piVar5;
      } while (&piStack_3d8 < ppiVar10);
    }
  }
  else {
    fStack_428 = (float)piStack_3e0 - (float)param_2[3];
    fStack_42c = (float)piStack_3dc - (float)param_2[2];
    fStack_430 = fStack_34c - (float)param_2[1];
    fStack_3f8 = fStack_430;
    fStack_3f4 = fStack_42c;
    fStack_3f0 = fStack_428;
    piVar21 = (int *)FUN_005fca20(&fStack_3f8,unaff_EDI);
    puVar37 = auStack_270;
    piVar7 = piVar21;
    piStack_47c = piVar21;
    pfVar8 = (float *)(**(code **)(*unaff_EDI + 0x10))(puVar37);
    piVar5 = (int *)*pfVar8;
    piStack_478 = piVar5;
  }
  piStack_448 = piVar5;
  fVar28 = (float10)FUN_00581960();
  fStack_3ac = (float)fVar28;
  uVar11 = FUN_00403db0();
  cVar2 = FUN_005fc720(uVar11);
  piVar5 = (int *)(**(code **)(*uStack_4b8 + 0xc))();
  uVar30 = (undefined2)((ulonglong)in_stack_fffffaf4 >> 0x30);
  if (piVar21 < piVar5) {
    do {
      (**(code **)(*uStack_4b8 + 0x10))(aiStack_278,fStack_484);
      iStack_404 = aiStack_278[0];
      if (aiStack_278[0] != 0) {
        uStack_390 = uStack_408 * uStack_408;
        do {
          if (*(int *)((int)fStack_3f4 + 4) == 0) {
            uVar25 = 0;
          }
          else {
            uVar25 = *(int *)((int)fStack_3f4 + 8) - *(int *)((int)fStack_3f4 + 4) >> 6;
          }
          uVar25 = (**(code **)(*uStack_4b8 + 0x14))(fStack_484,uStack_390 / uVar25,iStack_490);
          uVar30 = (undefined2)((ulonglong)in_stack_fffffaf4 >> 0x30);
          uStack_48c = uVar25;
          if (uVar25 == 0) break;
          if (DAT_009bfd58 != '\0') goto LAB_00600d6b;
          FUN_00455d50();
          fVar28 = (float10)FUN_00581960();
          pfStack_480 = (float *)(float)fVar28;
          if (uStack_4c0._3_1_ != '\0') {
            (**(code **)(*DAT_009a99d4 + 0x58))(*(undefined4 *)((int)param_1 + 0x74),0);
            (**(code **)(*DAT_009a99d4 + 0x54))(1,0xffffff,0x3f800000,0);
            (**(code **)(*DAT_009a99d4 + 0x4c))();
          }
          iStack_4a4 = 0;
          unaff_ESI = unaff_ESI & 0xffffff;
          if (uVar25 != 0) {
            puVar12 = (undefined1 *)(iStack_490 + 0x24);
            uVar18 = uVar25;
            do {
              *puVar12 = 0;
              puVar12 = puVar12 + 0x28;
              uVar18 = uVar18 - 1;
            } while (uVar18 != 0);
          }
          pfVar8 = *(float **)((int)param_1 + 0x4c);
          if (pfVar8 != *(float **)((int)param_1 + 0x50)) {
            do {
              uStack_49c = 0;
              if (uStack_48c != 0) {
                do {
                  pfVar34 = (float *)(iStack_490 + uStack_49c * 0x28);
                  fVar32 = *(float *)((int)fStack_494 + 0x6c);
                  pfVar22 = pfVar34;
                  pfVar26 = local_474;
                  for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
                    *pfVar26 = *pfVar22;
                    pfVar22 = pfVar22 + 1;
                    pfVar26 = pfVar26 + 1;
                  }
                  local_474[0] = local_474[3] * fVar32 + local_474[0];
                  fVar31 = fVar32 * fStack_464 + local_474[1];
                  fVar32 = fStack_460 * fVar32 + local_474[2];
                  local_474[1] = fVar31;
                  local_474[2] = fVar32;
                  if (cVar2 == '\0') {
                    local_474[2] = fVar31 * (float)param_2[10] +
                                   fVar32 * (float)param_2[0xe] + local_474[0] * (float)param_2[6] +
                                   (float)param_2[0x12];
                    local_474[1] = fVar31 * (float)param_2[9] +
                                   fVar32 * (float)param_2[0xd] + local_474[0] * (float)param_2[5] +
                                   (float)param_2[0x11];
                    local_474[0] = local_474[0] * (float)param_2[4] +
                                   fVar31 * (float)param_2[8] + fVar32 * (float)param_2[0xc] +
                                   (float)param_2[0x10];
                  }
                  if ((*(float *)((int)fStack_494 + 0x5c) < (float)_DAT_008c41ac) ||
                     ((fStack_3e8 - local_474[2]) * (fStack_3e8 - local_474[2]) +
                      (fStack_3e4 - local_474[1]) * (fStack_3e4 - local_474[1]) +
                      ((float)piStack_354 - local_474[0]) * ((float)piStack_354 - local_474[0]) <=
                      *(float *)((int)fStack_494 + 0x5c) * *(float *)((int)fStack_494 + 0x5c))) {
                    if (cVar2 == '\0') {
                      fVar32 = fStack_464 * (float)param_2[10];
                      fVar31 = local_474[3] * (float)param_2[6];
                      fVar33 = local_474[3] * (float)param_2[5];
                      local_474[3] = local_474[3] * (float)param_2[4] +
                                     fStack_460 * (float)param_2[0xc] +
                                     fStack_464 * (float)param_2[8];
                      fStack_464 = fVar33 + fStack_460 * (float)param_2[0xd] +
                                            fStack_464 * (float)param_2[9];
                      fStack_460 = fVar31 + fStack_460 * (float)param_2[0xe] + fVar32;
                    }
                    uVar25 = iStack_4a4 * uStack_48c + uStack_49c;
                    piVar5 = (int *)(local_474[3] * pfVar8[5] +
                                    fStack_460 * pfVar8[7] + fStack_464 * pfVar8[6]);
                    piVar21 = _DAT_008c53c8;
                    if (((float)piVar5 <= (float)_DAT_008c53c8) &&
                       (piVar21 = piVar5, (float)piVar5 < (float)_DAT_008c41ac)) {
                      piVar21 = _DAT_008c41ac;
                    }
                    *(int **)((int)fStack_428 + uVar25 * 4) = piVar21;
                    if ((pfVar8[9] != (float)_DAT_008c41ac) && (uStack_4c0._3_1_ != '\0')) {
                      unaff_ESI = CONCAT13(1,(int3)unaff_ESI);
                      (**(code **)(*DAT_009a99d4 + 0x3c))
                                ((uVar25 % uStack_408) * iStack_44c,
                                 (uVar25 / uStack_408) * iStack_44c,iStack_44c,iStack_44c);
                      if (*(char *)(pfVar8 + 4) == '\0') {
                        if ((((float)_DAT_008c41ac != pfVar8[5]) || (pfVar8[6] != 1.0)) ||
                           ((float)_DAT_008c41ac != pfVar8[7])) {
                          piStack_388 = _DAT_008c41ac;
                          ppiVar10 = &piStack_388;
                          piStack_380 = _DAT_008c41ac;
                          pfVar34 = &fStack_370;
                          afStack_368[0] = (float)piStack_47c + pfVar8[7];
                          uStack_384 = 0x3f800000;
                          fStack_36c = (float)pfStack_480 + pfVar8[6];
                          fStack_370 = fStack_484 + pfVar8[5];
                          goto LAB_005ffe2c;
                        }
                        piStack_3e0 = _DAT_008c41ac;
                        piStack_3d8 = _DAT_008c41ac;
                        piStack_3dc = (int *)0x3f800000;
                        piStack_3d0 = _DAT_008c41ac;
                        piStack_3cc = _DAT_008c41ac;
                        piStack_338 = _DAT_008c41ac;
                        piStack_410 = _DAT_008c41ac;
                        uStack_334 = 0x3f800000;
                        piStack_40c = _DAT_008c41ac;
                        piStack_330 = _DAT_008c41ac;
                        iStack_3d4 = 0x3f800000;
                        uStack_348 = 0x3f800000;
                        piStack_344 = _DAT_008c41ac;
                        piStack_340 = _DAT_008c41ac;
                        uStack_408 = 0x3f800000;
                        piStack_358 = _DAT_008c41ac;
                        piStack_354 = _DAT_008c41ac;
                        uStack_350 = 0x3f800000;
                      }
                      else {
                        piStack_440 = (int *)(pfVar8[2] - (float)piStack_47c);
                        piStack_444 = (int *)(pfVar8[1] - (float)pfStack_480);
                        piStack_448 = (int *)(*pfVar8 - fStack_484);
                        uStack_4c0 = (int *)SQRT((float)piStack_448 * (float)piStack_448 +
                                                 (float)piStack_440 * (float)piStack_440 +
                                                 (float)piStack_444 * (float)piStack_444);
                        piVar5 = (int *)((float)_DAT_008c53c8 -
                                        ((float)uStack_4c0 / pfVar8[3]) *
                                        ((float)uStack_4c0 / pfVar8[3]));
                        piVar21 = _DAT_008c53c8;
                        if (((float)piVar5 <= (float)_DAT_008c53c8) &&
                           (piVar21 = piVar5, (float)piVar5 < (float)_DAT_008c41ac)) {
                          piVar21 = _DAT_008c41ac;
                        }
                        fStack_42c = (float)_DAT_008c53c8 / (float)uStack_4c0;
                        fStack_434 = (float)piStack_448 * fStack_42c;
                        fStack_430 = (float)piStack_444 * fStack_42c;
                        fStack_42c = (float)piStack_440 * fStack_42c;
                        piVar9 = (int *)(fStack_42c * local_474[1] +
                                        fStack_430 * local_474[0] + fStack_434 * (float)piStack_478)
                        ;
                        piVar5 = _DAT_008c53c8;
                        if (((float)piVar9 <= (float)_DAT_008c53c8) &&
                           (piVar5 = piVar9, (float)piVar9 < (float)_DAT_008c41ac)) {
                          piVar5 = _DAT_008c41ac;
                        }
                        ppiVar10 = &piStack_394;
                        pfVar34 = &fStack_37c;
                        *(float *)(iStack_438 + uVar25 * 4) = (float)piVar21 * (float)piVar5;
                        piStack_394 = (int *)0x0;
                        uStack_390 = 0x3f800000;
                        iStack_38c = 0;
                        fStack_374 = fStack_42c + (float)piStack_47c;
                        fStack_378 = fStack_430 + (float)pfStack_480;
                        fStack_37c = fStack_434 + fStack_484;
LAB_005ffe2c:
                        FUN_004a9ef0(pfVar34,ppiVar10);
                      }
                      fStack_328 = fStack_484;
                      piStack_320 = piStack_47c;
                      pfStack_324 = pfStack_480;
                      (**(code **)(*(int *)pfVar8[0xf] + 0x58))(&piStack_358);
                      (**(code **)(*(int *)pfVar8[0xf] + 0x30))(pfVar8[0xb]);
                      FUN_006038c0();
                      puVar13 = (undefined4 *)(**(code **)(*(int *)pfVar8[0xf] + 0x60))();
                      DAT_009c0104 = 0;
                      if (*(char *)(DAT_009c017c + 0x14) == '\0') {
                        *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) =
                             0x14;
                        *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
                        *(undefined1 *)(DAT_009c017c + 0x14) = 1;
                      }
                      puVar23 = puVar13;
                      puVar27 = (undefined4 *)(DAT_009c017c + 0x2c4);
                      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
                        *puVar27 = *puVar23;
                        puVar23 = puVar23 + 1;
                        puVar27 = puVar27 + 1;
                      }
                      (**(code **)(*DAT_009c0184 + 0x94))(DAT_009c0184,2,puVar13);
                      puVar13 = (undefined4 *)(**(code **)(*(int *)pfVar8[0xf] + 100))();
                      DAT_009c0105 = 0;
                      if (*(char *)(DAT_009c017c + 0x15) == '\0') {
                        *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) =
                             0x15;
                        *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
                        *(undefined1 *)(DAT_009c017c + 0x15) = 1;
                      }
                      puVar23 = puVar13;
                      puVar27 = (undefined4 *)(DAT_009c017c + 0x304);
                      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
                        *puVar27 = *puVar23;
                        puVar23 = puVar23 + 1;
                        puVar27 = puVar27 + 1;
                      }
                      (**(code **)(*DAT_009c0184 + 0x94))(DAT_009c0184,3,puVar13);
                      DAT_009c0106 = 0;
                      if (DAT_009c94c8 != 1) {
                        DAT_009c94c8 = 1;
                        (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x16,1);
                      }
                      if (*(char *)(DAT_009c017c + 0x16) == '\0') {
                        *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) =
                             0x16;
                        *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
                        *(undefined1 *)(DAT_009c017c + 0x16) = 1;
                      }
                      *(undefined4 *)(DAT_009c017c + 0x920) = 1;
                      DAT_009c0108 = 0;
                      if (DAT_009c8f2c != '\0') {
                        DAT_009c8f2c = '\0';
                        (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x89,0);
                      }
                      if (*(char *)(DAT_009c017c + 0x18) == '\0') {
                        *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) =
                             0x18;
                        *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
                        *(undefined1 *)(DAT_009c017c + 0x18) = 1;
                      }
                      *(undefined1 *)(DAT_009c017c + 900) = 0;
                      DAT_009c0109 = 0;
                      if (DAT_009c8f2d != '\0') {
                        DAT_009c8f2d = '\0';
                        (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x1d,0);
                      }
                      if (*(char *)(DAT_009c017c + 0x19) == '\0') {
                        *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) =
                             0x19;
                        *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
                        *(undefined1 *)(DAT_009c017c + 0x19) = 1;
                      }
                      *(undefined1 *)(DAT_009c017c + 0x385) = 0;
                      FUN_006045f0();
                      DAT_009c00f7 = 0;
                      if (DAT_009c8ef8 != '\0') {
                        DAT_009c8ef8 = '\0';
                        (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x1b,0);
                      }
                      if (*(char *)(DAT_009c017c + 7) == '\0') {
                        *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) =
                             7;
                        *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
                        *(undefined1 *)(DAT_009c017c + 7) = 1;
                      }
                      *(undefined1 *)(DAT_009c017c + 0x350) = 0;
                      DAT_009c00f8 = 0;
                      if (DAT_009c8eec != '\x01') {
                        DAT_009c8eec = '\x01';
                        (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0xf,1);
                      }
                      if (*(char *)(DAT_009c017c + 8) == '\0') {
                        *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) =
                             8;
                        *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
                        *(undefined1 *)(DAT_009c017c + 8) = 1;
                      }
                      *(undefined1 *)(DAT_009c017c + 0x344) = 1;
                      DAT_009c00f9 = 0;
                      if (DAT_009c8ef4 != 0) {
                        DAT_009c8ef4 = 0;
                        (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x18,0);
                      }
                      if (*(char *)(DAT_009c017c + 9) == '\0') {
                        *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) =
                             9;
                        *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
                        *(undefined1 *)(DAT_009c017c + 9) = 1;
                      }
                      *(undefined4 *)(DAT_009c017c + 0x34c) = 0;
                      DAT_009c00fa = 0;
                      if (DAT_009c8ef0 != 5) {
                        DAT_009c8ef0 = 5;
                        (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x19,5);
                      }
                      if (*(char *)(DAT_009c017c + 10) == '\0') {
                        *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) =
                             10;
                        *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
                        *(undefined1 *)(DAT_009c017c + 10) = 1;
                      }
                      *(undefined4 *)(DAT_009c017c + 0x348) = 5;
                      FUN_00460400();
                      FUN_004604e0();
                      FUN_00460400();
                      FUN_004604e0();
                      FUN_0045ff10();
                      uStack_45c = 0;
                      in_stack_fffffaf4 = 0x6002a200000000;
                      FUN_005b84e0(0);
                      if (*(char *)((int)pfVar8 + 0x31) != '\0') {
                        if (((uint)piVar7 & 1) == 0) {
                          if (((piStack_444 != (int *)0x0) &&
                              ((int)piStack_440 - (int)piStack_444 >> 2 != 0)) &&
                             (piStack_444 != piStack_440)) {
                            piStack_440 = piStack_444;
                          }
                          uVar11 = (**(code **)(*(int *)pfVar8[0xf] + 0x6c))(&piStack_448);
                          in_stack_fffffaf4 = CONCAT44(uVar11,0x6002fc);
                          FUN_005fe8f0();
                          if (piStack_444 == (int *)0x0) {
                            fVar32 = 0.0;
                          }
                          else {
                            fVar32 = (float)((int)piStack_440 - (int)piStack_444 >> 2);
                          }
                          if ((uint)pfVar8[0xe] < (uint)fVar32) {
                            in_stack_fffffaf4 = CONCAT44(&iStack_4a4,&piStack_448);
                            FUN_005fea10(&piStack_448,&iStack_4a4,pfVar8[0xe]);
                          }
                        }
                        piVar5 = piStack_444;
                        if (piStack_444 != piStack_440) {
                          do {
                            if ((param_2[0x31] != ((int *)*piVar5)[0x31]) &&
                               (((iVar6 = *(int *)(*param_2 + 0x50), iVar6 == 0 ||
                                 (iVar6 != *(int *)(*(int *)*piVar5 + 0x50))) ||
                                ((*(int **)(iVar6 + 0x4c) == (int *)0x0 ||
                                 (iVar6 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0xc))(),
                                 iVar6 != DAT_008dcd54)))))) {
                              in_stack_fffffaf4 = CONCAT44(pfVar8[0xf],0x60039e);
                              (**(code **)(**(int **)(*piVar5 + 0xc4) + 0xc))();
                            }
                            piVar5 = piVar5 + 1;
                          } while (piVar5 != piStack_440);
                        }
                        if ((piStack_444 != (int *)0x0) &&
                           (piVar5 = (int *)((int)piStack_440 - (int)piStack_444 >> 2),
                           piStack_410 < piVar5)) {
                          piStack_410 = piVar5;
                        }
                      }
                      if (*(char *)(pfVar8 + 0xc) != '\0') {
                        in_stack_fffffaf4 = CONCAT44(pfVar8[0xf],0x6003ff);
                        (**(code **)(*(int *)param_2[0x31] + 0xc))();
                      }
                      (**(code **)(*DAT_009a9468 + 0x24))();
                      if (*(char *)(pfVar8 + 4) != '\0') {
                        uStack_43c = 0xffffffff;
                        FUN_005b84e0(0xffffffff);
                        piVar5 = piStack_3a4;
                        if (piStack_3a4 != piStack_3a0) {
                          do {
                            (**(code **)(**(int **)(*piVar5 + 0x5c) + 0xc))
                                      (pfVar8[0xf],*(undefined4 *)(puStack_4c4 + 0x70));
                            piVar5 = piVar5 + 1;
                          } while (piVar5 != piStack_3a0);
                        }
                        (**(code **)(*DAT_009a9468 + 0x24))();
                      }
                      FUN_00603900();
                    }
                  }
                  else {
                    fVar32 = *(float *)((int)fStack_494 + 0x58);
                    *(undefined1 *)(pfVar34 + 9) = 1;
                    pfVar34[8] = fVar32;
                    pfVar34[7] = fVar32;
                    pfVar34[6] = fVar32;
                  }
                  uStack_49c = uStack_49c + 1;
                } while (uStack_49c < uStack_48c);
              }
              pfVar8 = pfVar8 + 0x10;
              iStack_4a4 = iStack_4a4 + 1;
              param_1 = fStack_494;
              uVar25 = uStack_48c;
            } while (pfVar8 != *(float **)((int)fStack_494 + 0x50));
          }
          iStack_404 = iStack_404 - uVar25;
          piStack_488 = (int *)((int)piStack_448 - uVar25);
          iStack_4a4 = (int)piStack_478 - (int)piStack_488;
          fVar32 = (float)iStack_4a4;
          if (iStack_4a4 < 0) {
            fVar32 = fVar32 + _DAT_008c40a0;
          }
          fStack_498 = (float)(int)piStack_488;
          if ((int)piStack_488 < 0) {
            fStack_498 = fStack_498 + _DAT_008c40a0;
          }
          piStack_448 = piStack_488;
          fVar28 = (float10)FUN_00581960();
          piStack_47c = (int *)(float)((float10)fStack_498 /
                                      ((float10)fVar32 / (fVar28 - (float10)fStack_3ac)));
          if (uStack_4c0._3_1_ != '\0') {
            (**(code **)(*DAT_009a99d4 + 0x50))();
            fVar28 = (float10)FUN_00581960();
            fStack_498 = (float)fVar28;
            iVar6 = *DAT_009a99d4;
            _DAT_009bfdbc = (float)(fVar28 + (float10)_DAT_008c4220);
            uVar11 = (**(code **)(iVar6 + 0xc0))();
            (**(code **)(iVar6 + 0x58))(0,uVar11);
            fVar35 = 0.0;
            (**(code **)(*DAT_009a99d4 + 0x54))(3,0,0x3f800000,0);
            (**(code **)(*DAT_009a99d4 + 0x4c))();
            fVar32 = fStack_3f0;
            fVar33 = fStack_3f4;
            (**(code **)(*DAT_009a99d4 + 0x3c))(iStack_404,fStack_3f0,fStack_3f4,uStack_408);
            local_474[2] = -NAN;
            (**(code **)(**(int **)((int)param_1 + 0x40) + 0x28))(0xffffffff);
            piStack_3e0 = (int *)0x40000000;
            fVar31 = 2.0;
            fStack_3e4 = 2.0;
            piVar5 = (int *)0x40000000;
            (**(code **)(**(int **)((int)param_1 + 0x40) + 0x20))(0x40000000,0x40000000);
            iVar6 = **(int **)((int)param_1 + 0x40);
            uVar11 = FUN_00580eb0(auStack_230,"%.2f%%",
                                  (double)((fVar35 / (float)unaff_ESI) * _DAT_008c3e80));
            uVar29 = CONCAT44(uVar11,0x41f00000);
            (**(code **)(iVar6 + 0x10))(0x42480000);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_23c);
            iVar6 = DAT_009bfd54;
            if (DAT_009bfd54 == 0) {
              iVar6 = 1;
            }
            iVar16 = **(int **)((int)param_1 + 0x40);
            this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(**(int **)(*param_2 + 0x4c) + 0x14))(DAT_009bfd50 + 1,iVar6);
            pcVar14 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      c_str(this);
            uVar11 = FUN_00580eb0(auStack_220,"Current:%s    %d / %d objects",pcVar14);
            (**(code **)(iVar16 + 0x10))(0x42480000,0x428c0000,uVar11);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_22c);
            if (*(char *)((int)param_1 + 0x60) == '\0') {
              iVar6 = **(int **)((int)param_1 + 0x40);
              fVar32 = 110.0;
              uVar11 = (**(code **)(*piVar5 + 0xc))();
              uVar11 = FUN_00580eb0(abStack_280,"%d / %d blocks",puVar37 + 1,uVar11);
              (**(code **)(iVar6 + 0x10))(0x42480000,0x42dc0000,uVar11);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_280);
            }
            fVar32 = fVar32 + _DAT_008d586c;
            iVar6 = **(int **)((int)param_1 + 0x40);
            uVar11 = FUN_00580eb0(auStack_29c,"%d / %d samples",fVar33,puStack_4c4);
            in_stack_fffffad8 = 0x42480000;
            (**(code **)(iVar6 + 0x10))(0x42480000,fVar32,uVar11);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_2a8);
            fVar31 = fVar31 + _DAT_008d586c;
            iVar6 = **(int **)((int)param_1 + 0x40);
            uVar11 = FUN_00804af0();
            uVar11 = FUN_00580eb0(auStack_270,"%d samples/sec",uVar11);
            (**(code **)(iVar6 + 0x10))(0x42480000,fVar31,uVar11);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_27c);
            piVar5 = *(int **)((int)param_1 + 0x40);
            in_stack_fffffaf4 =
                 CONCAT44((int)((ulonglong)uVar29 >> 0x20),(float)uVar29 + _DAT_008d586c);
            uVar25 = FUN_00804af0();
            if (uVar25 / 0x3c == 0) {
              FUN_00580eb0(afStack_368,"%dsec");
            }
            else {
              FUN_00580eb0(afStack_368,"%dmin %dsec",uVar25 / 0x3c,uVar25 % 0x3c);
            }
            iVar6 = *piVar5;
            pcVar14 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)afStack_368);
            uVar11 = FUN_00580eb0(auStack_228,"%s left",pcVar14);
            (**(code **)(iVar6 + 0x10))(0x42480000,(int)in_stack_fffffaf4,uVar11);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (abStack_234);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&fStack_374);
            (**(code **)(**(int **)((int)param_1 + 0x40) + 0x28))(0xff000000);
            uStack_408 = 0x3f800000;
            piStack_40c = (int *)0x3f800000;
            (**(code **)(**(int **)((int)param_1 + 0x40) + 0x20))(0x3f800000,0x3f800000);
            (**(code **)(*DAT_009a99d4 + 0x50))();
            (**(code **)(*DAT_009a99d4 + 0x60))();
            uVar25 = uStack_48c;
          }
          bVar1 = true;
          if (uVar25 != 0) {
            pcVar14 = (char *)(iStack_490 + 0x24);
            uVar18 = uVar25;
            do {
              if (*pcVar14 == '\0') {
                bVar1 = false;
              }
              pcVar14 = pcVar14 + 0x28;
              uVar18 = uVar18 - 1;
            } while (uVar18 != 0);
            if (!bVar1) {
              iStack_4a4 = 0;
              iStack_38c = 0;
              piStack_388 = (int *)0x0;
              if ((uStack_4c0._3_1_ != '\0') && ((char)(unaff_ESI >> 0x18) != '\0')) {
                cVar3 = (**(code **)(*DAT_009a99d4 + 0xa4))
                                  (0,0,*(undefined4 *)((int)param_1 + 0x74),
                                   *(undefined4 *)((int)param_1 + 0x78));
                if (cVar3 == '\0') {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_294,"");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_2cc,"");
                  iVar6 = FUN_005821a0(4,abStack_2cc,0,abStack_294);
                  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                  (iVar6 + 0x40),"copy fail");
                  FUN_00582270();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_2cc);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (abStack_294);
                }
                do {
                  cVar3 = (**(code **)(**(int **)((int)param_1 + 0x78) + 0x28))(0,2,0,&iStack_38c,1)
                  ;
                } while (cVar3 == '\0');
              }
              pfStack_480 = (float *)(iStack_490 + 0x20);
              uStack_49c = 0;
              iStack_4a4 = iStack_38c;
              do {
                piStack_4a0 = *(int **)((int)param_1 + 0x58);
                if (*(char *)(pfStack_480 + 1) == '\0') {
                  iVar6 = *(int *)((int)param_1 + 0x4c);
                  if (iVar6 != *(int *)((int)param_1 + 0x50)) {
                    piStack_488 = (int *)(float)(int)piStack_440;
                    if ((int)piStack_440 < 0) {
                      piStack_488 = (int *)((float)piStack_488 + _DAT_008c40a0);
                    }
                    fStack_498 = (float)(uStack_49c * 4);
                    uVar18 = uStack_49c;
                    do {
                      piStack_47c = piStack_440;
                      if ((uStack_4c0._3_1_ != '\0') && (iStack_4a4 != 0)) {
                        iVar15 = (uVar18 / uStack_408) * iStack_44c;
                        iVar19 = (uVar18 % uStack_408) * iStack_44c;
                        puVar20 = (uint *)(iStack_4a4 + (iVar15 * 0x200 + iVar19) * 4);
                        iVar16 = iVar15 + iStack_44c;
                        iVar24 = iVar19;
                        do {
                          while( true ) {
                            if ((*puVar20 & 0xffffff) == 0) {
                              piStack_47c = (int *)((int)piStack_47c + -1);
                            }
                            iVar24 = iVar24 + 1;
                            if (iVar24 == iStack_44c + iVar19) break;
                            puVar20 = puVar20 + 1;
                          }
                          iVar15 = iVar15 + 1;
                          puVar20 = puVar20 + (0x201 - iStack_44c);
                          param_1 = fStack_494;
                          iVar24 = iVar19;
                          uVar25 = uStack_48c;
                        } while (iVar15 != iVar16);
                      }
                      fVar32 = (float)(int)piStack_47c;
                      if ((int)piStack_47c < 0) {
                        fVar32 = fVar32 + _DAT_008c40a0;
                      }
                      fVar32 = (float)_DAT_008c53c8 - fVar32 / (float)piStack_488;
                      if ((fVar32 < (float)_DAT_008c41ac) || ((float)_DAT_008c53c8 < fVar32)) {
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  (abStack_2e8,"");
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  (abStack_2b0,"");
                        iVar16 = FUN_005821a0(4,abStack_2b0,0,abStack_2e8);
                        pcVar36 = ", blockSize: ";
                        pcVar14 = ", visresult: ";
                        fVar31 = fVar32;
                        piVar5 = piStack_47c;
                        piVar21 = piStack_440;
                        pbVar17 = std::operator<<((
                                                  basic_ostream<char,struct_std::char_traits<char>_>
                                                  *)(iVar16 + 0x40),"Invalid shadow factor value: ")
                        ;
                        pbVar17 = std::basic_ostream<char,struct_std::char_traits<char>_>::
                                  operator<<(pbVar17,fVar31);
                        pbVar17 = std::operator<<(pbVar17,pcVar14);
                        pbVar17 = std::basic_ostream<char,struct_std::char_traits<char>_>::
                                  operator<<(pbVar17,(uint)piVar5);
                        pbVar17 = std::operator<<(pbVar17,pcVar36);
                        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                  (pbVar17,(uint)piVar21);
                        FUN_00582270();
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  (abStack_2b0);
                        std::
                        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ::
                        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  (abStack_2e8);
                      }
                      if (*(float *)(iVar6 + 0x20) == (float)_DAT_008c41ac) {
                        piStack_4a0 = (int *)(((float)_DAT_008c53c8 -
                                              fVar32 * *(float *)(iVar6 + 0x24)) *
                                             (float)piStack_4a0);
                        piVar5 = (int *)(*(float *)((int)param_1 + 0x58) * _DAT_008c4220);
                        if ((float)piStack_4a0 < (float)piVar5) {
                          piStack_4a0 = piVar5;
                        }
                      }
                      else {
                        piStack_4a0 = (int *)(((float)_DAT_008c53c8 -
                                              fVar32 * *(float *)(iVar6 + 0x24)) *
                                              ((*(float *)((int)fStack_498 + (int)fStack_428) +
                                               *(float *)(iVar6 + 0x34)) /
                                              (*(float *)(iVar6 + 0x34) + (float)_DAT_008c53c8)) *
                                              *(float *)(iVar6 + 0x20) + (float)piStack_4a0);
                      }
                      fStack_498 = (float)((int)fStack_498 + uVar25 * 4);
                      iVar6 = iVar6 + 0x40;
                      uVar18 = uVar18 + uVar25;
                    } while (iVar6 != *(int *)((int)param_1 + 0x50));
                  }
                  piVar5 = _DAT_008c53c8;
                  if (((float)piStack_4a0 <= (float)_DAT_008c53c8) &&
                     (piVar5 = piStack_4a0, (float)piStack_4a0 < (float)_DAT_008c41ac)) {
                    piVar5 = _DAT_008c41ac;
                  }
                  *pfStack_480 = (float)piVar5;
                  pfStack_480[-1] = (float)piVar5;
                  pfStack_480[-2] = (float)piVar5;
                }
                uStack_49c = uStack_49c + 1;
                pfStack_480 = pfStack_480 + 10;
              } while (uStack_49c < uVar25);
              if (iStack_4a4 != 0) {
                (**(code **)(**(int **)((int)param_1 + 0x78) + 0x2c))(0);
              }
            }
          }
          (**(code **)(*uStack_4b8 + 0x18))();
        } while (iStack_404 != 0);
      }
      uVar30 = (undefined2)((ulonglong)in_stack_fffffaf4 >> 0x30);
      if ((DAT_009bfd58 != '\0') || (*(char *)((int)param_1 + 0x60) != '\0')) break;
      fVar31 = (float)((int)fStack_484 + 1);
      fStack_484 = fVar31;
      fVar32 = (float)(**(code **)(*uStack_4b8 + 0xc))();
      uVar30 = (undefined2)((ulonglong)in_stack_fffffaf4 >> 0x30);
    } while ((uint)fVar31 < (uint)fVar32);
  }
LAB_00600d6b:
  FUN_00581960();
  FUN_0045bb60(iStack_490);
  FUN_0045bb60(fStack_428);
  iVar6 = *DAT_009a99d4;
  uVar11 = (**(code **)(iVar6 + 0xc0))();
  (**(code **)(iVar6 + 0x58))(0,uVar11);
  piVar5 = piStack_3e0;
  (**(code **)(*DAT_009a99d4 + 0x3c))(fStack_3f4,piStack_3e0,fStack_3e4,fStack_3f8);
  (**(code **)(*DAT_009a99d4 + 0x54))(3,0,0x3f800000,0);
  (**(code **)(*DAT_009a99d4 + 0x60))();
  FUN_005feb80(uStack_3fc,0x44aa0000,0x42ec0000,0x442f0000,0x41200000,in_stack_fffffad8 & 0xffffff00
               ,0,0,0x3f800000,0x3f800000,0x3f800000,0x40000000,CONCAT26(uVar30,0x10142960000),0,100
               ,0);
  (**(code **)(**(int **)(DAT_00971eac + 0xc4) + 0x44))(&LAB_005fc360);
  uVar4 = (**(code **)(*piStack_3dc + 0x14))(piVar5);
  if (piStack_444 != (int *)0x0) {
    FUN_0045bb60(piStack_444);
  }
  if (iStack_3d4 != 0) {
    FUN_0045bb60(iStack_3d4);
  }
  return uVar4;
}


