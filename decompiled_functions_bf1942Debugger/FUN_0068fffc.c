/*
 * Program: BF1942_r.exe
 * Function: FUN_0068fffc
 * Entry: 0068fffc
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0068fffc(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  float *pfVar11;
  float fVar12;
  int iVar13;
  undefined4 *puVar14;
  uint *puVar15;
  bool bVar16;
  float10 fVar17;
  char *pcVar18;
  float *pfVar19;
  float fVar20;
  void *pvVar21;
  uint uVar22;
  char *pcVar23;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_478 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_45c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_440 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_424 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_408 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3ec [220];
  int local_310 [10];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2e8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_294 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_278 [28];
  undefined4 local_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 local_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 local_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  float local_22c;
  float fStack_228;
  float fStack_224;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_21c [28];
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  float local_1d0;
  float local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  undefined1 local_1a0 [4];
  int *local_19c;
  int *local_198;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  uint local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_164 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_148 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_12c [28];
  undefined4 local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined4 local_100;
  undefined4 local_fc;
  int local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  undefined4 local_e8;
  float local_e4 [4];
  float local_d4;
  float local_d0;
  int *local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  uint local_ac;
  int local_a8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [12];
  undefined1 local_98 [4];
  int *local_94;
  int *local_90;
  undefined4 local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  float *local_74;
  int local_70;
  int *local_6c;
  float *local_68;
  void *local_64;
  float local_60;
  void *local_5c;
  uint local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float *local_44;
  float *local_40;
  undefined4 *local_3c;
  float local_38;
  float local_34;
  char local_2d;
  int *local_2c;
  float *local_28;
  char local_21;
  int *local_20;
  float *local_1c;
  int *local_18;
  float *local_14;
  int *local_10;
  int local_c;
  char local_5;
  
  DAT_00c6ad90 = '\0';
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_164,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_a4,"Engine\\ToolRayTracer\\RayTracer.cpp");
  iVar4 = FUN_006018db(0,local_a4,0x332,local_164);
  pcVar23 = "\"";
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*(int *)*param_1 + 0x2c))();
  pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                           "Started to trace object \"");
  pbVar6 = std::operator<<(pbVar6,pbVar5);
  std::operator<<(pbVar6,pcVar23);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_164);
  local_bc = (int *)FUN_0068b865();
  if (local_bc == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_164,"Engine\\ToolRayTracer\\RayTracer.cpp");
    iVar4 = FUN_006018db(2,local_164,0x339,local_a4);
    pcVar23 = "The object doesn\'t support lightsampling";
  }
  else {
    cVar2 = (**(code **)(*local_bc + 0xc))();
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_164,"Engine\\ToolRayTracer\\RayTracer.cpp");
      iVar4 = FUN_006018db(2,local_164,0x340,local_a4);
      pcVar23 = "The object can\'t be lightsampled";
    }
    else {
      local_20 = (int *)(**(code **)(*local_bc + 0x10))();
      if (local_20 != (int *)0x0) {
        (**(code **)(**(int **)(DAT_00c1c248 + 0xc4) + 0x40))(&LAB_0068b947);
        (**(code **)(*DAT_00c549c4 + 0x40))(&local_100,&local_e8,&local_110,&local_fc);
        local_f8 = local_c + 0x48;
        local_190 = FUN_0068ba69();
        thunk_FUN_0042a31f(0);
        FUN_0068fdb1(*param_1,local_1a0);
        iVar4 = *(int *)(local_c + 0x4c);
        local_5 = '\0';
        if (iVar4 != *(int *)(local_c + 0x50)) {
          do {
            if ((*(char *)(iVar4 + 0x30) != '\0') || (*(char *)(iVar4 + 0x31) != '\0')) {
              local_5 = '\x01';
            }
            iVar4 = iVar4 + 0x40;
          } while (iVar4 != *(int *)(local_c + 0x50));
          if ((local_5 != '\0') && (*(int *)(local_c + 0x24) == 0)) {
            FUN_0068f79f(param_1);
          }
        }
        local_70 = (int)(0x40000 /
                        (ulonglong)(uint)(*(int *)(local_c + 0x68) * *(int *)(local_c + 0x68))) + 1;
        local_60 = (float)(local_70 * 3);
        local_64 = (void *)thunk_FUN_00494ed3(local_70 * 0x78);
        if (local_64 == (void *)0x0) {
          local_5c = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_
                    (local_64,0x28,(int)local_60,(_func_void_ptr_void_ptr *)&LAB_0068d058);
          local_5c = local_64;
        }
        local_a8 = thunk_FUN_00494ed3(local_70 * 0xc);
        local_58 = *(uint *)(local_c + 0x68);
        local_74 = (float *)(local_58 * local_58);
        iVar4 = (**(code **)(*DAT_00c549c4 + 0xd4))();
        if (iVar4 == 4) {
          local_74 = (float *)((int)local_74 * 2);
        }
        local_ac = (uint)(0x200 / (ulonglong)local_58);
        if ((local_5 != '\0') &&
           (local_18 = *(int **)(local_c + 0x4c), local_18 != (int *)*(int *)(local_c + 0x50))) {
          do {
            thunk_FUN_0049d0d0(0xb02c400);
            if (*(int *)((int)local_18 + 0x3c) == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_a4,"lightIt->view != 0");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_164,"Engine\\ToolRayTracer\\RayTracer.cpp");
              FUN_006018db(3,local_164,0x37b,local_a4);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_164);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_a4);
            }
            (**(code **)(**(int **)((int)local_18 + 0x3c) + 0x14))
                      (_DAT_00c6add8 * *(float *)((int)local_18 + 0x28));
            (**(code **)(**(int **)((int)local_18 + 0x3c) + 0x28))(0x3a83126f);
            (**(code **)(**(int **)((int)local_18 + 0x3c) + 0x38))(0x3f800000);
            local_18 = (int *)((int)local_18 + 0x40);
          } while (local_18 != (int *)*(int *)(local_c + 0x50));
        }
        local_70 = 0;
        local_64 = (void *)0x0;
        FUN_0068c9ee(0);
        local_48 = 0.0;
        local_18 = (int *)(*(int *)(local_c + 100) + -1);
        piVar7 = (int *)(**(code **)(*DAT_00c285d4 + 0x70))();
        pfVar8 = (float *)(**(code **)(*piVar7 + 0x34))();
        local_108 = pfVar8[1];
        local_10c = *pfVar8;
        local_104 = pfVar8[2];
        if (*(char *)(local_c + 0x60) == '\0') {
          local_10 = local_18;
          piVar7 = (int *)(**(code **)(*local_20 + 0xc))();
          if (local_18 < piVar7) {
            do {
              piVar7 = (int *)(**(code **)(*local_20 + 0x10))(local_310,local_10);
              local_48 = (float)((int)local_48 + *piVar7);
              local_10 = (int *)((int)local_10 + 1);
              piVar7 = (int *)(**(code **)(*local_20 + 0xc))();
            } while (local_10 < piVar7);
          }
        }
        else {
          local_178 = local_10c - (float)param_1[1];
          local_174 = local_108 - (float)param_1[2];
          local_170 = local_104 - (float)param_1[3];
          local_f4 = local_178;
          local_f0 = local_174;
          local_ec = local_170;
          local_18 = (int *)FUN_0068c8fb(&local_178,local_20);
          pfVar8 = (float *)(**(code **)(*local_20 + 0x10))(local_310,local_18);
          local_48 = *pfVar8;
        }
        local_84 = local_48;
        fVar17 = (float10)FUN_00602944();
        local_60 = (float)fVar17;
        local_21 = '\0';
        local_6c = param_1 + 4;
        uVar9 = thunk_FUN_0041d2fd();
        cVar2 = FUN_0068c53e(uVar9);
        if (cVar2 != '\0') {
          local_21 = '\x01';
        }
        while (piVar7 = (int *)(**(code **)(*local_20 + 0xc))(), local_18 < piVar7) {
          (**(code **)(*local_20 + 0x10))(local_310,local_18);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2cc,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_164,"Engine\\ToolRayTracer\\RayTracer.cpp");
          local_78 = FUN_006018db(0,local_164,0x3a7,local_2cc);
          local_6c = (int *)((int)local_18 + 1);
          uVar22 = (**(code **)(*local_20 + 0xc))();
          pcVar23 = "/";
          piVar7 = local_6c;
          pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (local_78 + 0x40),"Started lightsampling of block ");
          pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar6,(uint)piVar7);
          pbVar6 = std::operator<<(pbVar6,pcVar23);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar22);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_164);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2cc);
          local_78 = local_310[0];
          if (local_310[0] != 0) {
            local_17c = local_ac * local_ac;
            do {
              iVar4 = *local_20;
              uVar22 = FUN_0068ba69(local_5c);
              pfVar8 = (float *)(**(code **)(iVar4 + 0x14))(local_18,local_17c / uVar22);
              local_40 = pfVar8;
              if (pfVar8 == (float *)0x0) break;
              if (DAT_00c6ad90 != '\0') goto LAB_006914d3;
              thunk_FUN_0048d976();
              fVar17 = (float10)FUN_00602944();
              iVar4 = local_c;
              local_2c = (int *)(float)fVar17;
              if (local_5 != '\0') {
                (**(code **)(*DAT_00c549c4 + 0x58))(*(undefined4 *)(local_c + 0x74),0);
                (**(code **)(*DAT_00c549c4 + 0x54))(1,0xffffff,0x3f800000,0);
                (**(code **)(*DAT_00c549c4 + 0x4c))();
              }
              local_2d = '\0';
              if (pfVar8 != (float *)0x0) {
                puVar10 = (undefined1 *)((int)local_5c + 0x24);
                do {
                  *puVar10 = 0;
                  puVar10 = puVar10 + 0x28;
                  pfVar8 = (float *)((int)pfVar8 + -1);
                } while (pfVar8 != (float *)0x0);
              }
              local_44 = *(float **)(iVar4 + 0x4c);
              if (local_44 != *(float **)(iVar4 + 0x50)) {
                local_34 = 0.0;
                local_1c = local_44 + 7;
                do {
                  local_14 = (float *)0x0;
                  if (local_40 != (float *)0x0) {
                    local_3c = (undefined4 *)((int)local_5c + 0x1c);
                    do {
                      puVar14 = local_3c;
                      bVar16 = local_21 == '\0';
                      pfVar8 = (float *)(local_3c + -7);
                      pfVar11 = local_e4;
                      for (iVar4 = 10; iVar13 = local_c, iVar4 != 0; iVar4 = iVar4 + -1) {
                        *pfVar11 = *pfVar8;
                        pfVar8 = pfVar8 + 1;
                        pfVar11 = pfVar11 + 1;
                      }
                      fVar12 = *(float *)(local_c + 0x6c);
                      local_1d0 = local_e4[3] * fVar12;
                      local_1c8 = fVar12 * local_d0;
                      local_e4[0] = local_1d0 + local_e4[0];
                      local_e4[1] = local_e4[1] + local_d4 * fVar12;
                      local_e4[2] = local_e4[2] + local_1c8;
                      if (bVar16) {
                        FUN_005c7a28(local_e4);
                        puVar14 = local_3c;
                      }
                      if ((*(float *)(iVar13 + 0x5c) < 0.0) ||
                         ((local_108 - local_e4[1]) * (local_108 - local_e4[1]) +
                          (local_104 - local_e4[2]) * (local_104 - local_e4[2]) +
                          (local_10c - local_e4[0]) * (local_10c - local_e4[0]) <=
                          *(float *)(iVar13 + 0x5c) * *(float *)(iVar13 + 0x5c))) {
                        if (local_21 == '\0') {
                          FUN_00576dd8(local_e4 + 3);
                        }
                        pfVar8 = local_1c;
                        uVar22 = (int)local_34 + (int)local_14;
                        local_28 = (float *)(local_a8 + uVar22 * 4);
                        fVar17 = (float10)FUN_0068c045(local_d4 * local_1c[-1] +
                                                       local_d0 * *local_1c +
                                                       local_e4[3] * local_1c[-2],0,0x3f800000);
                        *local_28 = (float)fVar17;
                        if ((pfVar8[2] != 0.0) && (local_5 != '\0')) {
                          local_2d = '\x01';
                          (**(code **)(*DAT_00c549c4 + 0x3c))
                                    ((uVar22 % local_ac) * local_58,(uVar22 / local_ac) * local_58,
                                     local_58,local_58);
                          thunk_FUN_0042aa27();
                          if (*(char *)(pfVar8 + -3) == '\0') {
                            local_1c4 = 0;
                            local_1c0 = 0x3f800000;
                            local_1bc = 0;
                            cVar2 = thunk_FUN_0046e1a8(&local_1c4);
                            if (cVar2 == '\0') {
                              local_1f4 = 0;
                              puVar14 = &local_1f4;
                              local_1f0 = 0x3f800000;
                              pfVar11 = &local_178;
                              local_1ec = 0;
                              local_178 = local_e4[0] + pfVar8[-2];
                              local_174 = local_e4[1] + pfVar8[-1];
                              local_170 = local_e4[2] + *pfVar8;
                              goto LAB_00690a4b;
                            }
                            local_200 = 0;
                            local_1fc = 0x3f800000;
                            local_1f8 = 0;
                            local_23c = 0;
                            local_1e8 = 0x3f800000;
                            uStack_238 = 0x3f800000;
                            local_1e4 = 0;
                            uStack_234 = 0;
                            local_1e0 = 0;
                            local_1dc = 0;
                            local_24c = 0x3f800000;
                            local_1d8 = 0;
                            uStack_248 = 0;
                            local_1d4 = 0x3f800000;
                            uStack_244 = 0;
                            local_25c = 0;
                            uStack_258 = 0;
                            uStack_254 = 0x3f800000;
                          }
                          else {
                            local_f4 = *local_44 - local_e4[0];
                            local_f0 = pfVar8[-6] - local_e4[1];
                            local_ec = pfVar8[-5] - local_e4[2];
                            local_b8 = local_f4;
                            local_b4 = local_f0;
                            local_b0 = local_ec;
                            fVar17 = (float10)thunk_FUN_004273e3(local_f0 * local_f0 +
                                                                 local_ec * local_ec +
                                                                 local_f4 * local_f4);
                            local_10 = (int *)(float)((float10)1.0 -
                                                     (fVar17 / (float10)local_1c[-4]) *
                                                     (fVar17 / (float10)local_1c[-4]));
                            if ((float)local_10 <= 1.0) {
                              if ((float)local_10 < 0.0) {
                                local_10 = (int *)0x0;
                              }
                            }
                            else {
                              local_10 = (int *)0x3f800000;
                            }
                            fVar17 = (float10)1 / fVar17;
                            local_b8 = (float)((float10)local_f4 * fVar17);
                            local_b4 = (float)((float10)local_b4 * fVar17);
                            local_b0 = (float)(fVar17 * (float10)local_b0);
                            fVar17 = (float10)FUN_0068c045(local_b0 * local_d0 +
                                                           local_b4 * local_d4 +
                                                           local_e4[3] * local_b8,0,0x3f800000);
                            *local_28 = (float)(fVar17 * (float10)(float)local_10);
                            puVar14 = &local_1b8;
                            local_1b8 = 0;
                            pfVar11 = &local_1ac;
                            local_1b4 = 0x3f800000;
                            local_1b0 = 0;
                            local_1ac = local_e4[0] + local_b8;
                            local_1a8 = local_b4 + local_e4[1];
                            local_1a4 = local_b0 + local_e4[2];
LAB_00690a4b:
                            FUN_0050fa2d(pfVar11,puVar14);
                          }
                          local_22c = local_e4[0];
                          fStack_228 = local_e4[1];
                          fStack_224 = local_e4[2];
                          (**(code **)(*(int *)local_1c[8] + 0x58))(&local_25c);
                          pfVar8 = local_1c;
                          (**(code **)(*(int *)local_1c[8] + 0x30))(local_1c[4]);
                          FUN_00695cfb();
                          (**(code **)(*(int *)pfVar8[8] + 0x60))();
                          thunk_FUN_0049d5d9();
                          (**(code **)(*(int *)pfVar8[8] + 100))();
                          thunk_FUN_0049d716();
                          thunk_FUN_0049f8bd();
                          thunk_FUN_0049de86();
                          thunk_FUN_0049dfe1();
                          FUN_00697d07();
                          thunk_FUN_0049d9a2();
                          thunk_FUN_0049d853();
                          FUN_0063e8d1();
                          FUN_0063e7ca();
                          thunk_FUN_0049eae5(3,0);
                          thunk_FUN_0049eed2(2,0);
                          thunk_FUN_0049eae5(2,0);
                          thunk_FUN_0049eed2(2,0);
                          thunk_FUN_0049daf4();
                          local_80 = 0;
                          FUN_0063ea41(0);
                          pfVar11 = local_1c;
                          if (*(char *)((int)pfVar8 + 0x15) != '\0') {
                            piVar7 = local_94;
                            if (((uint)local_14 & 1) == 0) {
                              FUN_0068e6a5(0,0);
                              puVar10 = local_98;
                              uVar9 = (**(code **)(*(int *)pfVar8[8] + 0x6c))(puVar10);
                              FUN_0068f49e(uVar9,puVar10);
                              if (local_94 == (int *)0x0) {
                                fVar12 = 0.0;
                              }
                              else {
                                fVar12 = (float)((int)local_90 - (int)local_94 >> 2);
                              }
                              piVar7 = local_94;
                              pfVar11 = pfVar8;
                              if ((uint)pfVar8[7] < (uint)fVar12) {
                                FUN_0068f5f4(local_98,local_e4,pfVar8[7]);
                                piVar7 = local_94;
                              }
                            }
                            for (; piVar7 != local_90; piVar7 = piVar7 + 1) {
                              if ((param_1[0x31] != ((int *)*piVar7)[0x31]) &&
                                 ((((iVar4 = *(int *)(*param_1 + 0x50), iVar4 == 0 ||
                                    (iVar4 != *(int *)(*(int *)*piVar7 + 0x50))) ||
                                   (*(int **)(iVar4 + 0x4c) == (int *)0x0)) ||
                                  (iVar4 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0xc))(),
                                  iVar4 != 0x94a7)))) {
                                (**(code **)(**(int **)(*piVar7 + 0xc4) + 0xc))
                                          (pfVar11[8],*(undefined4 *)(local_c + 0x70));
                                local_70 = local_70 + 1;
                              }
                            }
                            if ((local_94 != (int *)0x0) &&
                               (uVar22 = (int)local_90 - (int)local_94 >> 2, local_64 < uVar22)) {
                              local_64 = (void *)uVar22;
                            }
                          }
                          if (*(char *)(pfVar11 + 5) != '\0') {
                            (**(code **)(*(int *)param_1[0x31] + 0xc))
                                      (pfVar11[8],*(undefined4 *)(local_c + 0x70));
                          }
                          (**(code **)(*DAT_00c54458 + 0x24))();
                          if (*(char *)(pfVar11 + -3) != '\0') {
                            local_88 = 0xffffffff;
                            FUN_0063ea41(0xffffffff);
                            for (piVar7 = local_19c; piVar7 != local_198; piVar7 = piVar7 + 1) {
                              (**(code **)(**(int **)(*piVar7 + 0x5c) + 0xc))
                                        (pfVar11[8],*(undefined4 *)(local_c + 0x70));
                            }
                            (**(code **)(*DAT_00c54458 + 0x24))();
                          }
                          FUN_00695daa();
                        }
                      }
                      else {
                        uVar9 = *(undefined4 *)(iVar13 + 0x58);
                        *(undefined1 *)(puVar14 + 2) = 1;
                        puVar14[1] = uVar9;
                        *puVar14 = uVar9;
                        puVar14[-1] = uVar9;
                      }
                      local_14 = (float *)((int)local_14 + 1);
                      local_3c = local_3c + 10;
                    } while (local_14 < local_40);
                  }
                  local_44 = local_44 + 0x10;
                  local_34 = (float)((int)local_34 + (int)local_40);
                  local_1c = local_1c + 0x10;
                } while (local_44 != *(float **)(local_c + 0x50));
              }
              local_78 = local_78 - (int)local_40;
              local_84 = (float)((int)local_84 - (int)local_40);
              local_68 = (float *)((int)local_48 - (int)local_84);
              local_28 = (float *)(float)(int)local_68;
              if ((int)local_68 < 0) {
                local_28 = (float *)((float)local_28 + 4.2949673e+09);
              }
              local_38 = local_48;
              fVar12 = (float)(int)local_48;
              if ((int)local_48 < 0) {
                fVar12 = fVar12 + 4.2949673e+09;
              }
              local_34 = ((float)local_28 / fVar12) * 100.0;
              local_50 = (float)(int)local_84;
              if ((int)local_84 < 0) {
                local_50 = local_50 + 4.2949673e+09;
              }
              fVar17 = (float10)FUN_00602944();
              local_50 = (float)((float10)local_50 /
                                ((float10)(float)local_28 / (fVar17 - (float10)local_60)));
              iVar4 = local_c;
              if (local_5 != '\0') {
                (**(code **)(*DAT_00c549c4 + 0x50))();
                fVar17 = (float10)FUN_00602944();
                local_28 = (float *)(float)fVar17;
                iVar4 = *DAT_00c549c4;
                _DAT_00c6ae9c = (float)(fVar17 + (float10)0.5);
                uVar9 = (**(code **)(iVar4 + 0xc0))();
                (**(code **)(iVar4 + 0x58))(0,uVar9);
                (**(code **)(*DAT_00c549c4 + 0x54))(3,0,0x3f800000,0);
                (**(code **)(*DAT_00c549c4 + 0x4c))();
                (**(code **)(*DAT_00c549c4 + 0x3c))(local_100,local_e8,local_110,local_fc);
                iVar4 = local_c;
                if (*(int *)(local_c + 0x40) == 0) {
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_2b0,"m_font != 0");
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_2e8,"Engine\\ToolRayTracer\\RayTracer.cpp");
                  FUN_006018db();
                  FUN_00601a5c();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_2e8);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_2b0);
                }
                local_7c = 0xffffffff;
                (**(code **)(**(int **)(iVar4 + 0x40) + 0x28))(0xffffffff);
                local_18c = 0x40000000;
                local_188 = 0x40000000;
                (**(code **)(**(int **)(iVar4 + 0x40) + 0x20))(0x40000000,0x40000000);
                local_14 = *(float **)(iVar4 + 0x40);
                iVar13 = (int)*local_14;
                uVar9 = FUN_00601cbf(local_440,"%.2f%%",(double)local_34);
                (**(code **)(iVar13 + 0x10))(0x42480000,0x41f00000,uVar9);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_440);
                iVar13 = DAT_00c6ad8c;
                if (DAT_00c6ad8c == 0) {
                  iVar13 = 1;
                }
                local_14 = *(float **)(iVar4 + 0x40);
                iVar1 = (int)*local_14;
                local_4c = 70.0;
                pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(**(code **)(**(int **)(*param_1 + 0x4c) + 0x14))
                                      (DAT_00c6ad88 + 1,iVar13);
                pcVar23 = std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::c_str(pbVar5);
                uVar9 = FUN_00601cbf(local_3ec,"Current:%s    %d / %d objects",pcVar23);
                (**(code **)(iVar1 + 0x10))(0x42480000,0x428c0000,uVar9);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_3ec);
                if (*(char *)(iVar4 + 0x60) == '\0') {
                  local_14 = *(float **)(iVar4 + 0x40);
                  iVar13 = (int)*local_14;
                  local_4c = 110.0;
                  uVar9 = (**(code **)(*local_20 + 0xc))();
                  uVar9 = FUN_00601cbf(local_478,"%d / %d blocks",local_6c,uVar9);
                  (**(code **)(iVar13 + 0x10))(0x42480000,0x42dc0000,uVar9);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_478);
                }
                local_14 = *(float **)(iVar4 + 0x40);
                local_4c = local_4c + 40.0;
                iVar13 = (int)*local_14;
                uVar9 = FUN_00601cbf(local_424,"%d / %d samples",local_68,local_48);
                (**(code **)(iVar13 + 0x10))(0x42480000,local_4c,uVar9);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_424);
                local_14 = *(float **)(iVar4 + 0x40);
                local_4c = local_4c + 40.0;
                fVar12 = *local_14;
                uVar9 = FUN_00921ea8();
                uVar9 = FUN_00601cbf(local_408,"%d samples/sec",uVar9);
                (**(code **)((int)fVar12 + 0x10))(0x42480000,local_4c,uVar9);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_408);
                local_2c = *(int **)(iVar4 + 0x40);
                iVar13 = *local_2c;
                FUN_00921ea8();
                pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)FUN_0068b908();
                pcVar23 = std::
                          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ::c_str(pbVar5);
                uVar9 = FUN_00601cbf(local_45c,"%s left",pcVar23);
                (**(code **)(iVar13 + 0x10))(0x42480000,local_4c + 40.0,uVar9);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_45c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_21c);
                (**(code **)(**(int **)(iVar4 + 0x40) + 0x28))(0xff000000);
                local_184 = 0x3f800000;
                local_180 = 0x3f800000;
                (**(code **)(**(int **)(iVar4 + 0x40) + 0x20))(0x3f800000,0x3f800000);
                (**(code **)(*DAT_00c549c4 + 0x50))();
                (**(code **)(*DAT_00c549c4 + 0x60))();
              }
              bVar16 = true;
              if (local_40 != (float *)0x0) {
                pcVar23 = (char *)((int)local_5c + 0x24);
                pfVar8 = local_40;
                do {
                  if (*pcVar23 == '\0') {
                    bVar16 = false;
                  }
                  pcVar23 = pcVar23 + 0x28;
                  pfVar8 = (float *)((int)pfVar8 + -1);
                } while (pfVar8 != (float *)0x0);
                if (!bVar16) {
                  local_34 = 0.0;
                  local_16c[0] = 0.0;
                  local_16c[1] = 0.0;
                  if ((local_5 != '\0') && (local_2d != '\0')) {
                    cVar2 = (**(code **)(*DAT_00c549c4 + 0xa4))
                                      (0,0,*(undefined4 *)(iVar4 + 0x74),
                                       *(undefined4 *)(iVar4 + 0x78));
                    if (cVar2 == '\0') {
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (local_278,"");
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (local_294,"Engine\\ToolRayTracer\\RayTracer.cpp");
                      iVar13 = FUN_006018db(4,local_294,0x49d,local_278);
                      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                      (iVar13 + 0x40),"copy fail");
                      FUN_00601a5c();
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (local_294);
                      std::
                      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                (local_278);
                    }
                    do {
                      cVar2 = (**(code **)(**(int **)(iVar4 + 0x78) + 0x28))(0,2,0,local_16c,1);
                    } while (cVar2 == '\0');
                    local_34 = local_16c[0];
                  }
                  local_14 = (float *)0x0;
                  local_68 = (float *)((int)local_5c + 0x20);
                  local_16c[0] = local_34;
                  do {
                    local_54 = *(float *)(iVar4 + 0x58);
                    if (*(char *)(local_68 + 1) == '\0') {
                      pfVar8 = *(float **)(iVar4 + 0x4c);
                      local_44 = pfVar8;
                      if (pfVar8 != *(float **)(iVar4 + 0x50)) {
                        local_38 = (float)(int)local_74;
                        if ((int)local_74 < 0) {
                          local_38 = local_38 + 4.2949673e+09;
                        }
                        local_28 = local_14;
                        local_50 = (float)((int)local_14 << 2);
                        do {
                          local_1c = local_74;
                          if ((local_5 != '\0') && (local_34 != 0.0)) {
                            local_10 = (int *)(local_58 * ((uint)local_28 / local_ac));
                            puVar14 = (undefined4 *)(local_58 * ((uint)local_28 % local_ac));
                            puVar15 = (uint *)((int)local_34 +
                                              (int)(puVar14 + (int)local_10 * 0x80) * 4);
                            local_2c = (int *)((int)local_10 + local_58);
                            local_3c = puVar14;
                            do {
                              while( true ) {
                                if ((*puVar15 & 0xffffff) == 0) {
                                  local_1c = (float *)((int)local_1c + -1);
                                }
                                local_3c = (undefined4 *)((int)local_3c + 1);
                                if (local_3c == (undefined4 *)((int)puVar14 + local_58)) break;
                                puVar15 = puVar15 + 1;
                              }
                              local_10 = (int *)((int)local_10 + 1);
                              puVar15 = puVar15 + (0x201 - local_58);
                              local_3c = puVar14;
                            } while (local_10 != local_2c);
                          }
                          fVar12 = (float)(int)local_1c;
                          if ((int)local_1c < 0) {
                            fVar12 = fVar12 + 4.2949673e+09;
                          }
                          local_10 = (int *)(1.0 - fVar12 / local_38);
                          if (((float)local_10 < 0.0) || (1.0 < (float)local_10)) {
                            local_44 = pfVar8;
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_12c,"");
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_148,"Engine\\ToolRayTracer\\RayTracer.cpp");
                            iVar13 = FUN_006018db(4,local_148,0x4d5,local_12c);
                            pcVar18 = ", blockSize: ";
                            pcVar23 = ", visresult: ";
                            piVar7 = local_10;
                            pfVar11 = local_1c;
                            pfVar19 = local_74;
                            pbVar6 = std::operator<<((
                                                  basic_ostream<char,struct_std::char_traits<char>_>
                                                  *)(iVar13 + 0x40),"Invalid shadow factor value: ")
                            ;
                            pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::
                                     operator<<(pbVar6,(float)piVar7);
                            pbVar6 = std::operator<<(pbVar6,pcVar23);
                            pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::
                                     operator<<(pbVar6,(uint)pfVar11);
                            pbVar6 = std::operator<<(pbVar6,pcVar18);
                            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                      (pbVar6,(uint)pfVar19);
                            FUN_00601a5c();
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_148);
                            std::
                            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            ::
                            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      (local_12c);
                          }
                          if (pfVar8[8] == 0.0) {
                            fVar12 = (1.0 - (float)local_10 * pfVar8[9]) * local_54;
                            local_54 = *(float *)(iVar4 + 0x58) * 0.5;
                            if (local_54 <= fVar12) {
                              local_54 = fVar12;
                            }
                          }
                          else {
                            local_54 = (1.0 - (float)local_10 * pfVar8[9]) *
                                       ((*(float *)((int)local_50 + local_a8) + pfVar8[0xd]) /
                                       (pfVar8[0xd] + 1.0)) * pfVar8[8] + local_54;
                          }
                          local_28 = (float *)((int)local_28 + (int)local_40);
                          local_50 = (float)((int)local_50 + (int)local_40 * 4);
                          pfVar8 = pfVar8 + 0x10;
                          local_44 = pfVar8;
                        } while (pfVar8 != *(float **)(iVar4 + 0x50));
                      }
                      fVar17 = (float10)FUN_0068c045(local_54,0,0x3f800000);
                      *local_68 = (float)fVar17;
                      local_68[-1] = (float)fVar17;
                      local_68[-2] = (float)fVar17;
                    }
                    local_14 = (float *)((int)local_14 + 1);
                    local_68 = local_68 + 10;
                  } while (local_14 < local_40);
                  if (local_34 != 0.0) {
                    (**(code **)(**(int **)(iVar4 + 0x78) + 0x2c))(0);
                  }
                }
              }
              (**(code **)(*local_20 + 0x18))();
            } while (local_78 != 0);
          }
          if ((DAT_00c6ad90 != '\0') || (*(char *)(local_c + 0x60) != '\0')) break;
          local_18 = local_6c;
        }
LAB_006914d3:
        fVar17 = (float10)FUN_00602944();
        local_38 = (float)fVar17;
        thunk_FUN_00494f3a(local_5c);
        thunk_FUN_00494f3a(local_a8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_12c,"Engine\\ToolRayTracer\\RayTracer.cpp");
        iVar4 = FUN_006018db(1,local_12c,0x4fd,local_148);
        fVar12 = (float)(int)local_48;
        if ((int)local_48 < 0) {
          fVar12 = fVar12 + 4.2949673e+09;
        }
        fVar20 = (float)local_70;
        if (local_70 < 0) {
          fVar20 = fVar20 + 4.2949673e+09;
        }
        fVar20 = fVar20 / fVar12;
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar4 + 0x40),"Average objects per sample: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar20);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_12c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_12c,"Engine\\ToolRayTracer\\RayTracer.cpp");
        iVar4 = FUN_006018db(1,local_12c,0x4fe,local_148);
        pvVar21 = local_64;
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar4 + 0x40),"Max objects on sample: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,(uint)pvVar21);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_12c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_12c,"Engine\\ToolRayTracer\\RayTracer.cpp");
        local_2c = (int *)FUN_006018db(1,local_12c,0x4ff,local_148);
        local_60 = local_38 - local_60;
        FUN_00921ea8();
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_0068b908();
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 ((int)local_2c + 0x40),"Time: ");
        std::operator<<(pbVar6,pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_21c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_12c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_12c,"Engine\\ToolRayTracer\\RayTracer.cpp");
        iVar4 = FUN_006018db(1,local_12c,0x500,local_148);
        fVar12 = local_48;
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar4 + 0x40),"Samples rendered: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,(uint)fVar12);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_12c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_12c,"Engine\\ToolRayTracer\\RayTracer.cpp");
        local_38 = (float)FUN_006018db(1,local_12c,0x501,local_148);
        pcVar23 = "";
        iVar4 = FUN_00921ea8();
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 ((int)local_38 + 0x40),"Samples/second: ");
        pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar4);
        std::operator<<(pbVar6,pcVar23);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_12c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_12c,"Engine\\ToolRayTracer\\RayTracer.cpp");
        iVar4 = FUN_006018db(1,local_12c,0x502,local_148);
        uVar22 = 0;
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar4 + 0x40),"Total number shadow pixels: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar22);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_12c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148);
        iVar4 = *DAT_00c549c4;
        uVar9 = (**(code **)(iVar4 + 0xc0))();
        (**(code **)(iVar4 + 0x58))(0,uVar9);
        (**(code **)(*DAT_00c549c4 + 0x3c))(local_100,local_e8,local_110,local_fc);
        (**(code **)(*DAT_00c549c4 + 0x54))(3,0,0x3f800000,0);
        (**(code **)(*DAT_00c549c4 + 0x60))();
        FUN_0068fcd6(local_190);
        (**(code **)(**(int **)(DAT_00c1c248 + 0xc4) + 0x44))(&LAB_0068b947);
        uVar3 = (**(code **)(*local_bc + 0x14))(local_20);
        FUN_0068d987();
        thunk_FUN_0042cf41();
        return uVar3;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_164,"Engine\\ToolRayTracer\\RayTracer.cpp");
      iVar4 = FUN_006018db(2,local_164,0x348,local_a4);
      pcVar23 = "Error creating lightsampling!";
    }
  }
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pcVar23);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_164);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
  return 0;
}


