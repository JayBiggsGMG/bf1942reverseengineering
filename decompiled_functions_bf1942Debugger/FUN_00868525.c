/*
 * Program: BF1942_r.exe
 * Function: FUN_00868525
 * Entry: 00868525
 * Naming: address-based
 */


float10 FUN_00868525(int *param_1,char param_2,float param_3,int *param_4,int *param_5)

{
  float fVar1;
  bool bVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar10;
  void *pvVar11;
  undefined4 *puVar12;
  int *piVar13;
  float *pfVar14;
  int *piVar15;
  uint uVar16;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar17;
  int *in_ECX;
  ios_base *this;
  float *pfVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  undefined1 *puVar22;
  char *pcVar23;
  char *pcVar24;
  undefined1 local_210 [12];
  undefined1 local_204 [12];
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1ec [28];
  float afStack_1d0 [9];
  undefined1 local_1ac [4];
  float local_1a8 [7];
  undefined4 local_18c;
  undefined4 local_188;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_180 [28];
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  undefined4 local_128;
  undefined4 local_124;
  float local_120;
  int local_11c;
  undefined4 local_118;
  int *local_114;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_110 [12];
  undefined1 local_104 [4];
  float *local_100;
  float *local_fc;
  uint local_f4;
  uint local_f0;
  int *local_ec;
  int *local_e8;
  int local_e4;
  float local_e0;
  int local_dc;
  float *local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  int *local_ac;
  int *local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  int local_98;
  float *local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  int *local_74;
  void *local_70;
  int *local_6c;
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  int *local_58;
  uint local_54;
  int *local_50;
  float local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  float *local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int *local_1c;
  float local_18;
  float *local_14;
  int *local_10;
  int *local_c;
  float *local_8;
  
  piVar3 = param_1;
  if (param_2 == '\0') {
    cVar4 = (**(code **)(*(int *)in_ECX[3] + 4))(param_1);
    if (cVar4 == '\0') {
      iVar5 = (**(code **)(*param_1 + 0xdc))();
      *(undefined1 *)(iVar5 + in_ECX[9]) = 0;
    }
    else {
      iVar5 = (**(code **)(*param_1 + 0xdc))();
      iVar5 = FUN_007f13a4(*(undefined4 *)(in_ECX[2] + iVar5 * 4));
      if (iVar5 != 0) {
        iVar5 = (**(code **)(*param_1 + 0xdc))();
        *(undefined1 *)(iVar5 + in_ECX[9]) = 0;
        iVar5 = *param_1;
        iVar6 = (**(code **)(iVar5 + 0xdc))();
        (**(code **)(iVar5 + 0x160))(*(undefined4 *)(in_ECX[7] + iVar6 * 4));
        iVar5 = *param_1;
        goto LAB_008685c4;
      }
      iVar5 = (**(code **)(*param_1 + 0xdc))();
      *(undefined1 *)(iVar5 + in_ECX[9]) = 1;
      (**(code **)(*param_1 + 0x78))(0xffffffff);
      (**(code **)(*(int *)in_ECX[3] + 8))(param_1);
    }
    iVar5 = (**(code **)(*param_1 + 0xdc))();
    *(undefined4 *)(in_ECX[7] + iVar5 * 4) = 0;
LAB_0086a31a:
    fVar21 = (float10)0.0;
  }
  else {
    local_f0 = local_f0 & 0xffffff00;
    local_f4 = local_f4 & 0xffffff00;
    local_44 = in_ECX;
    fVar21 = (float10)(**(code **)(*DAT_00d35240 + 4))();
    local_60 = (float)fVar21;
    local_3c = DAT_00d35248;
    local_e4 = (**(code **)(*DAT_00d349e0 + 0x74))();
    if (60.0 < local_60 - (float)in_ECX[0xd]) {
      _param_2 = *(int **)in_ECX[0xf];
      if (_param_2 != (int *)in_ECX[0xf]) {
        do {
          iVar5 = FUN_007f13a4(*(undefined4 *)((int)_param_2 + 0xc));
          if (iVar5 == 0) {
            thunk_FUN_00494f3a(*(undefined4 *)((int)_param_2 + 0x10));
            _param_2 = (int *)FUN_00867d29(&local_118,_param_2);
            _param_2 = (int *)*_param_2;
          }
          else {
            FUN_00867a21();
          }
        } while (_param_2 != (int *)in_ECX[0xf]);
      }
      in_ECX[0xd] = (int)local_60;
    }
    iVar5 = (**(code **)(*param_1 + 0xd8))();
    if (iVar5 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_180,"pRawBot->getBotType() == Bot::BotMain");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_110,"AIBotBehaviour\\BBFireLargeBore.cpp");
      iVar5 = FUN_006018db(3,local_110,0xba,local_180);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "Bot has not BotMain.h implementation");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_180);
    }
    if (param_4 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_110,"botEquipment");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_180,"AIBotBehaviour\\BBFireLargeBore.cpp");
      iVar5 = FUN_006018db(3,local_180,0xbe,local_110);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "Bot equipment missing");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_180);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110);
    }
    piVar13 = param_4 + 9;
    if (piVar13 == (int *)0x0) {
      local_70 = (void *)0x0;
      _param_2 = (int *)0x0;
      local_98 = 0;
    }
    else {
      local_70 = (void *)param_4[0xc];
      _param_2 = (int *)*piVar13;
      local_98 = param_4[0xe];
    }
    piVar8 = param_4;
    if ((char)in_ECX[0x11] != '\0') {
      uVar7 = (**(code **)(*param_1 + 0xd4))();
      uVar7 = FUN_0082a601(local_1ac,uVar7);
      piVar8 = (int *)FUN_007f13a4(uVar7);
      piVar13 = piVar8 + 9;
    }
    if (piVar13 == (int *)0x0) {
      local_50 = (int *)0x0;
    }
    else {
      local_50 = (int *)piVar8[0xd];
    }
    if (((local_70 == (void *)0x0) || (_param_2 == (int *)0x0)) || (local_50 == (int *)0x0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_110,"botUnit && botPhysical && botArmament");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_180,"AIBotBehaviour\\BBFireLargeBore.cpp");
      iVar5 = (**(code **)(*(int *)param_4[8] + 0x10))();
      piVar13 = *(int **)(iVar5 + 0x4c);
      param_1 = (int *)FUN_006018db(3,local_180,0xd1,local_110);
      pcVar24 = " UnitType: ";
      pvVar11 = local_70;
      pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar13 + 0x14))();
      pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                (param_1 + 0x10),"Bot equipment missing necessary plugins: ");
      pbVar10 = std::operator<<(pbVar10,pbVar9);
      pbVar10 = std::operator<<(pbVar10,pcVar24);
      pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,pvVar11)
      ;
      if (pbVar10 == (basic_ostream<char,struct_std::char_traits<char>_> *)0x0) {
        this = (ios_base *)0x0;
      }
      else {
        this = (ios_base *)(pbVar10 + *(int *)(*(int *)pbVar10 + 4));
      }
      pvVar11 = std::ios_base::operator_void_(this);
      if (pvVar11 != (void *)0x0) {
        FUN_0082a654();
      }
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_180);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110);
    }
    local_11c = (**(code **)(*_param_2 + 0x3c))();
    puVar12 = (undefined4 *)(**(code **)(*param_4 + 0x18))();
    local_b0 = -NAN;
    local_6c = (int *)0x0;
    local_54 = 0;
    local_114 = (int *)0xffffffff;
    local_58 = (int *)0x0;
    local_ac = (int *)0xffffffff;
    local_ec = (int *)0x0;
    local_1a8[6] = (float)*puVar12;
    local_18c = puVar12[1];
    local_188 = puVar12[2];
    local_68 = (**(code **)(*piVar3 + 0xd4))();
    iVar5 = (**(code **)(*piVar3 + 0xdc))();
    piVar13 = local_44;
    local_120 = *(float *)(local_44[2] + iVar5 * 4);
    iVar5 = (**(code **)(*piVar3 + 0xdc))();
    local_118 = *(undefined4 *)(piVar13[0xc] + iVar5 * 4);
    bVar2 = false;
    local_a8 = DAT_00d34f40;
    piVar13 = (int *)(**(code **)(*DAT_00d23874 + 0x2c))(local_68);
    iVar5 = *piVar13;
    uVar7 = (**(code **)(*piVar3 + 0xdc))();
    uVar7 = (**(code **)(iVar5 + 0x7c))(uVar7);
    FUN_007ff5c1(uVar7);
    local_dc = FUN_00800727(uVar7);
    if (local_dc == 0) {
LAB_008689e3:
      local_7c = 1.0;
    }
    else {
      local_bc = local_1a8[6];
      local_b8 = local_18c;
      local_b4 = local_188;
      cVar4 = FUN_0082deb7(&local_bc);
      if (cVar4 != '\0') goto LAB_008689e3;
      local_7c = 0.75;
    }
    iVar5 = (**(code **)(*piVar3 + 0x84))();
    local_38 = *(float **)(iVar5 + 4);
    if (local_38 != (float *)0x0) goto LAB_00869655;
    pfVar18 = (float *)0x0;
    while (local_38 = pfVar18, iVar5 = (**(code **)(*piVar3 + 0x84))(),
          pfVar18 != *(float **)(iVar5 + 4)) {
      local_8 = (float *)local_38[2];
      piVar13 = (int *)FUN_007f13a4(*local_8);
      local_c = piVar13;
      if (piVar13 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar13 + 0x2c))();
        if (iVar5 == local_68) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1ec,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_180,"AIBotBehaviour\\BBFireLargeBore.cpp");
          pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*(int *)piVar13[8] + 0x90))();
          iVar5 = FUN_006018db(2,local_180,0x109,local_1ec);
          uVar16 = (**(code **)(*piVar3 + 0xdc))();
          pcVar23 = " ";
          (**(code **)(*piVar3 + 0xb0))();
          pbVar17 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    FUN_00833564();
          pcVar24 = " has same side as ";
          pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                    (iVar5 + 0x40),"Object ");
          pbVar10 = std::operator<<(pbVar10,pbVar9);
          pbVar10 = std::operator<<(pbVar10,pcVar24);
          pbVar10 = std::operator<<(pbVar10,pbVar17);
          pbVar10 = std::operator<<(pbVar10,pcVar23);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar16);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_180);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1ec);
        }
        else {
          if (piVar13 + 9 == (int *)0x0) {
            local_40 = (int *)0x0;
          }
          else {
            local_40 = (int *)piVar13[9];
          }
          if (((((local_40 != (int *)0x0) && (uVar16 = local_c[1], (uVar16 >> 0x12 & 1) == 0)) &&
               (((uVar16 >> 0x15 & 1) == 0 &&
                (((uVar16 >> 0x18 & 1) == 0 &&
                 (fVar21 = (float10)(**(code **)(*local_40 + 0x10))(),
                 fVar21 < (float10)0.0 == (fVar21 == (float10)0.0))))))) &&
              ((*(char *)(local_8 + 10) == '\0' || (-1 < (int)local_8[0xc])))) &&
             (pfVar14 = (float *)FUN_00868354(*local_8), pfVar18 = local_8,
             20.0 <= local_60 - *pfVar14)) {
            cVar4 = (**(code **)(*piVar3 + 0x1a4))(*local_8,&local_e0);
            fVar21 = (float10)1;
            if (cVar4 != '\0') {
              fVar21 = (float10)FUN_007832fb(0,(local_60 - local_e0) * 0.033333335,(float)fVar21);
              fVar21 = (float10)1.5 - fVar21 * (float10)0.5;
            }
            local_84 = (float)fVar21;
            if (local_c == (int *)0xffffffdc) {
              local_1c = (int *)0x0;
            }
            else {
              local_1c = (int *)local_c[0xb];
            }
            if (local_1c == (int *)0x0) {
              local_9c = pfVar18[9];
              local_a4 = pfVar18[7];
              local_a0 = pfVar18[8];
            }
            else {
              (**(code **)(*local_1c + 0x28))(&local_a4);
            }
            pfVar18 = (float *)thunk_FUN_0046e4f4(local_204,&local_a4);
            local_30 = *pfVar18;
            local_2c = pfVar18[1];
            local_28 = pfVar18[2];
            uVar7 = 0x3f000000;
            fVar21 = (float10)thunk_FUN_004273e3(local_2c * local_2c +
                                                 local_28 * local_28 + local_30 * local_30);
            fVar21 = (float10)FUN_004ef93d((float)fVar21,uVar7);
            local_20 = (float)fVar21;
            fVar21 = (float10)1 / fVar21;
            local_74 = (int *)0xffffffff;
            local_30 = (float)((float10)local_30 * fVar21);
            local_2c = (float)((float10)local_2c * fVar21);
            local_28 = (float)((float10)local_28 * fVar21);
            local_5c = 0.0;
            local_4c = 0.0;
            local_24 = (float)(**(code **)(*local_50 + 0x1c))();
            local_10 = (int *)0x0;
            iVar5 = FUN_0085847d();
            if (iVar5 != 0) {
              local_14 = local_8 + 0x15;
              do {
                piVar8 = local_10;
                piVar13 = *(int **)((int)local_10 * 4 + *(int *)((int)local_24 + 4));
                if (piVar13 == (int *)0x0) {
                  afStack_1d0[(int)local_10] = 0.0;
                }
                else {
                  iVar5 = (**(code **)(*local_40 + 0x3c))();
                  local_34 = (float)*(int *)(*(int *)(piVar13[3] + 0x3c) + iVar5 * 4);
                  local_48 = (int *)(**(code **)(*piVar13 + 0x24))();
                  if (local_48 == (int *)0xffffffff) {
                    local_48 = (int *)0x10000;
                  }
                  pfVar18 = afStack_1d0 + (int)piVar8;
                  if ((int)local_48 < 1) {
                    fVar1 = 0.0;
                  }
                  else {
                    fVar1 = local_34 /
                            (((local_14[-8] - *local_14) * 20.0 + 10.0) / (float)(int)local_48 + 1.0
                            );
                  }
                  iVar5 = piVar13[3];
                  *pfVar18 = fVar1;
                  if (local_20 < *(float *)(iVar5 + 0x18)) {
                    *pfVar18 = 0.0;
                  }
                  if (local_4c < *pfVar18) {
                    local_74 = local_10;
                    local_4c = *pfVar18;
                    local_e8 = piVar13;
                  }
                  if (local_5c < *(float *)(iVar5 + 0x1c)) {
                    local_5c = *(float *)(iVar5 + 0x1c);
                  }
                }
                local_10 = (int *)((int)local_10 + 1);
                local_14 = local_14 + 1;
                piVar13 = (int *)FUN_0085847d();
              } while (local_10 < piVar13);
              if (local_4c != 0.0) {
                if ((int)local_10 < 8) {
                  pfVar18 = afStack_1d0 + (int)local_10;
                  for (iVar5 = 8 - (int)local_10; iVar5 != 0; iVar5 = iVar5 + -1) {
                    *pfVar18 = 0.0;
                    pfVar18 = pfVar18 + 1;
                  }
                }
                if (*(char *)(local_8 + 5) == '\0') {
                  local_48 = (int *)0x3f800000;
                  if (param_5 == (int *)0x0) {
                    local_1a8[3] = 0.0;
                    local_1a8[4] = 0.0;
                    local_1a8[5] = 0.0;
                    FUN_0085d685(local_1a8 + 3);
                    local_bc = 0;
                    puVar12 = &local_bc;
                    local_b8 = 0;
                    pfVar18 = local_8 + 1;
                    local_b4 = 0;
                    (**(code **)(*local_c + 0x24))(pfVar18,puVar12);
                    thunk_FUN_0046e39e(pfVar18,puVar12);
                    puVar12 = &local_bc;
                    puVar22 = local_210;
                    (**(code **)(*local_e8 + 0x38))(puVar22,puVar12);
                    puVar12 = (undefined4 *)thunk_FUN_0046e4f4(puVar22,puVar12);
                    local_1f8 = *puVar12;
                    uStack_1f4 = puVar12[1];
                    uStack_1f0 = puVar12[2];
                    cVar4 = FUN_008678da(&local_1f8);
                    if (cVar4 == '\0') goto LAB_00869655;
                  }
                }
                else {
                  local_48 = (int *)(1.0 / ((local_60 - local_8[6]) * 0.05 + 1.0));
                }
                local_90 = 0.0;
                local_8c = 0.0;
                local_88 = 0.0;
                if (local_1c != (int *)0x0) {
                  pfVar18 = (float *)(**(code **)(*local_1c + 0x10))();
                  local_90 = *pfVar18;
                  local_8c = pfVar18[1];
                  local_88 = pfVar18[2];
                }
                fVar21 = (float10)thunk_FUN_004273e3(local_8c * local_8c +
                                                     local_88 * local_88 + local_90 * local_90);
                piVar13 = local_c;
                local_34 = (float)fVar21;
                if ((((uint)param_4[1] >> 4 & 1) == 0) && (((uint)local_c[1] >> 4 & 1) != 0)) {
                  cVar4 = (**(code **)(*local_50 + 0x28))();
                  if (cVar4 == '\0') {
                    if ((local_20 <= local_5c * 0.5) && (local_34 <= 15.0)) goto LAB_00868f37;
                    fVar21 = (float10)0;
                    goto LAB_008690f0;
                  }
                  if (local_5c * 0.9 <= local_20) goto LAB_00868f37;
LAB_008690ee:
                  fVar21 = (float10)1;
LAB_008690f0:
                  local_18 = (float)fVar21;
                }
                else {
LAB_00868f37:
                  if (local_1c == (int *)0x0) goto LAB_008690ee;
                  if (local_20 <= local_5c) {
                    (**(code **)(*local_1c + 0x10))();
                    fVar21 = (float10)thunk_FUN_00428c37();
                    fVar21 = (float10)thunk_FUN_004273e3((float)fVar21);
                    fVar21 = (float10)1.0 / (fVar21 * (float10)0.5 + (float10)1.0);
                    goto LAB_008690f0;
                  }
                  if (param_5 == (int *)0x0) {
                    pfVar18 = local_1a8;
                    local_24 = 0.0;
                    local_1a8[0] = 0.0;
                    local_1a8[1] = 0.0;
                    local_1a8[2] = 0.0;
                  }
                  else {
                    fVar21 = (float10)FUN_00833d09();
                    local_24 = (float)fVar21;
                    pfVar18 = (float *)(**(code **)(*param_5 + 0x10))();
                  }
                  local_140 = *pfVar18;
                  local_13c = pfVar18[1];
                  local_138 = pfVar18[2];
                  fVar21 = (float10)FUN_00833d09();
                  if ((float10)5.0 < fVar21 - (float10)local_24) {
                    local_164 = 0;
                    local_160 = 0x3f800000;
                    local_15c = 0;
                    pfVar18 = (float *)FUN_005db077(&local_30);
                    local_c8 = *pfVar18;
                    local_c4 = pfVar18[1];
                    local_c0 = pfVar18[2];
                    pfVar18 = (float *)(**(code **)(*local_1c + 0x10))();
                    local_14 = (float *)((local_28 * pfVar18[2] +
                                         local_2c * pfVar18[1] + local_30 * *pfVar18) -
                                        (local_13c * local_2c +
                                        local_138 * local_28 + local_140 * local_30));
                    if ((float)local_14 < 0.0) {
                      local_14 = (float *)0x0;
                    }
                    local_24 = (local_c0 * pfVar18[2] + local_c4 * pfVar18[1] + local_c8 * *pfVar18)
                               - (local_c4 * local_13c + local_c0 * local_138 + local_140 * local_c8
                                 );
                    if (local_24 < 0.0) {
                      local_24 = 0.0;
                    }
                    fVar21 = (float10)thunk_FUN_00428c37();
                    fVar21 = (float10)thunk_FUN_004273e3((float)fVar21);
                    fVar21 = (float10)0.25 /
                             ((float10)local_24 + (float10)(float)local_14 +
                              (float10)local_24 + (float10)(float)local_14 + fVar21 * (float10)0.5 +
                             (float10)1.0);
                    piVar13 = local_c;
                    goto LAB_008690f0;
                  }
                  local_18 = 0.25;
                  piVar13 = local_c;
                }
                if (local_20 <= local_5c * 0.89) {
                  if (param_5 == (int *)0x0) {
                    (**(code **)(*piVar3 + 0xb0))();
                    iVar5 = FUN_0083356b();
                    local_144 = *(undefined4 *)(iVar5 + 0x38);
                    local_148 = *(undefined4 *)(iVar5 + 0x34);
                    local_14c = *(undefined4 *)(iVar5 + 0x30);
                    FUN_00838cac(0);
                    local_34 = (float)param_4[8];
                    FUN_00840795(&local_34);
                    local_34 = (float)piVar13[8];
                    FUN_00840795(&local_34);
                    pfVar18 = &local_d4;
                    pfVar14 = local_8 + 1;
                    (**(code **)(*piVar13 + 0x24))(pfVar14,pfVar18);
                    thunk_FUN_0046e39e(pfVar14,pfVar18);
                    if (local_1c != (int *)0x0) {
                      (**(code **)(*local_1c + 0x24))(local_60,&local_158);
                      pfVar18 = (float *)(**(code **)(*piVar13 + 0x18))();
                      local_d4 = (local_158 - *pfVar18) + local_d4;
                      local_d0 = local_d0 + (local_154 - pfVar18[1]);
                      local_cc = local_cc + (local_150 - pfVar18[2]);
                    }
                    cVar4 = (**(code **)(*local_3c + 0x50))
                                      (&local_14c,&local_d4,local_104,0,0x3f333333,1);
                    if (cVar4 != '\0') {
                      FUN_0083d4d3();
                      goto LAB_00869655;
                    }
                    FUN_0083d4d3();
                  }
LAB_00869286:
                  local_80 = local_7c;
                  if ((param_5 != (int *)0x0) && (local_dc != 0)) {
                    local_134 = local_a4;
                    local_130 = local_a0;
                    local_12c = local_9c;
                    cVar4 = FUN_0082deb7(&local_134);
                    if (cVar4 == '\0') {
                      local_80 = local_7c * 0.75;
                    }
                  }
                  pfVar18 = local_8;
                  if (((uint)piVar13[1] >> 0x1d & 1) == 0) {
                    if ((((uint)piVar13[4] >> 3 & 1) != 0) &&
                       (cVar4 = FUN_008b824e(), cVar4 != '\0')) {
                      local_8 = (float *)*pfVar18;
                      local_1c = (int *)0x0;
                      param_1 = (int *)0x0;
                      local_40 = piVar13;
                      local_78 = (float)(**(code **)(*(int *)piVar13[8] + 0x84))();
                      if (piVar13 + 9 == (int *)0x0) {
                        piVar8 = (int *)0x0;
                      }
                      else {
                        piVar8 = (int *)piVar13[9];
                      }
                      iVar5 = (**(code **)(*piVar8 + 0x3c))();
                      piVar8 = local_44;
                      local_10 = (int *)(local_11c << 2);
                      local_d8 = (float *)(iVar5 * 4);
                      local_94 = (float *)((int)local_d8 + local_e4);
                      do {
                        if (local_40 == (int *)0xffffffdc) {
                          local_14 = (float *)0x0;
                        }
                        else {
                          local_14 = (float *)local_40[0xc];
                        }
                        local_1c = (int *)(*(float *)((int)local_10 + (int)local_14[2]) +
                                          (float)local_1c);
                        cVar4 = (**(code **)(*piVar3 + 0x70))((char)piVar8[1]);
                        if (((cVar4 == '\0') ||
                            (cVar4 = (**(code **)(*piVar3 + 0x6c))(), cVar4 == '\0')) ||
                           (iVar5 = (**(code **)(*piVar3 + 0x4c))((char)piVar8[1]),
                           *(uint *)(iVar5 + 8) <= local_54)) {
LAB_00869544:
                          fVar1 = 1.0;
                        }
                        else {
                          iVar5 = (**(code **)(*piVar3 + 0x4c))((char)piVar8[1]);
                          local_34 = *(float *)(iVar5 + 4);
                          iVar5 = (**(code **)(*piVar3 + 0x4c))((char)piVar8[1]);
                          if (*(float **)(iVar5 + 4) == (float *)0x0) {
                            local_24 = 0.0;
                          }
                          else {
                            local_24 = **(float **)(iVar5 + 4);
                          }
                          iVar5 = (**(code **)(*piVar3 + 0x4c))((char)piVar8[1]);
                          local_c = *(int **)(iVar5 + 4);
                          piVar15 = (int *)FUN_008396a5(local_24,local_34);
                          if (local_c == (int *)*piVar15) goto LAB_00869544;
                          local_54 = local_54 + 1;
                          iVar5 = (**(code **)(*piVar3 + 0xe0))();
                          fVar1 = *(float *)(iVar5 + 8);
                        }
                        param_1 = (int *)(((float)local_40[5] +
                                          *(float *)((int)local_10 + (int)local_14[2]) +
                                          *(float *)((int)local_d8 + *(int *)((int)local_70 + 8))) *
                                          *local_94 * fVar1 * local_80 + (float)param_1);
                        local_8 = (float *)FUN_0082a5de(&local_78,local_68);
                        local_40 = (int *)FUN_007f13a4(local_8);
                      } while (local_40 != (int *)0x0);
                      fVar21 = (float10)FUN_004ef93d(0x3dcccccd,(local_20 / local_5c) * 1.5);
                      fVar21 = (float10)FUN_006038ce(0x3f800000,(float)fVar21);
                      param_1 = (int *)(float)(((float10)1.0 - fVar21) * (float10)(float)param_1 *
                                               (float10)local_18 * (float10)(float)local_48 *
                                               (float10)local_4c * (float10)local_84);
                      local_94 = (float *)FUN_008343d1();
                      if ((float)local_1c <= (float)(int)local_94) {
                        param_1 = (int *)((float)param_1 * 0.33);
                      }
                      if ((((uint)piVar13[4] >> 3 & 1) != 0) && ((float)local_58 < (float)param_1))
                      {
                        local_58 = param_1;
                        goto LAB_0086963d;
                      }
                    }
                  }
                  else {
                    if (piVar13 + 9 == (int *)0x0) {
                      piVar8 = (int *)0x0;
                    }
                    else {
                      piVar8 = (int *)piVar13[9];
                    }
                    local_14 = (float *)(**(code **)(*piVar8 + 0x3c))();
                    piVar8 = local_44;
                    cVar4 = (**(code **)(*piVar3 + 0x70))((char)local_44[1]);
                    if (((cVar4 == '\0') || (cVar4 = (**(code **)(*piVar3 + 0x6c))(), cVar4 == '\0')
                        ) || (iVar5 = (**(code **)(*piVar3 + 0x4c))((char)piVar8[1]),
                             *(uint *)(iVar5 + 8) <= local_54)) {
LAB_00869380:
                      local_64 = 1.0;
                    }
                    else {
                      iVar5 = (**(code **)(*piVar3 + 0x4c))((char)piVar8[1]);
                      local_34 = *(float *)(iVar5 + 4);
                      iVar5 = (**(code **)(*piVar3 + 0x4c))((char)piVar8[1]);
                      if (*(float **)(iVar5 + 4) == (float *)0x0) {
                        local_24 = 0.0;
                      }
                      else {
                        local_24 = **(float **)(iVar5 + 4);
                      }
                      iVar5 = (**(code **)(*piVar3 + 0x4c))((char)piVar8[1]);
                      iVar5 = *(int *)(iVar5 + 4);
                      piVar8 = (int *)FUN_008396a5(local_24,local_34);
                      if (iVar5 == *piVar8) goto LAB_00869380;
                      local_54 = local_54 + 1;
                      iVar5 = (**(code **)(*piVar3 + 0xe0))();
                      local_64 = *(float *)(iVar5 + 8);
                    }
                    iVar5 = (int)local_14 * 4;
                    fVar21 = (float10)FUN_004ef93d(0x3dcccccd,(local_20 / local_5c) * 1.5);
                    fVar21 = (float10)FUN_006038ce(0x3f800000,(float)fVar21);
                    fVar21 = ((float10)(float)piVar13[5] *
                              (float10)*(float *)(*(int *)((int)local_70 + 8) + iVar5) *
                              (float10)*(float *)(iVar5 + local_e4) * (float10)local_64 *
                              (float10)local_80 + (float10)(float)param_1) * ((float10)1.0 - fVar21)
                             * (float10)local_18 * (float10)(float)local_48 * (float10)local_4c *
                             (float10)local_84;
                    param_1 = (int *)(float)fVar21;
                    if ((float10)(float)local_58 < fVar21) {
                      local_58 = (int *)(float)fVar21;
LAB_0086963d:
                      local_b0 = *(float *)local_38[2];
                      local_ac = local_74;
                      param_1 = local_58;
                    }
                  }
                }
                else if (param_5 != (int *)0x0) {
                  iVar5 = (**(code **)(*piVar13 + 0x18))();
                  puVar12 = (undefined4 *)(**(code **)(*piVar13 + 0x18))();
                  local_128 = *puVar12;
                  local_124 = *(undefined4 *)(iVar5 + 8);
                  iVar5 = *local_a8;
                  uVar7 = FUN_0082a68d(&local_128);
                  cVar4 = (**(code **)(iVar5 + 0x84))(uVar7);
                  if (cVar4 == '\0') goto LAB_00869286;
                }
              }
            }
          }
        }
      }
