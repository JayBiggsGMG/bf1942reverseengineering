// Function: FUN_00462f50
// Address: 00462f50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00462f50(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  LSTATUS LVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  HKEY unaff_EBP;
  HKEY unaff_ESI;
  float *pfVar10;
  undefined4 *puVar11;
  bool bVar12;
  char *pcVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_304;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_300;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_2fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_2e0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_2dc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar15;
  undefined4 uStack_2c0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2a4 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2a0 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_298 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_290 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_288 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_284 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_27c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_26c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_260 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_250 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_234 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_228 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_218 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1fc [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1f0 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1e0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1b8 [12];
  char acStack_1ac [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1a4 [20];
  undefined1 local_190 [20];
  undefined1 auStack_17c [96];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_11c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_118;
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  uStack_2c0 = 0x462f75;
  GetVersionExA(&local_94);
  uStack_2c0 = 0x462f83;
  GlobalMemoryStatus((LPMEMORYSTATUS)local_190);
  FUN_00581f90();
  uVar4 = FUN_00581f80();
  iVar9 = 1;
  if (0x30c < uVar4) {
    iVar9 = 2;
  }
  if (0x564 < uVar4) {
    iVar9 = iVar9 + 1;
  }
  if ((local_190._0_4_ != 0x20) || ((uint)local_190._8_4_ >> 0x14 < 0xfa)) {
    iVar9 = 1;
  }
  *(int *)(param_1 + 0x3c) = iVar9;
  uStack_2c0 = 0x462fd9;
  ImmDisableIME(0);
  puVar11 = (undefined4 *)(DAT_00971eac + 0xc4);
  if (*(int **)(DAT_00971eac + 0xc4) != (int *)0x0) {
    (**(code **)(**(int **)(DAT_00971eac + 0xc4) + 4))();
  }
  uStack_2c0 = DAT_00906310;
  uVar5 = (**(code **)(*DAT_009a4f50 + 0x28))();
  *puVar11 = uVar5;
  pbStack_2dc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x46302b;
  LVar6 = RegOpenKeyExA((HKEY)0x80000001,"SOFTWARE",0,0x20019,(PHKEY)&stack0xfffffd50);
  if (LVar6 == 0) {
    RegCreateKeyA(unaff_EBP,"Battlefield 1942\\Initiated",(PHKEY)&stack0xfffffd4c);
    RegCloseKey(unaff_ESI);
    RegCloseKey(unaff_EBP);
  }
  *(undefined1 *)(param_1 + 0xe8) = 0;
  *(undefined1 *)(param_1 + 0xe9) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_298,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_260,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b8,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1d4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_228,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1f0,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_27c,"");
  iVar9 = *DAT_009a9420;
  pbVar15 = abStack_260;
  pbVar14 = abStack_1b8;
  pbStack_2dc = abStack_228;
  pbStack_2e0 = abStack_1f0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_304,"Settings/VideoDefault.con");
  FUN_00445ad0(auStack_17c);
  (**(code **)(iVar9 + 0x20))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1a4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2a4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_234);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_218);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_250);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1fc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_288);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_2c0);
  bVar12 = false;
  cVar3 = FUN_0045f8f0();
  if (cVar3 == '\0') {
    bVar12 = *(char *)(param_1 + 0x38) == '\0';
    pbVar14 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x320;
    pbVar15 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x258;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_26c,PTR_s_BF1942__Ver__Henk__23_Feb__2022__00957654);
  pbStack_300 = pbVar14;
  pbStack_2fc = pbVar15;
  if (!bVar12) {
    pbStack_2fc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x463240;
    EnumDisplaySettingsA((LPCSTR)0x0,0xffffffff,(DEVMODEA *)(local_190 + 8));
    pbStack_300 = pbStack_11c;
    pbStack_2fc = pbStack_118;
  }
  pbStack_304 = abStack_26c;
  cVar3 = (**(code **)(**(int **)(DAT_00971eac + 0xc4) + 0xc))();
  if (cVar3 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2a0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffd28,"");
    iVar9 = FUN_005821a0(4,&stack0xfffffd28,0,abStack_2a0);
    pcVar13 = "Error opening window";
  }
  else {
    (**(code **)(**(int **)(DAT_00971eac + 0xc4) + 0x40))(&LAB_00443040);
    cVar3 = (**(code **)(*DAT_009a99d4 + 0xc))
                      (&stack0xfffffd10,*(undefined4 *)(DAT_00971eac + 0xc4));
    if (cVar3 != '\0') {
      (**(code **)(*DAT_009a99d4 + 0xe0))();
      (**(code **)(*DAT_009a99d4 + 0xf8))();
      (**(code **)(*DAT_009a99d4 + 0xf4))();
      piVar7 = (int *)(**(code **)(*DAT_009a99d4 + 0x30))();
      iVar9 = *DAT_009ab868;
      iVar8 = (**(code **)(*DAT_009a99d4 + 0x30))();
      fVar1 = (float)*(int *)(iVar8 + 4);
      if (*(int *)(iVar8 + 4) < 0) {
        fVar1 = fVar1 + _DAT_008c40a0;
      }
      fVar2 = (float)*piVar7;
      if (*piVar7 < 0) {
        fVar2 = fVar2 + _DAT_008c40a0;
      }
      (**(code **)(iVar9 + 0x38))(fVar1 / fVar2);
      *(undefined4 *)(param_1 + 0x44) = 0;
      iVar9 = DAT_009abf5c;
      pfVar10 = (float *)(param_1 + 0x54);
      *pfVar10 = *(float *)(DAT_009abf5c + 0x3c);
      *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(iVar9 + 0x40);
      *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar9 + 0x44);
      FUN_0040e2d0();
      *pfVar10 = -*pfVar10;
      *(float *)(param_1 + 0x58) = -*(float *)(param_1 + 0x58);
      *(float *)(param_1 + 0x5c) = -*(float *)(param_1 + 0x5c);
      (**(code **)(*DAT_009a99dc + 0x5c))(0);
      if (*(char *)(DAT_00971eac + 0x2dc) != '\0') {
        FUN_006075d0();
      }
      pbStack_2fc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &pbStack_2e0,"dice.ref2.rend.SubShaderBuilder.StandardMesh");
      FUN_0045fc90(&pbStack_2e0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &pbStack_2e0);
      pbVar15 = pbStack_2fc;
      (**(code **)(*DAT_009a99dc + 0x20))(pbStack_2fc);
      if (*(char *)(DAT_00971eac + 0x2dc) != '\0') {
        (**(code **)(*DAT_009a9468 + 0x14))();
        sprintf(acStack_1ac,"ScreenShots/ScreenShot%d.tga",DAT_00974e5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffd38,acStack_1ac);
        cVar3 = (**(code **)(*DAT_009a2380 + 0x10))(&stack0xfffffd38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xfffffd38);
        while (cVar3 != '\0') {
          DAT_00974e5c = DAT_00974e5c + 1;
          sprintf(acStack_1ac,"ScreenShots/ScreenShot%d.tga",DAT_00974e5c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffd38,acStack_1ac);
          cVar3 = (**(code **)(*DAT_009a2380 + 0x10))(&stack0xfffffd38);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xfffffd38);
        }
      }
      if (pbVar15 !=
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
        (**(code **)(*(int *)pbVar15 + 4))();
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_290);
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2a0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffd28,"");
    iVar9 = FUN_005821a0(4,&stack0xfffffd28,0,abStack_2a0);
    pcVar13 = "Error initializing renderer";
  }
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),pcVar13);
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffd28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2a0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_284);
  return 0;
}


