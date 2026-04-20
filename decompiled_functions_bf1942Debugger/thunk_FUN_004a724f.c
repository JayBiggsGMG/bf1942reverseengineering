/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a724f
 * Entry: 0040c35b
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_004a724f(int *param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  char *in_ECX;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float10 fVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_a4 [12];
  undefined4 auStack_98 [12];
  float fStack_68;
  float fStack_64;
  float fStack_60;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  piVar7 = param_1;
  thunk_FUN_0042aa27();
  DAT_00c56840 = (int *)param_1[0x25];
  if (*in_ECX != '\0') {
    thunk_FUN_004a4068(DAT_00c56840);
  }
  cVar2 = (**(code **)(*DAT_00c56840 + 0x78))();
  if (cVar2 == '\0') {
    iVar5 = *DAT_00c56840;
    fVar11 = (float10)(**(code **)(*param_2 + 0x18))();
    (**(code **)(iVar5 + 0x14))((float)fVar11);
  }
  (**(code **)(*DAT_00c56840 + 0x10))();
  fStack_14 = (float)(**(code **)(*DAT_00c56840 + 0x10))();
  uStack_20 = (**(code **)(*DAT_00c56840 + 0x10))();
  uStack_18 = (**(code **)(*DAT_00c56840 + 0x10))();
  iVar5 = *DAT_00c549c4;
  (**(code **)(iVar5 + 0x30))();
  uStack_1c = (**(code **)(*DAT_00c549c4 + 0x30))();
  iVar3 = (**(code **)(iVar5 + 0x30))();
  fStack_8 = *(float *)(iVar3 + 4);
  uVar4 = FUN_00921ea8();
  uVar4 = FUN_00921ea8(uVar4);
  (**(code **)(*DAT_00c549c4 + 0x30))(uVar4);
  uVar4 = FUN_00921ea8();
  uVar4 = FUN_00921ea8(uVar4);
  (**(code **)(iVar5 + 0x3c))(uVar4);
  (**(code **)(*DAT_00c56840 + 0x34))();
  if (DAT_00c5692c != '\0') {
    puVar9 = &DAT_00c56cf8;
    puVar10 = auStack_98;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    goto LAB_004a77f4;
  }
  fVar11 = (float10)FUN_00602944();
  param_2 = (int *)(float)fVar11;
  if (in_ECX[0xd9] != '\0') {
    if ((float)param_2 < _DAT_00c1f61c) {
      _DAT_00c1f608 = ((float)param_2 - _DAT_00c1f61c) * 1000.0;
    }
    if (_DAT_00c1f620 < (float)param_2) {
      param_2 = (int *)_DAT_00c1f620;
    }
    fStack_14 = ((float)param_2 - _DAT_00c1f61c) / (_DAT_00c1f620 - _DAT_00c1f61c);
    iVar5 = (**(code **)(*param_1 + 0x38))();
    if (iVar5 != 0) {
      thunk_FUN_0049c0f6("frameInterpolation",&DAT_00bfbdf8);
      iVar5 = *param_1;
      param_1 = (int *)0x0;
      iVar5 = (**(code **)(iVar5 + 0x38))();
      if (iVar5 != 0) {
        (**(code **)(*piVar7 + 0x38))();
        param_1 = (int *)FUN_0057b6bd();
      }
      if ((_DAT_00c20e64 & 1) == 0) {
        _DAT_00c20e64 = _DAT_00c20e64 | 1;
        thunk_FUN_0042a31f(0);
        _atexit((_func_4879 *)&LAB_00ae8882);
      }
      thunk_FUN_0042dbc5(0,0);
      FUN_0057bbd3(0x2000002);
      if (DAT_00c56840 == (int *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_58,"BFMainNewRend\\RenderSetup.cpp");
        iVar5 = FUN_006018db(4,abStack_58,0x662,abStack_3c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                        "no renderview");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
      }
      iVar5 = *DAT_00c285d4;
      fVar14 = 0.0;
      uVar4 = (**(code **)(*DAT_00c56840 + 0x6c))(&DAT_00c20e50,&fStack_c,1,0);
      (**(code **)(iVar5 + 0x34))(uVar4);
      piVar6 = DAT_00c20e54;
      if (DAT_00c20e54 != DAT_00c20e58) {
        do {
          if ((((int *)*piVar6 != param_1) &&
              (uVar1 = *(uint *)(*piVar6 + 4), (uVar1 & 0x2000000) != 0)) && ((uVar1 & 8) != 0)) {
            fVar13 = fStack_14;
            thunk_FUN_00420276(fStack_14);
            thunk_FUN_004a6b83(fVar13);
          }
          piVar6 = piVar6 + 1;
        } while (piVar6 != DAT_00c20e58);
      }
      iVar5 = (**(code **)(*piVar7 + 0x38))();
      if (iVar5 == 0) {
LAB_004a762a:
        (**(code **)(*piVar7 + 0x38))(fStack_14);
        thunk_FUN_00420276();
        FUN_0057b6bd();
      }
      else {
        iVar5 = (**(code **)(*piVar7 + 0x38))();
        iVar5 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0xc))();
        if (iVar5 != 0x948b) goto LAB_004a762a;
        piVar6 = (int *)(**(code **)(*piVar7 + 0x34))();
        iVar5 = (**(code **)(*piVar6 + 8))(0xc378);
        fVar14 = fStack_14;
        if (iVar5 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_58,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_3c,"BFMainNewRend\\RenderSetup.cpp");
          iVar5 = FUN_006018db(4,abStack_3c,0x67b,abStack_58);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                          "no comp for camera");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
          fVar14 = fStack_14;
        }
      }
      thunk_FUN_004a6b83(fVar14);
      thunk_FUN_0049c128();
    }
  }
  if ((_DAT_00c20e64 & 2) == 0) {
    _DAT_00c20e64 = _DAT_00c20e64 | 2;
    _DAT_00c20e40 = 0.0;
    _DAT_00c20e44 = 0.0;
    _DAT_00c20e48 = 0.0;
  }
  if ((_DAT_00c20e64 & 4) == 0) {
    _DAT_00c20e64 = _DAT_00c20e64 | 4;
    DAT_00c20e30 = 0.0;
    DAT_00c20e34 = 0.0;
    DAT_00c20e38 = 0.0;
  }
  piVar7 = (int *)(**(code **)(*piVar7 + 0x34))();
  (**(code **)(*piVar7 + 0xc))(*(undefined4 *)(DAT_00c1c248 + 0x180),auStack_98);
  fStack_10 = fStack_68 - _DAT_00c20e40;
  fStack_c = fStack_64 - _DAT_00c20e44;
  fStack_8 = fStack_60 - _DAT_00c20e48;
  pfVar8 = (float *)thunk_FUN_004919c3(auStack_a4,_DAT_00c20e2c);
  fStack_10 = *pfVar8;
  fStack_c = pfVar8[1];
  fStack_8 = pfVar8[2];
  _DAT_00c20e40 = fStack_68;
  _DAT_00c20e44 = fStack_64;
  _DAT_00c20e48 = fStack_60;
  fVar11 = (float10)thunk_FUN_004273e3();
  if ((float10)0.001 < fVar11) {
    dVar12 = fabs((double)(DAT_00c20e30 - fStack_10));
    _DAT_00c1f628 = (float)dVar12;
    dVar12 = fabs((double)(DAT_00c20e34 - fStack_c));
    _DAT_00c1f62c = (float)dVar12;
    dVar12 = fabs((double)(DAT_00c20e38 - fStack_8));
    _DAT_00c1f630 = (float)dVar12;
  }
  DAT_00c20e30 = fStack_10;
  DAT_00c20e34 = fStack_c;
  DAT_00c20e38 = fStack_8;
  _DAT_00c20e2c = (float)param_2;
  piVar7 = (int *)(**(code **)(*DAT_00c285d4 + 0x70))();
  (**(code **)(*piVar7 + 0x40))();