LAB_00869655:
      pfVar18 = (float *)*local_38;
    }
    cVar4 = (**(code **)(*local_50 + 0x28))();
    if (cVar4 == '\0') {
      FUN_004daa00(0);
      (**(code **)(*local_3c + 0x24))(local_104,piVar3,0x44548000);
      for (local_8 = local_100; local_8 != local_fc; local_8 = local_8 + 1) {
        piVar13 = (int *)FUN_007f13a4(*local_8);
        local_c = piVar13;
        if (piVar13 != (int *)0x0) {
          iVar5 = (**(code **)(*piVar13 + 0x2c))();
          if (iVar5 == local_68) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_180,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_1ec,"AIBotBehaviour\\BBFireLargeBore.cpp");
            pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(**(code **)(*(int *)piVar13[8] + 0x90))();
            iVar5 = FUN_006018db(2,local_1ec,0x2fd,local_180);
            uVar16 = (**(code **)(*piVar3 + 0xdc))();
            pcVar23 = " ";
            (**(code **)(*piVar3 + 0xb0))();
            pbVar17 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)FUN_00833564();
            pcVar24 = " has same side as ";
            pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                      (iVar5 + 0x40),"Object ");
            pbVar10 = std::operator<<(pbVar10,pbVar9);
            pbVar10 = std::operator<<(pbVar10,pcVar24);
            pbVar10 = std::operator<<(pbVar10,pbVar17);
            pbVar10 = std::operator<<(pbVar10,pcVar23);
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar16);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1ec)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_180)
            ;
          }
          else {
            if (piVar13 + 9 == (int *)0x0) {
              local_40 = (int *)0x0;
            }
            else {
              local_40 = (int *)piVar13[9];
            }
            if (((((local_40 != (int *)0x0) && (uVar16 = local_c[1], (uVar16 >> 0x12 & 1) == 0)) &&
                 ((uVar16 >> 0x15 & 1) == 0)) &&
                (((uVar16 >> 0x18 & 1) == 0 &&
                 (fVar21 = (float10)(**(code **)(*local_40 + 0x10))(),
                 fVar21 < (float10)0.0 == (fVar21 == (float10)0.0))))) &&
               (pfVar18 = (float *)FUN_00868354(*local_8), 20.0 <= local_60 - *pfVar18)) {
              cVar4 = (**(code **)(*piVar3 + 0x1a4))(*local_8,&local_e0);
              fVar21 = (float10)1;
              if (cVar4 != '\0') {
                fVar21 = (float10)FUN_007832fb(0,(local_60 - local_e0) * 0.033333335,(float)fVar21);
                fVar21 = (float10)1.5 - fVar21 * (float10)0.5;
              }
              local_84 = (float)fVar21;
              if (param_5 == (int *)0x0) {
                local_bc = 0;
                local_b8 = 0;
                local_b4 = 0;
                FUN_0085d685(&local_bc);
                uVar7 = (**(code **)(*local_c + 0x18))();
                puVar12 = (undefined4 *)thunk_FUN_0046e4f4(local_210,uVar7);
                local_164 = *puVar12;
                local_160 = puVar12[1];
                local_15c = puVar12[2];
                thunk_FUN_0042be2c();
                cVar4 = FUN_008678da(&local_164);
                if (cVar4 == '\0') goto LAB_0086a00d;
              }
              if (local_c == (int *)0xffffffdc) {
                local_10 = (int *)0x0;
              }
              else {
                local_10 = (int *)local_c[0xb];
              }
              if (local_10 == (int *)0x0) {
                pfVar18 = (float *)(**(code **)(*local_c + 0x18))();
                local_d4 = *pfVar18;
                local_d0 = pfVar18[1];
                local_cc = pfVar18[2];
              }
              else {
                (**(code **)(*local_10 + 0x28))(&local_d4);
              }
              pfVar18 = (float *)thunk_FUN_0046e4f4(local_204,&local_d4);
              local_30 = *pfVar18;
              local_2c = pfVar18[1];
              local_28 = pfVar18[2];
              uVar7 = 0x3f000000;
              fVar21 = (float10)thunk_FUN_004273e3(local_2c * local_2c +
                                                   local_28 * local_28 + local_30 * local_30);
              fVar21 = (float10)FUN_004ef93d((float)fVar21,uVar7);
              local_38 = (float *)(float)fVar21;
              fVar21 = (float10)1 / fVar21;
              local_1c = (int *)0xffffffff;
              local_30 = (float)((float10)local_30 * fVar21);
              local_2c = (float)((float10)local_2c * fVar21);
              local_28 = (float)((float10)local_28 * fVar21);
              local_18 = 0.0;
              local_4c = 0.0;
              local_64 = (float)(**(code **)(*local_50 + 0x1c))();
              param_1 = (int *)0x0;
              iVar5 = FUN_0085847d();
              if (iVar5 != 0) {
                do {
                  piVar13 = *(int **)((int)param_1 * 4 + *(int *)((int)local_64 + 4));
                  if (piVar13 == (int *)0x0) {
                    afStack_1d0[(int)param_1] = 0.0;
                  }
                  else {
                    iVar5 = (**(code **)(*local_40 + 0x3c))();
                    local_78 = (float)*(int *)(*(int *)(piVar13[3] + 0x3c) + iVar5 * 4);
                    local_3c = (int *)(**(code **)(*piVar13 + 0x24))();
                    if (local_3c == (int *)0xffffffff) {
                      local_3c = (int *)0x10000;
                    }
                    pfVar18 = afStack_1d0 + (int)param_1;
                    if ((int)local_3c < 1) {
                      fVar1 = 0.0;
                    }
                    else {
                      fVar1 = local_78 / (10.0 / (float)(int)local_3c + 1.0);
                    }
                    *pfVar18 = fVar1;
                    if (local_4c < *pfVar18) {
                      local_1c = param_1;
                      local_4c = *pfVar18;
                    }
                    if (local_18 < *(float *)(piVar13[3] + 0x1c)) {
                      local_18 = *(float *)(piVar13[3] + 0x1c);
                    }
                  }
                  param_1 = (int *)((int)param_1 + 1);
                  piVar13 = (int *)FUN_0085847d();
                } while (param_1 < piVar13);
                if (local_4c != 0.0) {
                  if ((int)param_1 < 8) {
                    pfVar18 = afStack_1d0 + (int)param_1;
                    for (iVar5 = 8 - (int)param_1; iVar5 != 0; iVar5 = iVar5 + -1) {
                      *pfVar18 = 0.0;
                      pfVar18 = pfVar18 + 1;
                    }
                  }
                  local_90 = 0.0;
                  local_8c = 0.0;
                  local_88 = 0.0;
                  if (local_10 != (int *)0x0) {
                    pfVar18 = (float *)(**(code **)(*local_10 + 0x10))();
                    local_90 = *pfVar18;
                    local_8c = pfVar18[1];
                    local_88 = pfVar18[2];
                  }
                  fVar21 = (float10)thunk_FUN_004273e3(local_8c * local_8c +
                                                       local_88 * local_88 + local_90 * local_90);
                  if ((((uint)param_4[1] >> 4 & 1) == 0) && (((uint)local_c[1] >> 4 & 1) != 0)) {
                    cVar4 = (**(code **)(*local_50 + 0x28))();
                    if (cVar4 == '\0') {
                      if (((float)local_38 <= local_18 * 0.5) && ((float)fVar21 <= 15.0))
                      goto LAB_00869b3c;
                      fVar21 = (float10)0;
                      goto LAB_00869cda;
                    }
                    if (local_18 * 0.9 <= (float)local_38) goto LAB_00869b3c;
LAB_00869cd8:
                    fVar21 = (float10)1;
LAB_00869cda:
                    local_20 = (float)fVar21;
                  }
                  else {
LAB_00869b3c:
                    if (local_10 == (int *)0x0) goto LAB_00869cd8;
                    if ((float)local_38 <= local_18) {
                      (**(code **)(*local_10 + 0x10))();
                      fVar21 = (float10)thunk_FUN_00428c37();
                      fVar21 = (float10)thunk_FUN_004273e3((float)fVar21);
                      fVar21 = (float10)1.0 / (fVar21 * (float10)0.5 + (float10)1.0);
                      goto LAB_00869cda;
                    }
                    if (param_5 == (int *)0x0) {
                      pfVar18 = &local_134;
                      param_1 = (int *)0x0;
                      local_134 = 0.0;
                      local_130 = 0.0;
                      local_12c = 0.0;
                    }
                    else {
                      fVar21 = (float10)FUN_00833d09();
                      param_1 = (int *)(float)fVar21;
                      pfVar18 = (float *)(**(code **)(*param_5 + 0x10))();
                    }
                    local_a4 = *pfVar18;
                    local_a0 = pfVar18[1];
                    local_9c = pfVar18[2];
                    fVar21 = (float10)FUN_00833d09();
                    if ((float10)5.0 < fVar21 - (float10)(float)param_1) {
                      local_14c = 0;
                      local_148 = 0x3f800000;
                      local_144 = 0;
                      pfVar18 = (float *)FUN_005db077(&local_30);
                      local_c8 = *pfVar18;
                      local_c4 = pfVar18[1];
                      local_c0 = pfVar18[2];
                      pfVar18 = (float *)(**(code **)(*local_10 + 0x10))();
                      param_1 = (int *)((local_2c * pfVar18[1] +
                                        local_28 * pfVar18[2] + local_30 * *pfVar18) -
                                       (local_a0 * local_2c +
                                       local_9c * local_28 + local_a4 * local_30));
                      if ((float)param_1 < 0.0) {
                        param_1 = (int *)0x0;
                      }
                      local_3c = (int *)((local_c4 * pfVar18[1] +
                                         local_c8 * *pfVar18 + local_c0 * pfVar18[2]) -
                                        (local_c4 * local_a0 +
                                        local_c0 * local_9c + local_a4 * local_c8));
                      if ((float)local_3c < 0.0) {
                        local_3c = (int *)0x0;
                      }
                      fVar21 = (float10)thunk_FUN_00428c37();
                      fVar21 = (float10)thunk_FUN_004273e3((float)fVar21);
                      fVar21 = (float10)0.25 /
                               ((float10)(float)local_3c + (float10)(float)param_1 +
                                (float10)(float)local_3c + (float10)(float)param_1 +
                                fVar21 * (float10)0.5 + (float10)1.0);
                      goto LAB_00869cda;
                    }
                    local_20 = 0.25;
                  }
                  piVar13 = local_c;
                  if ((float)local_38 <= local_18 * 0.89) {
LAB_00869d4f:
                    local_80 = local_7c;
                    if ((param_5 != (int *)0x0) && (local_dc != 0)) {
                      local_158 = local_d4;
                      local_154 = local_d0;
                      local_150 = local_cc;
                      cVar4 = FUN_0082deb7(&local_158);
                      if (cVar4 == '\0') {
                        local_80 = local_7c * 0.75;
                      }
                    }
                    pfVar18 = local_8;
                    if ((((uint)piVar13[4] >> 3 & 1) != 0) &&
                       (cVar4 = FUN_008b824e(), cVar4 != '\0')) {
                      local_64 = *pfVar18;
                      local_14 = (float *)0x0;
                      param_1 = (int *)0x0;
                      local_48 = piVar13;
                      local_e8 = (int *)(**(code **)(*(int *)piVar13[8] + 0x84))();
                      if (piVar13 + 9 == (int *)0x0) {
                        piVar13 = (int *)0x0;
                      }
                      else {
                        piVar13 = (int *)piVar13[9];
                      }
                      iVar5 = (**(code **)(*piVar13 + 0x3c))();
                      piVar13 = local_44;
                      local_10 = (int *)(local_11c << 2);
                      local_94 = (float *)(iVar5 * 4);
                      local_d8 = (float *)((int)local_94 + local_e4);
                      do {
                        if (local_48 == (int *)0xffffffdc) {
                          local_74 = (int *)0x0;
                        }
                        else {
                          local_74 = (int *)local_48[0xc];
                        }
                        local_14 = (float *)(*(float *)((int)local_10 + local_74[2]) +
                                            (float)local_14);
                        cVar4 = (**(code **)(*piVar3 + 0x70))((char)piVar13[1]);
                        if (((cVar4 == '\0') ||
                            (cVar4 = (**(code **)(*piVar3 + 0x6c))(), cVar4 == '\0')) ||
                           (iVar5 = (**(code **)(*piVar3 + 0x4c))((char)piVar13[1]),
                           *(uint *)(iVar5 + 8) <= local_54)) {
LAB_00869ec0:
                          fVar1 = 1.0;
                        }
                        else {
                          iVar5 = (**(code **)(*piVar3 + 0x4c))((char)piVar13[1]);
                          local_78 = *(float *)(iVar5 + 4);
                          iVar5 = (**(code **)(*piVar3 + 0x4c))((char)piVar13[1]);
                          if (*(undefined4 **)(iVar5 + 4) == (undefined4 *)0x0) {
                            local_3c = (int *)0x0;
                          }
                          else {
                            local_3c = (int *)**(undefined4 **)(iVar5 + 4);
                          }
                          iVar5 = (**(code **)(*piVar3 + 0x4c))((char)piVar13[1]);
                          iVar5 = *(int *)(iVar5 + 4);
                          piVar8 = (int *)FUN_008396a5(local_3c,local_78);
                          if (iVar5 == *piVar8) goto LAB_00869ec0;
                          local_54 = local_54 + 1;
                          iVar5 = (**(code **)(*piVar3 + 0xe0))();
                          fVar1 = *(float *)(iVar5 + 8);
                        }
                        param_1 = (int *)(((float)local_48[5] +
                                          *(float *)((int)local_10 + local_74[2]) +
                                          *(float *)(*(int *)((int)local_70 + 8) + (int)local_94)) *
                                          fVar1 * local_80 * *local_d8 + (float)param_1);
                        local_64 = (float)FUN_0082a5de(&local_e8,local_68);
                        local_48 = (int *)FUN_007f13a4(local_64);
                      } while (local_48 != (int *)0x0);
                      fVar21 = (float10)FUN_004ef93d(0x3dcccccd,(float)local_38 / (local_18 * 1.5));
                      fVar21 = (float10)FUN_006038ce(0x3f800000,(float)fVar21);
                      piVar8 = (int *)(float)(((float10)1.0 - fVar21) * (float10)local_20 *
                                              (float10)local_4c * (float10)(float)param_1 *
                                              (float10)local_84 * (float10)0.75);
                      local_78 = (float)FUN_008343d1();
                      if ((float)local_14 <= (float)(int)local_78) {
                        if ((float)local_58 < (float)piVar8) {
                          local_b0 = *local_8;
                          local_ac = local_1c;
                          local_f4 = CONCAT31(local_f4._1_3_,1);
                          local_58 = piVar8;
                        }
                      }
                      else {
                        fVar1 = *local_8;
                        if (local_120 == fVar1) {
                          bVar2 = true;
                          local_ec = piVar8;
                        }
                        if ((float)local_6c < (float)piVar8) {
                          local_6c = piVar8;
                          iVar5 = (**(code **)(*piVar3 + 0xdc))();
                          *(float *)(piVar13[2] + iVar5 * 4) = fVar1;
                          local_114 = local_1c;
                          local_f0 = CONCAT31(local_f0._1_3_,1);
                        }
                      }
                    }
                  }
                  else if (param_5 != (int *)0x0) {
                    iVar5 = (**(code **)(*local_c + 0x18))();
                    puVar12 = (undefined4 *)(**(code **)(*piVar13 + 0x18))();
                    local_128 = *puVar12;
                    local_124 = *(undefined4 *)(iVar5 + 8);
                    iVar5 = *local_a8;
                    uVar7 = FUN_0082a68d(&local_128);
                    cVar4 = (**(code **)(iVar5 + 0x84))(uVar7);
                    if (cVar4 == '\0') goto LAB_00869d4f;
                  }
                }
              }
            }
          }
        }
