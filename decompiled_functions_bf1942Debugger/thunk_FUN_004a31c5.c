/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a31c5
 * Entry: 00408332
 * Naming: address-based
 */


undefined1 thunk_FUN_004a31c5(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  uint uVar6;
  LSTATUS LVar7;
  int *piVar8;
  int iVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined1 uVar10;
  uint uVar11;
  float *pfVar12;
  code *pcVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_300;
  DWORD DStack_2fc;
  HKEY pHStack_2f8;
  char *pcVar14;
  _OSVERSIONINFOA _Stack_2b4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_220 [28];
  _MEMORYSTATUS _Stack_204;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_190 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_174 [64];
  DEVMODEA DStack_134;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [28];
  DWORD DStack_44;
  HKEY pHStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  char cStack_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_30 [28];
  HKEY pHStack_14;
  HKEY pHStack_10;
  int *piStack_c;
  char cStack_5;
  
  _Stack_2b4.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&_Stack_2b4);
  GlobalMemoryStatus(&_Stack_204);
  cStack_5 = _Stack_204.dwLength == 0x20;
  uVar11 = _Stack_204.dwTotalPhys >> 0x14;
  if ((bool)cStack_5) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_98,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_7c,"BFMainNewRend\\RenderSetup.cpp");
    iVar4 = FUN_006018db();
    pcVar13 = operator<<_exref;
    pcVar14 = " MB";
    uVar6 = uVar11;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Memory: ");
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar6);
    std::operator<<(pbVar5,pcVar14);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
    this = abStack_98;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_98,"BFMainNewRend\\RenderSetup.cpp");
    iVar4 = FUN_006018db();
    pcVar13 = operator<<_exref;
    pcVar14 = " MB";
    uVar6 = uVar11;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Memory: failed");
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar6);
    std::operator<<(pbVar5,pcVar14);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_98);
    this = abStack_7c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  FUN_00602ec2();
  uVar6 = FUN_00602e74();
  piVar8 = piStack_c;
  iVar4 = 1;
  if (0x30c < uVar6) {
    iVar4 = 2;
  }
  if (0x564 < uVar6) {
    iVar4 = iVar4 + 1;
  }
  if ((cStack_5 == '\0') || (uVar11 < 0xfa)) {
    iVar4 = 1;
  }
  piStack_c[0xf] = iVar4;
  ImmDisableIME(0);
  thunk_FUN_00474345();
  LVar7 = RegOpenKeyExA((HKEY)0x80000001,"SOFTWARE",0,0x20019,&pHStack_14);
  if (LVar7 == 0) {
    RegCreateKeyA(pHStack_14,"Battlefield 1942\\Initiated",&pHStack_10);
    RegCloseKey(pHStack_10);
    RegCloseKey(pHStack_14);
  }
  *(undefined1 *)(piVar8 + 0x3a) = 0;
  *(undefined1 *)((int)piVar8 + 0xe9) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_30,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ac,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1e4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_174,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c8,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_98,"");
  iVar4 = *DAT_00c54414;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_300,"Settings/VideoDefault.con");
  thunk_FUN_0047629d(abStack_220);
  (**(code **)(iVar4 + 0x20))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_220);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_98);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_174);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1e4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_30);
  piVar8 = piStack_c;
  uStack_38 = 0;
  cStack_34 = '\0';
  cVar3 = thunk_FUN_0049c8b1();
  if (cVar3 == '\0') {
    uStack_38 = 0;
    cStack_34 = (char)piVar8[0xe] == '\0';
    DStack_44 = 800;
    pHStack_40 = (HKEY)0x258;
    uStack_3c = 0x20;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_190,PTR_s_BF1942__Ver__Thu__29_Jan_2004_11_00bfbd18);
  pHStack_10 = pHStack_40;
  DStack_2fc = DStack_44;
  if (cStack_34 == '\0') {
    pHStack_2f8 = (HKEY)0x4a3531;
    EnumDisplaySettingsA((LPCSTR)0x0,0xffffffff,&DStack_134);
    pHStack_10 = (HKEY)DStack_134.dmPelsHeight;
    DStack_2fc = DStack_134.dmPelsWidth;
  }
  pHStack_2f8 = pHStack_10;
  pbStack_300 = abStack_190;
  cVar3 = (**(code **)(**(int **)(DAT_00c1c248 + 0xc4) + 0xc))();
  if (cVar3 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_30,"BFMainNewRend\\RenderSetup.cpp");
    iVar4 = FUN_006018db(4,abStack_30,0x27f,abStack_60);
    pcVar14 = "Error opening window";
  }
  else {
    (**(code **)(**(int **)(DAT_00c1c248 + 0xc4) + 0x40))(&LAB_00406253);
    cVar3 = (**(code **)(*DAT_00c549c4 + 0xc))(&DStack_44,*(undefined4 *)(DAT_00c1c248 + 0xc4));
    if (cVar3 != '\0') {
      cVar3 = (**(code **)(*DAT_00c549c4 + 0xe0))();
      if (cVar3 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_30,"BFMainNewRend\\RenderSetup.cpp");
        iVar4 = FUN_006018db(2,abStack_30,0x28e,abStack_60);
        (*pcVar13)(iVar4 + 0x40,"The graphic card does not support hardware transform and lighting")
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_30);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
      }
      cVar3 = (**(code **)(*DAT_00c549c4 + 0xf8))();
      if (cVar3 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_30,"BFMainNewRend\\RenderSetup.cpp");
        iVar4 = FUN_006018db(2,abStack_30,0x293,abStack_60);
        (*pcVar13)(iVar4 + 0x40,"The graphic card does not support cubemaps");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_30);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
      }
      cVar3 = (**(code **)(*DAT_00c549c4 + 0xf4))();
      if (cVar3 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_30,"BFMainNewRend\\RenderSetup.cpp");
        iVar4 = FUN_006018db(2,abStack_30,0x29a,abStack_60);
        (*pcVar13)(iVar4 + 0x40,"The AGP settings is not correct for the gfx card");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_30);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
      }
      piVar8 = (int *)(**(code **)(*DAT_00c549c4 + 0x30))();
      iVar4 = *DAT_00c56840;
      iVar9 = (**(code **)(*DAT_00c549c4 + 0x30))();
      pHStack_10 = *(HKEY *)(iVar9 + 4);
      fVar1 = (float)(int)pHStack_10;
      if ((int)pHStack_10 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar2 = (float)*piVar8;
      if (*piVar8 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      (**(code **)(iVar4 + 0x38))(fVar1 / fVar2);
      piStack_c[0x11] = 0;
      iVar4 = DAT_00c56f84;
      pfVar12 = (float *)(piStack_c + 0x15);
      piVar8 = (int *)(DAT_00c56f84 + 0x40);
      *pfVar12 = *(float *)(DAT_00c56f84 + 0x3c);
      piStack_c[0x16] = *piVar8;
      piStack_c[0x17] = *(int *)(iVar4 + 0x44);
      thunk_FUN_0042be2c();
      *pfVar12 = -*pfVar12;
      piStack_c[0x16] = (int)-(float)piStack_c[0x16];
      piStack_c[0x17] = (int)-(float)piStack_c[0x17];
      (**(code **)(*DAT_00c549cc + 0x5c))(0);
      if (*(char *)(DAT_00c1c248 + 0x2dc) != '\0') {
        FUN_0069e8ac();
      }
      piStack_c = (int *)0x0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_30,"dice.ref2.rend.SubShaderBuilder.StandardMesh");
      thunk_FUN_0049d2d9(abStack_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_30);
      (**(code **)(*DAT_00c549cc + 0x20))(piStack_c);
      if (*(char *)(DAT_00c1c248 + 0x2dc) != '\0') {
        (**(code **)(*DAT_00c54458 + 0x14))();
        while( true ) {
          sprintf((char *)(DStack_134.dmFormName + 6),"ScreenShots/ScreenShot%d.tga",DAT_00c1f614);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_7c,(char *)(DStack_134.dmFormName + 6));
          cVar3 = (**(code **)(*DAT_00c4d2a0 + 0x10))(abStack_7c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
          if (cVar3 == '\0') break;
          DAT_00c1f614 = DAT_00c1f614 + 1;
        }
      }
      if (DAT_00c1f618 == 0) {
        iVar4 = thunk_FUN_00494e6c(0x10);
        if (iVar4 == 0) {
          DAT_00c1f618 = 0;
        }
        else {
          DAT_00c1f618 = FUN_006a26df(10,0);
        }
      }
      if (piStack_c != (int *)0x0) {
        (**(code **)(*piStack_c + 4))();
      }
      uVar10 = 1;
      goto LAB_004a3906;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_30,"BFMainNewRend\\RenderSetup.cpp");
    iVar4 = FUN_006018db(4,abStack_30,0x287,abStack_60);
    pcVar14 = "Error initializing renderer";
  }
  (*pcVar13)(iVar4 + 0x40,pcVar14);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_30);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
  uVar10 = 0;
LAB_004a3906:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_190);
  return uVar10;
}