LAB_004a77f4:
  (**(code **)(*DAT_00c56840 + 0x58))(auStack_98);
  (**(code **)(*DAT_00c56840 + 0x60))();
  thunk_FUN_0049d5d9();
  (**(code **)(*DAT_00c56840 + 100))();
  thunk_FUN_0049d716();
  if ((DAT_00c56f84 != 0) && (in_ECX[0xe0] != '\0')) {
    thunk_FUN_0049c0f6();
    FUN_00646ee7(*(undefined4 *)(DAT_00c1c248 + 0x180));
    FUN_0064708a(DAT_00c56840);
    thunk_FUN_0049c128();
  }
  thunk_FUN_0049e675();
  FUN_0069d28e(*(undefined4 *)(in_ECX + 0xb0));
  FUN_0069d2e4(*(undefined4 *)(in_ECX + 0xb4));
  FUN_00697d07();
  thunk_FUN_0049e995(*(undefined4 *)(in_ECX + 0xa8));
  fStack_10 = -*(float *)(DAT_00c56f84 + 0x3c);
  fStack_c = -*(float *)(DAT_00c56f84 + 0x40);
  fStack_8 = -*(float *)(DAT_00c56f84 + 0x44);
  thunk_FUN_0042be2c();
  *(float *)(in_ECX + 0x54) = fStack_10;
  *(float *)(in_ECX + 0x58) = fStack_c;
  *(float *)(in_ECX + 0x5c) = fStack_8;
  if ((*(char *)(DAT_00c1c248 + 0x158) != '\0') && (DAT_00d23874 != (int *)0x0)) {
    FUN_00695cfb();
    thunk_FUN_0049e133(*(undefined4 *)(in_ECX + 0xa4));
    thunk_FUN_0049e289();
    thunk_FUN_0049de86();
    thunk_FUN_0049e48e();
    thunk_FUN_0049dfe1();
    (**(code **)(*DAT_00d23874 + 0x30))(DAT_00c56840);
    FUN_00695daa();
  }
  if (in_ECX[0xda] != '\0') {
    fStack_10 = *(float *)(DAT_00c56f84 + 0x3c);
    fStack_c = *(float *)(DAT_00c56f84 + 0x40);
    fStack_8 = *(float *)(DAT_00c56f84 + 0x44);
    thunk_FUN_0042be2c();
    fStack_10 = -fStack_10;
    fStack_c = -fStack_c;
    fStack_8 = -fStack_8;
    (**(code **)(*DAT_00c54458 + 0x68))(&fStack_10);
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfbdf0,"Objects");
    }
    FUN_00695cfb();
    thunk_FUN_0049e133();
    thunk_FUN_0049e289();
    thunk_FUN_0049de86();
    thunk_FUN_0049e48e();
    thunk_FUN_0049dfe1();
    DAT_00c4c5b8 = 1;
    (**(code **)(**(int **)(in_ECX + 0xc4) + 0x20))();
    (**(code **)(**(int **)(in_ECX + 0xc4) + 0xc))(*(undefined4 *)(DAT_00c1c248 + 0x180));
    DAT_00c4c5b8 = 0;
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfbdec,"StandardMeshOpaque");
    }
    (**(code **)(*DAT_00c54458 + 0x1c))(in_ECX[0xdc]);
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfbdec);
    }
    if (in_ECX[0xde] != '\0') {
      thunk_FUN_0049c0f6("Terrain",&DAT_00bfbde8);
      thunk_FUN_004a56af(DAT_00c56840,0);
      thunk_FUN_0049c128();
    }
    if (*(char *)(DAT_00c1c248 + 0x4d0) != '\0') {
      if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
        FUN_00617943(&DAT_00bfbde4,"Shadows");
      }
      FUN_0063f410(DAT_00c56f84 + 0x3c);
      FUN_0064064b(DAT_00c54448,DAT_00c56840);
      if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
        FUN_00618534(DAT_00bfbde4);
      }
    }
    if (in_ECX[0xde] != '\0') {
      thunk_FUN_0049c0f6("Terrain_Water",&DAT_00bfbde0);
      thunk_FUN_004a56af(DAT_00c56840,1);
      thunk_FUN_0049c128();
    }
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfbddc,"StandardMeshTransparent");
    }
    (**(code **)(*DAT_00c54458 + 0x20))(in_ECX[0xdb]);
    if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
       (FUN_00618534(DAT_00bfbddc), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
      FUN_00617943(&DAT_00bfbdd8,"Trees");
    }
    (**(code **)(*DAT_00c54454 + 0x10))(in_ECX[0xdd]);
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfbdd8);
    }
    FUN_00695daa();
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfbdf0);
    }
  }
  FUN_00697fe8();
  if (in_ECX[0xdf] != '\0') {
    thunk_FUN_0049c0f6("Translucent",&DAT_00bfbdd4);
    FUN_00695cfb();
    thunk_FUN_0049e675();
    (**(code **)(*DAT_00c549c4 + 0x9c))(DAT_00c56840);
    FUN_00695daa();
    thunk_FUN_0049c128();
  }
  piVar7 = DAT_00c209a8;
  if (in_ECX[0xda] != '\0') {
    iVar5 = (**(code **)(*DAT_00c06104 + 0x74))();
    if (iVar5 != 4) {
      (**(code **)(*DAT_00c549c4 + 0x54))(2,0,0x3f800000,0);
    }
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfbdd0,"StandardMeshFov");
    }
    FUN_00695cfb();
    thunk_FUN_0049e133(*(undefined4 *)(in_ECX + 0xa4));
    thunk_FUN_0049e289();
    thunk_FUN_0049de86();
    thunk_FUN_0049e48e();
    thunk_FUN_0049dfe1();
    thunk_FUN_0049f6be(0xc61c4000);
    (**(code **)(*DAT_00c54458 + 0x18))(in_ECX[0xdc]);
    FUN_00695daa();
    piVar7 = DAT_00c209a8;
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfbdd0);
      piVar7 = DAT_00c209a8;
    }
  }
  for (; piVar7 != DAT_00c209ac; piVar7 = piVar7 + 0x11) {
    iVar5 = *(int *)*piVar7;
    if (((int *)*piVar7)[0x14] == 0) {
      (**(code **)(iVar5 + 0x40))();
    }
    else {
      (**(code **)(iVar5 + 0x74))(piVar7 + 1);
    }
  }
  thunk_FUN_004a6df6(0);
  return;
}


