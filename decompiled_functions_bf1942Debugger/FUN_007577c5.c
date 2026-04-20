/*
 * Program: BF1942_r.exe
 * Function: FUN_007577c5
 * Entry: 007577c5
 * Naming: address-based
 */


undefined1 FUN_007577c5(void)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  char *pcVar10;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar11;
  int *in_ECX;
  undefined1 uVar12;
  int iVar13;
  byte *pbVar14;
  float10 fVar15;
  uint uVar16;
  uint uVar17;
  undefined1 *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  char local_304 [452];
  undefined1 local_140 [16];
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_100;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  uint local_1c;
  int *local_14;
  uint local_10;
  int *local_c;
  int *local_8;
  
  thunk_FUN_0049c0f6("PatchTerrain_init",&DAT_00bfe82c);
  FUN_00756723();
  if (DAT_00c5444c == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"HeightMap");
    (**(code **)(*DAT_00c4ff20 + 0x30))(local_38,0x8b039bfd);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  }
  piVar3 = (int *)(**(code **)(*DAT_00c5444c + 8))(0x6c5fc3fd);
  if (piVar3 != (int *)0x0) {
    iVar5 = *piVar3;
    uVar4 = (**(code **)(*(int *)in_ECX[5] + 0x20))();
    cVar2 = (**(code **)(iVar5 + 0xc))(uVar4);
    if (cVar2 != '\0') {
      iVar5 = (**(code **)(*DAT_00c5444c + 0x14))();
      local_c = (int *)(float)(iVar5 / 0x40);
      uVar6 = (**(code **)(*DAT_00c5444c + 0x14))();
      if (((uVar6 & uVar6 - 1) == 0) && (uVar6 = FUN_00921ea8(), (uVar6 & uVar6 - 1) == 0)) {
        fVar15 = (float10)(**(code **)(*(int *)in_ECX[5] + 0x70))();
        in_ECX[0x32] = (int)(float)(fVar15 * (float10)0.00390625);
        (**(code **)(*(int *)in_ECX[5] + 0x68))();
        local_c = (int *)FUN_00921ea8();
        fVar1 = (float)(int)local_c;
        in_ECX[0x30] = (int)local_c;
        if ((int)local_c < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        in_ECX[0x31] = (int)(1.0 / fVar1);
        uVar7 = (**(code **)(*DAT_00c5444c + 0x14))();
        local_c = (int *)((uint)in_ECX[0x30] / uVar7);
        fVar1 = (float)(int)local_c;
        if ((int)local_c < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        in_ECX[0x33] = (int)fVar1;
        in_ECX[0x34] = (int)(1.0 / fVar1);
        uVar7 = (**(code **)(*(int *)in_ECX[5] + 0x30))();
        local_c = (int *)((uint)in_ECX[0x30] / uVar7);
        fVar1 = (float)(int)local_c;
        if ((int)local_c < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        in_ECX[0x54] = (int)fVar1;
        in_ECX[0x55] = (int)(1.0 / fVar1);
        iVar5 = (**(code **)(*DAT_00c5444c + 0x14))();
        in_ECX[0x27] = (iVar5 >> 4) + -1;
        in_ECX[0x26] = iVar5 >> 4;
        iVar5 = FUN_007563bf();
        in_ECX[0x28] = iVar5 + -1;
        in_ECX[0x29] = uVar6;
        iVar5 = FUN_007563bf();
        in_ECX[0x2a] = iVar5 + -1;
        iVar5 = (**(code **)(*DAT_00c5444c + 0x14))();
        in_ECX[0x2b] = iVar5 >> ((byte)in_ECX[0x2a] & 0x1f);
        (**(code **)(*in_ECX + 0xc))();
        iVar5 = FUN_00921ea8();
        in_ECX[0x2c] = iVar5;
        (**(code **)(*in_ECX + 0x10))();
        iVar5 = FUN_00921ea8();
        in_ECX[0x2d] = iVar5;
        in_ECX[0x2e] = (uint)in_ECX[0x2b] >> 4;
        iVar5 = FUN_007563bf();
        in_ECX[0x2f] = iVar5 + -1;
        iVar5 = thunk_FUN_00494e6c(0x18);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_007701c9(0x10,0x40,0);
        }
        in_ECX[0x41] = iVar5;
        iVar5 = thunk_FUN_00494e6c(0x18);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_007701c9(0x10,0x40,1);
        }
        in_ECX[0x42] = iVar5;
        iVar5 = thunk_FUN_00494e6c(0x18);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_007701c9(0x10,0x40,2);
        }
        in_ECX[0x43] = iVar5;
        iVar5 = thunk_FUN_00494e6c(0x18);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_007701c9(0x10,0x40,3);
        }
        iVar13 = in_ECX[0x26] * in_ECX[0x26];
        in_ECX[0x44] = iVar5;
        piVar3 = (int *)thunk_FUN_00494ed3(iVar13 * 0x50 + 4);
        if (piVar3 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = piVar3 + 1;
          *piVar3 = iVar13;
          _vector_constructor_iterator_(piVar8,0x50,iVar13,(_func_void_ptr_void_ptr *)&LAB_0075a8e9)
          ;
        }
        fVar1 = (float)in_ECX[0x2b];
        in_ECX[0x48] = (int)piVar8;
        if (in_ECX[0x2b] < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        in_ECX[0x36] = 0x44ed8000;
        in_ECX[0x35] = (int)(1.0 / fVar1);
        fVar1 = (float)in_ECX[0x30];
        if (in_ECX[0x30] < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        uVar6 = 0;
        in_ECX[0x4a] = 0;
        in_ECX[0x4b] = 0;
        in_ECX[0x4c] = 0;
        in_ECX[0x4d] = (int)fVar1;
        in_ECX[0x4e] = (int)((float)in_ECX[0x32] * 65535.0);
        in_ECX[0x4f] = (int)fVar1;
        *(undefined1 *)(in_ECX + 0x52) = 1;
        (**(code **)(*DAT_00c549c8 + 0x4c))(0);
        iVar5 = *DAT_00c549c8;
        uVar4 = (**(code **)(*(int *)in_ECX[5] + 0x40))();
        piVar3 = (int *)(**(code **)(iVar5 + 0x10))(uVar4);
        if (piVar3 != (int *)0x0) {
          iVar5 = (**(code **)(*piVar3 + 8))(0x7a125);
          in_ECX[0x58] = iVar5;
        }
        (**(code **)(*DAT_00c549c8 + 0x4c))(0xffffffff);
        if (in_ECX[0x26] != 0) {
          do {
            uVar7 = 0;
            if (in_ECX[0x26] != 0) {
              do {
                uVar4 = (**(code **)(*DAT_00c5444c + 0x14))();
                iVar5 = in_ECX[0x32];
                iVar13 = in_ECX[0x33];
                uVar16 = uVar7;
                uVar17 = uVar6;
                FUN_00755bff(uVar7,uVar6);
                FUN_0075a936(uVar16,uVar17,iVar13,iVar5,uVar4);
                uVar7 = uVar7 + 1;
              } while (uVar7 < (uint)in_ECX[0x26]);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < (uint)in_ECX[0x26]);
        }
        iVar5 = (**(code **)(*(int *)in_ECX[5] + 0x50))();
        local_1c = in_ECX[0x29] - iVar5;
        iVar5 = (**(code **)(*(int *)in_ECX[5] + 0x50))();
        if (iVar5 < 0) {
          iVar5 = (**(code **)(*(int *)in_ECX[5] + 0x50))();
          local_1c = iVar5 + in_ECX[0x29];
        }
        iVar5 = (**(code **)(*(int *)in_ECX[5] + 0x58))();
        local_c = (int *)(in_ECX[0x29] - iVar5);
        iVar5 = (**(code **)(*(int *)in_ECX[5] + 0x58))();
        if (iVar5 < 0) {
          iVar5 = (**(code **)(*(int *)in_ECX[5] + 0x58))();
          local_c = (int *)(iVar5 + in_ECX[0x29]);
        }
        iVar5 = in_ECX[0x29] * in_ECX[0x29];
        piVar3 = (int *)thunk_FUN_00494ed3(iVar5 * 0x28 + 4);
        if (piVar3 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = piVar3 + 1;
          *piVar3 = iVar5;
          _vector_constructor_iterator_(piVar8,0x28,iVar5,(_func_void_ptr_void_ptr *)&LAB_0076d1e0);
        }
        in_ECX[0x49] = (int)piVar8;
        FUN_00604db6();
        pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*(int *)in_ECX[5] + 0x38))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_90,pbVar9);
        uVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                rfind(local_90,"/",*(uint *)npos_exref);
        if (uVar6 == *(uint *)npos_exref) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                    (local_90,"\\",*(uint *)npos_exref);
        }
        pcVar10 = (char *)std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::substr(local_90,(uint)local_74,0);
        std::operator+(local_c8,pcVar10);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
        cVar2 = FUN_00605358(local_c8,2,0,0);
        if (cVar2 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_38,"Engine\\GeomPatchTerrain\\PatchTerrain.cpp");
          iVar5 = FUN_006018db(0,local_38,0x16a,local_54);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                          "Failed to open lightmapbits file!");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        }
        local_8 = (int *)0x0;
        if (in_ECX[0x29] != 0) {
          do {
            uVar6 = 0;
            if (in_ECX[0x29] != 0) {
              do {
                iVar5 = (**(code **)(*(int *)in_ECX[5] + 0x50))();
                local_10 = uVar6 - iVar5;
                iVar5 = (**(code **)(*(int *)in_ECX[5] + 0x58))();
                local_14 = (int *)((int)local_8 - iVar5);
                iVar5 = (**(code **)(*(int *)in_ECX[5] + 0x50))();
                if (iVar5 < 0) {
                  local_10 = uVar6;
                }
                iVar5 = (**(code **)(*(int *)in_ECX[5] + 0x58))();
                if (iVar5 < 0) {
                  local_14 = local_8;
                }
                if (((((int)local_10 < 0) || ((int)local_14 < 0)) || (local_1c <= uVar6)) ||
                   (local_c <= local_8)) {
                  uVar4 = 0;
                  iVar5 = in_ECX[0x2b] * (int)local_8;
                  iVar13 = uVar6 * in_ECX[0x2b];
                  FUN_00753923(uVar6,local_8);
                  FUN_0076d424(iVar13,iVar5,uVar4);
                }
                else {
                  pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(**(code **)(*(int *)in_ECX[5] + 0x38))(local_10,local_14);
                  pcVar10 = std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::c_str(pbVar9);
                  sprintf(local_304,"%s%0.2dx%0.2d",pcVar10);
                  local_10 = FUN_00753923(uVar6,local_8);
                  FUN_0076d424(uVar6 * in_ECX[0x2b],in_ECX[0x2b] * (int)local_8,local_304);
                  uVar4 = FUN_006050aa();
                  FUN_0076d5dc(uVar4);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_38,"");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_54,"Engine\\GeomPatchTerrain\\PatchTerrain.cpp");
                  iVar5 = FUN_006018db(0,local_54,0x183,local_38);
                  pcVar10 = " ";
                  uVar7 = uVar6;
                  piVar3 = local_8;
                  pbVar11 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                            (iVar5 + 0x40),"Load: x,y = ");
                  pbVar11 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                      (pbVar11,uVar7);
                  pbVar11 = std::operator<<(pbVar11,pcVar10);
                  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                            (pbVar11,(uint)piVar3);
                  FUN_00601a5c();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_54);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_38);
                }
                uVar6 = uVar6 + 1;
              } while (uVar6 < (uint)in_ECX[0x29]);
            }
            local_8 = (int *)((int)local_8 + 1);
          } while (local_8 < (int *)in_ECX[0x29]);
        }
        thunk_FUN_00604d7c();
        FUN_00604db6();
        pcVar10 = (char *)(**(code **)(*(int *)in_ECX[5] + 0x28))(&DAT_00b7e6c4);
        std::operator+(local_38,pcVar10);
        cVar2 = FUN_00605358(local_38,2,0,0);
        if (cVar2 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_74,"Engine\\GeomPatchTerrain\\PatchTerrain.cpp");
          iVar5 = FUN_006018db(0,local_74,0x1b0,local_54);
          pcVar10 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    c_str(local_38);
          pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_ac,"PatchTerrain::init, unable to open material map %s\n",
                                pcVar10);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                          pbVar9);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        }
        else {
          uVar6 = (**(code **)(*(int *)in_ECX[5] + 0x30))();
          if (((uVar6 & 1) != 0) || (uVar7 = FUN_00605003(), uVar7 != uVar6 * uVar6)) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_54,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_74,"Engine\\GeomPatchTerrain\\PatchTerrain.cpp");
            iVar5 = FUN_006018db(0,local_74,0x197,local_54);
            pcVar10 = std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      c_str(local_38);
            pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_ac,"PatchTerrain::init, material map %s has invalid size\n"
                                   ,pcVar10);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                            pbVar9);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
            FUN_00604dbc();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
            FUN_00604dbc();
            goto LAB_00758154;
          }
          iVar5 = thunk_FUN_00494ed3(uVar6 * uVar6 >> 1);
          in_ECX[0x53] = iVar5;
          local_14 = (int *)thunk_FUN_00494ed3(uVar6);
          local_10 = 0;
          pbVar14 = (byte *)in_ECX[0x53];
          if (uVar6 != 0) {
            do {
              uVar7 = FUN_00604dd4(local_14,uVar6);
              if (uVar7 != uVar6) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_74,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_54,"Engine\\GeomPatchTerrain\\PatchTerrain.cpp");
                iVar5 = FUN_006018db(0,local_54,0x1a5,local_74);
                pcVar10 = std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::c_str(local_38);
                pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)FUN_00601cbf(local_ac,
                                         "PatchTerrain::init, unable to load material map %s\n",
                                         pcVar10);
                std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40)
                                ,pbVar9);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_ac);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_54);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_74);
                break;
              }
              uVar7 = 0;
              do {
                *pbVar14 = *(byte *)(uVar7 + 1 + (int)local_14) & 0xf |
                           *(char *)(uVar7 + (int)local_14) << 4;
                pbVar14 = pbVar14 + 1;
                uVar7 = uVar7 + 2;
              } while (uVar7 < uVar6);
              local_10 = local_10 + 1;
            } while (local_10 < uVar6);
          }
          thunk_FUN_00494f9e(local_14);
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        FUN_00604dbc();
        pcVar10 = (char *)(**(code **)(*DAT_00c06104 + 0x7c))("Textures/terrainDefault");
        std::operator+(local_e4,pcVar10);
        pbVar9 = local_e4;
        piVar3 = (int *)(**(code **)(*DAT_00c549c8 + 0x10))(pbVar9);
        if (piVar3 != (int *)0x0) {
          uVar4 = (**(code **)(*piVar3 + 8))(0x7a125);
          thunk_FUN_0049d0a6(uVar4);
        }
        uVar4 = thunk_FUN_0041d2fd();
        thunk_FUN_004a1f85(uVar4);
        in_ECX[0x65] = in_ECX[0x33];
        in_ECX[0x5b] = in_ECX[0x33];
        in_ECX[0x60] = in_ECX[0x32];
        FUN_0062980b();
        thunk_FUN_004a1fa4();
        piVar3 = (int *)in_ECX[5];
        local_130 = 0;
        iVar5 = in_ECX[0x32];
        iVar13 = in_ECX[0x33];
        puVar18 = local_140;
        iVar21 = in_ECX[0x34];
        local_12c = 0xbf34fdf4;
        local_128 = 0x3f34fdf4;
        iVar20 = in_ECX[0x28];
        local_100 = 0x7f7fffff;
        iVar19 = in_ECX[0x26];
        local_c = piVar3;
        fVar15 = (float10)(**(code **)(*piVar3 + 0x80))(puVar18,iVar19,iVar20,iVar21,iVar13,iVar5);
        fVar15 = (float10)(**(code **)(*piVar3 + 0x78))((float)fVar15);
        FUN_00714461(in_ECX[5],(float)fVar15,puVar18,iVar19,iVar20,iVar21,iVar13,iVar5,pbVar9);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
        FUN_00604dbc();
        uVar12 = 1;
        goto LAB_00758156;
      }
    }
  }
LAB_00758154:
  uVar12 = 0;
LAB_00758156:
  thunk_FUN_0049c128();
  return uVar12;
}