LAB_0086a00d:
      }
      FUN_004dd382();
    }
    uVar7 = (**(code **)(*piVar3 + 0xdc))();
    fVar21 = (float10)FUN_007f67f2(0x25,uVar7);
    uVar7 = (**(code **)(*piVar3 + 0xdc))();
    fVar19 = (float10)FUN_007f67f2(0x2b,uVar7);
    uVar7 = (**(code **)(*piVar3 + 0xdc))();
    fVar20 = (float10)FUN_007f67f2(0x26,uVar7);
    fVar1 = (float)(((float10)1.0 - fVar20) *
                   (float10)(float)((fVar19 + (float10)1.0) *
                                   (float10)(float)(fVar21 + (float10)1.0)));
    if ((float)local_6c <= 0.0) {
      iVar5 = (**(code **)(*piVar3 + 0xdc))();
      *(bool *)(iVar5 + local_44[9]) = !bVar2;
      if ((float)local_58 <= 0.0) {
        (**(code **)(*piVar3 + 0x78))(0xffffffff);
        (**(code **)(*(int *)local_44[3] + 8))(piVar3);
        iVar5 = (**(code **)(*piVar3 + 0xdc))();
        *(undefined4 *)(local_44[7] + iVar5 * 4) = 0;
        iVar5 = (**(code **)(*piVar3 + 0xdc))();
        *(undefined4 *)(local_44[2] + iVar5 * 4) = 0xffffffff;
        goto LAB_0086a31a;
      }
      iVar5 = (**(code **)(*piVar3 + 0xdc))();
      *(float *)(local_44[2] + iVar5 * 4) = local_b0;
      (**(code **)(*local_44 + 0x34))(piVar3,local_ac,0,0,local_f4);
      fVar19 = (float10)FUN_008a9579((float)local_58 + (float)local_58);
      fVar21 = (float10)(float)local_58;
      iVar5 = (**(code **)(*piVar3 + 0xdc))();
      *(float *)(local_44[7] + iVar5 * 4) = (float)(fVar19 * (float10)fVar1 * fVar21);
      iVar5 = *piVar3;
      iVar6 = (**(code **)(iVar5 + 0xdc))();
      (**(code **)(iVar5 + 0x160))(*(undefined4 *)(local_44[7] + iVar6 * 4));
      cVar4 = (**(code **)(*piVar3 + 0x70))((char)local_44[1]);
      if (((cVar4 != '\0') && (cVar4 = (**(code **)(*piVar3 + 0x6c))(), cVar4 != '\0')) &&
         (iVar5 = (**(code **)(*piVar3 + 0x4c))((char)local_44[1]), *(int *)(iVar5 + 8) == 0)) {
        iVar5 = (**(code **)(*piVar3 + 0xdc))();
        pfVar18 = (float *)(local_44[7] + iVar5 * 4);
        iVar5 = (**(code **)(*piVar3 + 0xe0))();
        *pfVar18 = *(float *)(iVar5 + 8) * *pfVar18;
      }
      iVar6 = (**(code **)(*piVar3 + 0xdc))();
      iVar5 = local_44[7];
    }
    else {
      if ((!bVar2) || ((float)local_ec * 1.2 <= (float)local_6c)) {
        (**(code **)(*piVar3 + 0xdc))();
        iVar5 = (**(code **)(*piVar3 + 0xdc))();
        piVar13 = *(int **)(local_44[0xc] + iVar5 * 4);
        bVar2 = false;
        piVar8 = local_44;
      }
      else {
        iVar5 = (**(code **)(*piVar3 + 0xdc))();
        piVar8 = local_44;
        *(float *)(local_44[2] + iVar5 * 4) = local_120;
        iVar5 = (**(code **)(*piVar3 + 0xdc))();
        *(undefined4 *)(piVar8[0xc] + iVar5 * 4) = local_118;
        piVar13 = local_114;
      }
      (**(code **)(*piVar8 + 0x34))(piVar3,piVar13,0,0,local_f0);
      cVar4 = (**(code **)(*piVar3 + 0x70))((char)piVar8[1]);
      if (((cVar4 != '\0') && (cVar4 = (**(code **)(*piVar3 + 0x6c))(), cVar4 != '\0')) &&
         (iVar5 = (**(code **)(*piVar3 + 0x4c))((char)piVar8[1]), *(int *)(iVar5 + 8) == 0)) {
        iVar5 = (**(code **)(*piVar3 + 0xe0))();
        local_6c = (int *)(*(float *)(iVar5 + 8) * (float)local_6c);
      }
      iVar5 = (**(code **)(*piVar3 + 0xdc))();
      *(bool *)(iVar5 + local_44[9]) = !bVar2;
      fVar21 = (float10)FUN_008a9579((float)local_6c + (float)local_6c);
      iVar5 = (**(code **)(*piVar3 + 0xdc))();
      *(float *)(local_44[7] + iVar5 * 4) = (float)(fVar21 * (float10)fVar1 * (float10)param_3);
      iVar5 = *piVar3;
      iVar6 = (**(code **)(iVar5 + 0xdc))();
      (**(code **)(iVar5 + 0x160))(*(undefined4 *)(local_44[7] + iVar6 * 4));
      iVar5 = *piVar3;
      in_ECX = local_44;
LAB_008685c4:
      iVar6 = (**(code **)(iVar5 + 0xdc))();
      iVar5 = in_ECX[7];
    }
    fVar21 = (float10)*(float *)(iVar5 + iVar6 * 4);
  }
  return fVar21;
}


