/*
 * Program: BF1942_r.exe
 * Function: FUN_0086ae63
 * Entry: 0086ae63
 * Naming: address-based
 */


float10 FUN_0086ae63(int *param_1,char param_2,float param_3,int *param_4,int *param_5)

{
  bool bVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  void *pvVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  uint uVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar13;
  float *pfVar14;
  float fVar15;
  int *piVar16;
  float fVar17;
  int *in_ECX;
  ios_base *this;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  char *pcVar21;
  char *pcVar22;
  undefined1 local_1a8 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_19c [28];
  float afStack_180 [10];
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  float local_14c [4];
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_120 [28];
  int local_104;
  float local_100;
  int local_fc;
  undefined4 local_f8;
  int local_f4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f0 [12];
  undefined1 local_e4 [4];
  int *local_e0;
  int *local_dc;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  int local_bc;
  int *local_b8;
  int local_b4;
  float local_b0;
  int local_ac;
  uint local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  int *local_84;
  float local_80;
  int *local_7c;
  float local_78;
  int local_74;
  float local_70;
  float *local_6c;
  float local_68;
  float local_64;
  int local_60;
  float local_5c;
  int *local_58;
  int *local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  void *local_40;
  float local_3c;
  uint local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  float local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  float local_8;
  
  piVar2 = param_1;
  if (param_2 == '\0') {
    cVar3 = (**(code **)(*(int *)in_ECX[3] + 4))(param_1);
    if (cVar3 == '\0') {
      iVar4 = (**(code **)(*param_1 + 0xdc))();
      *(undefined1 *)(iVar4 + in_ECX[9]) = 0;
    }
    else {
      iVar4 = (**(code **)(*param_1 + 0xdc))();
      iVar4 = FUN_007f13a4(*(undefined4 *)(in_ECX[2] + iVar4 * 4));
      if (iVar4 != 0) {
        iVar4 = (**(code **)(*param_1 + 0xdc))();
        *(undefined1 *)(iVar4 + in_ECX[9]) = 0;
        iVar4 = *param_1;
        iVar5 = (**(code **)(iVar4 + 0xdc))();
        (**(code **)(iVar4 + 0x160))(*(undefined4 *)(in_ECX[7] + iVar5 * 4));
        iVar4 = *param_1;
        goto LAB_0086af02;
      }
      iVar4 = (**(code **)(*param_1 + 0xdc))();
      *(undefined1 *)(iVar4 + in_ECX[9]) = 1;
      (**(code **)(*param_1 + 0x78))(0xffffffff);
      (**(code **)(*(int *)in_ECX[3] + 8))(param_1);
    }
    iVar4 = (**(code **)(*param_1 + 0xdc))();
    *(undefined4 *)(in_ECX[7] + iVar4 * 4) = 0;
LAB_0086c050:
    fVar20 = (float10)0.0;
  }
  else {
    local_88 = local_88 & 0xffffff00;
    local_a8 = local_a8 & 0xffffff00;
    local_24 = in_ECX;
    fVar20 = (float10)(**(code **)(*DAT_00d35240 + 4))();
    local_64 = (float)fVar20;
    local_58 = DAT_00d35248;
    local_ac = (**(code **)(*DAT_00d349e0 + 0x74))();
    if (60.0 < local_64 - (float)in_ECX[0xd]) {
      _param_2 = *(int **)in_ECX[0xf];
      if (_param_2 != (int *)in_ECX[0xf]) {
        do {
          iVar4 = FUN_007f13a4(*(undefined4 *)((int)_param_2 + 0xc));
          if (iVar4 == 0) {
            thunk_FUN_00494f3a(*(undefined4 *)((int)_param_2 + 0x10));
            _param_2 = (int *)FUN_0086a7a3(&local_a4,_param_2);
            _param_2 = (int *)*_param_2;
          }
          else {
            FUN_0086a49b();
          }
        } while (_param_2 != (int *)in_ECX[0xf]);
      }
      in_ECX[0xd] = (int)local_64;
    }
    iVar4 = (**(code **)(*param_1 + 0xd8))();
    if (iVar4 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_120,"pRawBot->getBotType() == Bot::BotMain");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_f0,"AIBotBehaviour\\BBFireGuided.cpp");
      iVar4 = FUN_006018db(3,local_f0,0xb8,local_120);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "Bot has not BotMain.h implementation");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120);
    }
    if (param_4 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_f0,"botEquipment");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_120,"AIBotBehaviour\\BBFireGuided.cpp");
      iVar4 = FUN_006018db(3,local_120,0xbc,local_f0);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "Bot equipment missing");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0);
    }
    if (param_4 + 9 == (int *)0x0) {
      local_40 = (void *)0x0;
      _param_2 = (int *)0x0;
      local_84 = (int *)0x0;
    }
    else {
      local_40 = (void *)param_4[0xc];
      _param_2 = (int *)param_4[9];
      local_84 = (int *)param_4[0xd];
    }
    if (((local_40 == (void *)0x0) || (_param_2 == (int *)0x0)) || (local_84 == (int *)0x0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_f0,"botUnit && botPhysical && botArmament");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_120,"AIBotBehaviour\\BBFireGuided.cpp");
      iVar4 = (**(code **)(*(int *)param_4[8] + 0x10))();
      piVar10 = *(int **)(iVar4 + 0x4c);
      param_1 = (int *)FUN_006018db(3,local_120,0xc2,local_f0);
      pcVar22 = " UnitType: ";
      pvVar8 = local_40;
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar10 + 0x14))();
      pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               (param_1 + 0x10),"Bot equipment missing necessary plugins: ");
      pbVar7 = std::operator<<(pbVar7,pbVar6);
      pbVar7 = std::operator<<(pbVar7,pcVar22);
      pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,pvVar8);
      if (pbVar7 == (basic_ostream<char,struct_std::char_traits<char>_> *)0x0) {
        this = (ios_base *)0x0;
      }
      else {
        this = (ios_base *)(pbVar7 + *(int *)(*(int *)pbVar7 + 4));
      }
      pvVar8 = std::ios_base::operator_void_(this);
      if (pvVar8 != (void *)0x0) {
        FUN_0082a654();
      }
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f0);
    }
    local_f4 = (**(code **)(*_param_2 + 0x3c))();
    puVar9 = (undefined4 *)(**(code **)(*param_4 + 0x18))();
    local_b4 = -1;
    local_20 = (int *)0x0;
    local_38 = 0;
    local_70 = -NAN;
    local_54 = (int *)0x0;
    local_b0 = -NAN;
    local_7c = (int *)0x0;
    local_12c = *puVar9;
    local_128 = puVar9[1];
    local_124 = puVar9[2];
    local_60 = (**(code **)(*piVar2 + 0xd4))();
    iVar4 = (**(code **)(*piVar2 + 0xdc))();
    piVar10 = local_24;
    local_74 = *(int *)(local_24[2] + iVar4 * 4);
    iVar4 = (**(code **)(*piVar2 + 0xdc))();
    local_a4 = *(undefined4 *)(piVar10[0xc] + iVar4 * 4);
    bVar1 = false;
    local_b8 = DAT_00d34f40;
    piVar10 = (int *)(**(code **)(*DAT_00d23874 + 0x2c))(local_60);
    iVar4 = *piVar10;
    uVar11 = (**(code **)(*piVar2 + 0xdc))();
    uVar11 = (**(code **)(iVar4 + 0x7c))(uVar11);
    FUN_007ff5c1(uVar11);
    local_bc = FUN_00800727(uVar11);
    if (local_bc == 0) {
LAB_0086b2c2:
      local_5c = 1.0;
    }
    else {
      local_94 = local_12c;
      local_90 = local_128;
      local_8c = local_124;
      cVar3 = FUN_0082deb7(&local_94);
      if (cVar3 != '\0') goto LAB_0086b2c2;
      local_5c = 0.75;
    }
    FUN_004daa00(0);
    (**(code **)(*local_58 + 0x24))(local_e4,piVar2,0x44548000);
    for (local_10 = local_e0; local_10 != local_dc; local_10 = local_10 + 1) {
      piVar10 = (int *)FUN_007f13a4(*local_10);
      local_c = piVar10;
      if (piVar10 != (int *)0x0) {
        iVar4 = (**(code **)(*piVar10 + 0x2c))();
        if (iVar4 == local_60) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_19c,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_120,"AIBotBehaviour\\BBFireGuided.cpp");
          pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*(int *)piVar10[8] + 0x90))();
          iVar4 = FUN_006018db(2,local_120,0x104,local_19c);
          uVar12 = (**(code **)(*piVar2 + 0xdc))();
          pcVar21 = " ";
          (**(code **)(*piVar2 + 0xb0))();
          pbVar13 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    FUN_00833564();
          pcVar22 = " has same side as ";
          pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar4 + 0x40),"Object ");
          pbVar7 = std::operator<<(pbVar7,pbVar6);
          pbVar7 = std::operator<<(pbVar7,pcVar22);
          pbVar7 = std::operator<<(pbVar7,pbVar13);
          pbVar7 = std::operator<<(pbVar7,pcVar21);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,uVar12);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_19c);
        }
        else {
          if (piVar10 + 9 == (int *)0x0) {
            local_14 = (int *)0x0;
          }
          else {
            local_14 = (int *)piVar10[9];
          }
          if ((((local_14 != (int *)0x0) && (uVar12 = local_c[1], (uVar12 >> 0x12 & 1) == 0)) &&
              (((uVar12 >> 0x15 & 1) == 0 &&
               (((uVar12 >> 0x18 & 1) == 0 &&
                (fVar20 = (float10)(**(code **)(*local_14 + 0x10))(),
                fVar20 < (float10)0.0 == (fVar20 == (float10)0.0))))))) &&
             (pfVar14 = (float *)FUN_0086adce(*local_10), 20.0 <= local_64 - *pfVar14)) {
            cVar3 = (**(code **)(*piVar2 + 0x1a4))(*local_10,&local_100);
            fVar20 = (float10)1;
            if (cVar3 != '\0') {
              fVar20 = (float10)FUN_007832fb(0,(local_64 - local_100) * 0.033333335,(float)fVar20);
              fVar20 = (float10)1.5 - fVar20 * (float10)0.5;
            }
            local_78 = (float)fVar20;
            if (local_c == (int *)0xffffffdc) {
              local_1c = (int *)0x0;
            }
            else {
              local_1c = (int *)local_c[0xb];
            }
            if (local_1c == (int *)0x0) {
              puVar9 = (undefined4 *)(**(code **)(*local_c + 0x18))();
              local_94 = *puVar9;
              local_90 = puVar9[1];
              local_8c = puVar9[2];
            }
            else {
              (**(code **)(*local_1c + 0x28))(&local_94);
            }
            pfVar14 = (float *)thunk_FUN_0046e4f4(local_1a8,&local_94);
            local_4c = *pfVar14;
            local_48 = pfVar14[1];
            local_44 = pfVar14[2];
            uVar11 = 0x3f000000;
            fVar20 = (float10)thunk_FUN_004273e3(local_48 * local_48 +
                                                 local_44 * local_44 + local_4c * local_4c);
            fVar20 = (float10)FUN_004ef93d((float)fVar20,uVar11);
            local_3c = (float)fVar20;
            fVar20 = (float10)1 / fVar20;
            local_68 = -NAN;
            local_4c = (float)((float10)local_4c * fVar20);
            local_48 = (float)((float10)local_48 * fVar20);
            local_44 = (float)((float10)local_44 * fVar20);
            local_28 = 0.0;
            local_50 = 0.0;
            local_8 = (float)(**(code **)(*local_84 + 0x1c))();
            local_18 = 0.0;
            iVar4 = FUN_0085847d();
            if (iVar4 != 0) {
              do {
                fVar15 = local_18;
                piVar10 = *(int **)((int)local_18 * 4 + *(int *)((int)local_8 + 4));
                if (piVar10 == (int *)0x0) {
                  afStack_180[(int)local_18] = 0.0;
                }
                else {
                  iVar4 = (**(code **)(*local_14 + 0x3c))();
                  local_30 = (float)*(int *)(*(int *)(piVar10[3] + 0x3c) + iVar4 * 4);
                  local_34 = (**(code **)(*piVar10 + 0x24))();
                  if (local_34 == -1) {
                    local_34 = 0x10000;
                  }
                  pfVar14 = afStack_180 + (int)fVar15;
                  if (local_34 < 1) {
                    fVar15 = 0.0;
                  }
                  else {
                    fVar15 = local_30 / (10.0 / (float)local_34 + 1.0);
                  }
                  *pfVar14 = fVar15;
                  if (local_50 < *pfVar14) {
                    local_68 = local_18;
                    local_50 = *pfVar14;
                  }
                  if (local_28 < *(float *)(piVar10[3] + 0x1c)) {
                    local_28 = *(float *)(piVar10[3] + 0x1c);
                  }
                }
                local_18 = (float)((int)local_18 + 1);
                fVar15 = (float)FUN_0085847d();
              } while ((uint)local_18 < (uint)fVar15);
              if (local_50 != 0.0) {
                if ((int)local_18 < 8) {
                  pfVar14 = afStack_180 + (int)local_18;
                  for (iVar4 = 8 - (int)local_18; iVar4 != 0; iVar4 = iVar4 + -1) {
                    *pfVar14 = 0.0;
                    pfVar14 = pfVar14 + 1;
                  }
                }
                local_a0 = 0.0;
                local_9c = 0.0;
                local_98 = 0.0;
                if (local_1c != (int *)0x0) {
                  pfVar14 = (float *)(**(code **)(*local_1c + 0x10))();
                  local_a0 = *pfVar14;
                  local_9c = pfVar14[1];
                  local_98 = pfVar14[2];
                }
                fVar20 = (float10)thunk_FUN_004273e3(local_a0 * local_a0 +
                                                     local_9c * local_9c + local_98 * local_98);
                piVar10 = local_c;
                local_30 = (float)fVar20;
                if ((((uint)param_4[1] >> 4 & 1) == 0) && (((uint)local_c[1] >> 4 & 1) != 0)) {
                  cVar3 = (**(code **)(*local_84 + 0x28))();
                  if (cVar3 == '\0') {
                    if ((local_3c <= local_28 * 0.5) && (local_30 <= 15.0)) goto LAB_0086b71d;
                    fVar20 = (float10)0;
                    goto LAB_0086b8c1;
                  }
                  if (local_28 * 0.9 <= local_3c) goto LAB_0086b71d;
LAB_0086b8bf:
                  fVar20 = (float10)1;
LAB_0086b8c1:
                  local_2c = (float)fVar20;
                }
                else {
LAB_0086b71d:
                  if (local_1c == (int *)0x0) goto LAB_0086b8bf;
                  if (local_3c <= local_28) {
                    (**(code **)(*local_1c + 0x10))();
                    fVar20 = (float10)thunk_FUN_00428c37();
                    fVar20 = (float10)thunk_FUN_004273e3((float)fVar20);
                    fVar20 = (float10)1.0 / (fVar20 * (float10)0.5 + (float10)1.0);
                    goto LAB_0086b8c1;
                  }
                  if (param_5 == (int *)0x0) {
                    pfVar14 = local_14c;
                    local_8 = 0.0;
                    local_14c[0] = 0.0;
                    local_14c[1] = 0.0;
                    local_14c[2] = 0.0;
                  }
                  else {
                    fVar20 = (float10)FUN_00833d09();
                    local_8 = (float)fVar20;
                    pfVar14 = (float *)(**(code **)(*param_5 + 0x10))();
                  }
                  local_c8 = *pfVar14;
                  local_c4 = pfVar14[1];
                  local_c0 = pfVar14[2];
                  fVar20 = (float10)FUN_00833d09();
                  if ((float10)5.0 < fVar20 - (float10)local_8) {
                    local_158 = 0;
                    local_154 = 0x3f800000;
                    local_150 = 0;
                    pfVar14 = (float *)FUN_005db077(&local_4c);
                    local_d4 = *pfVar14;
                    local_d0 = pfVar14[1];
                    local_cc = pfVar14[2];
                    pfVar14 = (float *)(**(code **)(*local_1c + 0x10))();
                    local_14 = (int *)((local_4c * *pfVar14 +
                                       local_48 * pfVar14[1] + local_44 * pfVar14[2]) -
                                      (local_c4 * local_48 +
                                      local_c0 * local_44 + local_c8 * local_4c));
                    if ((float)local_14 < 0.0) {
                      local_14 = (int *)0x0;
                    }
                    local_8 = (local_d0 * pfVar14[1] + local_d4 * *pfVar14 + local_cc * pfVar14[2])
                              - (local_c8 * local_d4 + local_d0 * local_c4 + local_cc * local_c0);
                    if (local_8 < 0.0) {
                      local_8 = 0.0;
                    }
                    fVar20 = (float10)thunk_FUN_00428c37();
                    fVar20 = (float10)thunk_FUN_004273e3((float)fVar20);
                    fVar20 = (float10)0.25 /
                             ((float10)local_8 + (float10)(float)local_14 +
                              (float10)local_8 + (float10)(float)local_14 + fVar20 * (float10)0.5 +
                             (float10)1.0);
                    piVar10 = local_c;
                    goto LAB_0086b8c1;
                  }
                  local_2c = 0.25;
                  piVar10 = local_c;
                }
                if (local_3c <= local_28 * 0.89) {
LAB_0086b92e:
                  local_80 = local_5c;
                  if ((param_5 != (int *)0x0) && (local_bc != 0)) {
                    local_14c[3] = (float)local_94;
                    local_13c = local_90;
                    local_138 = local_8c;
                    cVar3 = FUN_0082deb7(local_14c + 3);
                    if (cVar3 == '\0') {
                      local_80 = local_5c * 0.75;
                    }
                  }
                  piVar16 = local_10;
                  if (((uint)piVar10[1] >> 0x1d & 1) == 0) {
                    if ((((uint)piVar10[4] >> 3 & 1) != 0) &&
                       (cVar3 = FUN_008b824e(), cVar3 != '\0')) {
                      local_c = (int *)*piVar16;
                      local_18 = 0.0;
                      param_1 = (int *)0x0;
                      local_1c = piVar10;
                      local_f8 = (**(code **)(*(int *)piVar10[8] + 0x84))();
                      if (piVar10 + 9 == (int *)0x0) {
                        piVar10 = (int *)0x0;
                      }
                      else {
                        piVar10 = (int *)piVar10[9];
                      }
                      local_fc = (**(code **)(*piVar10 + 0x3c))();
                      piVar10 = local_24;
                      local_34 = local_f4 << 2;
                      local_fc = local_fc * 4;
                      local_6c = (float *)(local_fc + local_ac);
                      do {
                        if (local_1c == (int *)0xffffffdc) {
                          local_14 = (int *)0x0;
                        }
                        else {
                          local_14 = (int *)local_1c[0xc];
                        }
                        local_18 = *(float *)(local_34 + local_14[2]) + local_18;
                        cVar3 = (**(code **)(*piVar2 + 0x70))((char)piVar10[1]);
                        if (((cVar3 == '\0') ||
                            (cVar3 = (**(code **)(*piVar2 + 0x6c))(), cVar3 == '\0')) ||
                           (iVar4 = (**(code **)(*piVar2 + 0x4c))((char)piVar10[1]),
                           *(uint *)(iVar4 + 8) <= local_38)) {
LAB_0086bc2d:
                          fVar15 = 1.0;
                        }
                        else {
                          iVar4 = (**(code **)(*piVar2 + 0x4c))((char)piVar10[1]);
                          local_30 = *(float *)(iVar4 + 4);
                          iVar4 = (**(code **)(*piVar2 + 0x4c))((char)piVar10[1]);
                          if (*(float **)(iVar4 + 4) == (float *)0x0) {
                            local_8 = 0.0;
                          }
                          else {
                            local_8 = **(float **)(iVar4 + 4);
                          }
                          iVar4 = (**(code **)(*piVar2 + 0x4c))((char)piVar10[1]);
                          local_104 = *(int *)(iVar4 + 4);
                          piVar16 = (int *)FUN_008396a5(local_8,local_30);
                          if (local_104 == *piVar16) goto LAB_0086bc2d;
                          local_38 = local_38 + 1;
                          iVar4 = (**(code **)(*piVar2 + 0xe0))();
                          fVar15 = *(float *)(iVar4 + 8);
                        }
                        param_1 = (int *)(((float)local_1c[5] +
                                          *(float *)(local_34 + local_14[2]) +
                                          *(float *)(local_fc + *(int *)((int)local_40 + 8))) *
                                          fVar15 * local_80 * *local_6c + (float)param_1);
                        local_c = (int *)FUN_0082a5de(&local_f8,local_60);
                        local_1c = (int *)FUN_007f13a4(local_c);
                      } while (local_1c != (int *)0x0);
                      fVar20 = (float10)FUN_004ef93d(0x3dcccccd,local_3c / (local_28 * 1.5));
                      fVar20 = (float10)FUN_006038ce(0x3f800000,(float)fVar20);
                      param_1 = (int *)(float)(((float10)1.0 - fVar20) * (float10)(float)param_1 *
                                               (float10)local_2c * (float10)local_50 *
                                               (float10)local_78 * (float10)0.75);
                      local_6c = (float *)FUN_008343d1();
                      if ((float)(int)local_6c < local_18) {
                        iVar4 = *local_10;
                        if (local_74 == iVar4) {
                          bVar1 = true;
                          local_7c = param_1;
                        }
                        piVar16 = param_1;
                        if ((float)param_1 <= (float)local_20) goto LAB_0086bd5b;
                        goto LAB_0086bad4;
                      }
                      if ((float)local_54 < (float)param_1) {
                        local_b4 = *local_10;
                        local_b0 = local_68;
                        local_a8 = CONCAT31(local_a8._1_3_,1);
                        local_54 = param_1;
                      }
                    }
                  }
                  else {
                    if (piVar10 + 9 == (int *)0x0) {
                      piVar10 = (int *)0x0;
                    }
                    else {
                      piVar10 = (int *)piVar10[9];
                    }
                    local_34 = (**(code **)(*piVar10 + 0x3c))();
                    piVar10 = local_24;
                    cVar3 = (**(code **)(*piVar2 + 0x70))((char)local_24[1]);
                    if (((cVar3 == '\0') || (cVar3 = (**(code **)(*piVar2 + 0x6c))(), cVar3 == '\0')
                        ) || (iVar4 = (**(code **)(*piVar2 + 0x4c))((char)piVar10[1]),
                             *(uint *)(iVar4 + 8) <= local_38)) {
LAB_0086ba28:
                      local_58 = (int *)0x3f800000;
                    }
                    else {
                      iVar4 = (**(code **)(*piVar2 + 0x4c))((char)piVar10[1]);
                      local_30 = *(float *)(iVar4 + 4);
                      iVar4 = (**(code **)(*piVar2 + 0x4c))((char)piVar10[1]);
                      if (*(float **)(iVar4 + 4) == (float *)0x0) {
                        local_8 = 0.0;
                      }
                      else {
                        local_8 = **(float **)(iVar4 + 4);
                      }
                      iVar4 = (**(code **)(*piVar2 + 0x4c))((char)piVar10[1]);
                      iVar4 = *(int *)(iVar4 + 4);
                      piVar16 = (int *)FUN_008396a5(local_8,local_30);
                      if (iVar4 == *piVar16) goto LAB_0086ba28;
                      local_38 = local_38 + 1;
                      iVar4 = (**(code **)(*piVar2 + 0xe0))();
                      local_58 = *(int **)(iVar4 + 8);
                    }
                    iVar5 = local_34 * 4;
                    fVar20 = (float10)FUN_004ef93d(0x3dcccccd,local_3c / (local_28 * 1.5));
                    fVar20 = (float10)FUN_006038ce(0x3f800000,(float)fVar20);
                    iVar4 = *local_10;
                    fVar20 = ((float10)(float)local_c[5] *
                              (float10)*(float *)(*(int *)((int)local_40 + 8) + iVar5) *
                              (float10)*(float *)(iVar5 + local_ac) * (float10)(float)local_58 *
                              (float10)local_80 + (float10)(float)param_1) * ((float10)1.0 - fVar20)
                             * (float10)local_2c * (float10)local_50 * (float10)local_78 *
                             (float10)0.75;
                    param_1 = (int *)(float)fVar20;
                    if (local_74 == iVar4) {
                      local_7c = (int *)(float)fVar20;
                      bVar1 = true;
                    }
                    if ((float10)(float)local_20 < fVar20) {
                      piVar16 = (int *)(float)fVar20;
LAB_0086bad4:
                      local_20 = piVar16;
                      param_1 = local_20;
                      iVar5 = (**(code **)(*piVar2 + 0xdc))();
                      *(int *)(piVar10[2] + iVar5 * 4) = iVar4;
                      local_70 = local_68;
                      local_88 = CONCAT31(local_88._1_3_,1);
                    }
                  }
                }
                else if (param_5 != (int *)0x0) {
                  iVar4 = (**(code **)(*piVar10 + 0x18))();
                  puVar9 = (undefined4 *)(**(code **)(*piVar10 + 0x18))();
                  local_134 = *puVar9;
                  local_130 = *(undefined4 *)(iVar4 + 8);
                  iVar4 = *local_b8;
                  uVar11 = FUN_0082a68d(&local_134);
                  cVar3 = (**(code **)(iVar4 + 0x84))(uVar11);
                  if (cVar3 == '\0') goto LAB_0086b92e;
                }
              }
            }
          }
        }
      }
LAB_0086bd5b:
    }
    FUN_004dd382();
    uVar11 = (**(code **)(*piVar2 + 0xdc))();
    fVar20 = (float10)FUN_007f67f2(0x25,uVar11);
    uVar11 = (**(code **)(*piVar2 + 0xdc))();
    fVar18 = (float10)FUN_007f67f2(0x2b,uVar11);
    uVar11 = (**(code **)(*piVar2 + 0xdc))();
    fVar19 = (float10)FUN_007f67f2(0x26,uVar11);
    fVar15 = (float)(((float10)1.0 - fVar19) *
                    (float10)(float)((fVar18 + (float10)1.0) *
                                    (float10)(float)(fVar20 + (float10)1.0)));
    if ((float)local_20 <= 0.0) {
      iVar4 = (**(code **)(*piVar2 + 0xdc))();
      *(bool *)(iVar4 + local_24[9]) = !bVar1;
      if ((float)local_54 <= 0.0) {
        (**(code **)(*piVar2 + 0x78))(0xffffffff);
        (**(code **)(*(int *)local_24[3] + 8))(piVar2);
        iVar4 = (**(code **)(*piVar2 + 0xdc))();
        *(undefined4 *)(local_24[7] + iVar4 * 4) = 0;
        iVar4 = (**(code **)(*piVar2 + 0xdc))();
        *(undefined4 *)(local_24[2] + iVar4 * 4) = 0xffffffff;
        goto LAB_0086c050;
      }
      iVar4 = (**(code **)(*piVar2 + 0xdc))();
      *(int *)(local_24[2] + iVar4 * 4) = local_b4;
      (**(code **)(*local_24 + 0x34))(piVar2,local_b0,0,0,local_a8);
      fVar18 = (float10)FUN_008a9579((float)local_54 + (float)local_54);
      fVar20 = (float10)(float)local_54;
      iVar4 = (**(code **)(*piVar2 + 0xdc))();
      *(float *)(local_24[7] + iVar4 * 4) = (float)(fVar18 * (float10)fVar15 * fVar20);
      iVar4 = *piVar2;
      iVar5 = (**(code **)(iVar4 + 0xdc))();
      (**(code **)(iVar4 + 0x160))(*(undefined4 *)(local_24[7] + iVar5 * 4));
      cVar3 = (**(code **)(*piVar2 + 0x70))((char)local_24[1]);
      if (((cVar3 != '\0') && (cVar3 = (**(code **)(*piVar2 + 0x6c))(), cVar3 != '\0')) &&
         (iVar4 = (**(code **)(*piVar2 + 0x4c))((char)local_24[1]), *(int *)(iVar4 + 8) == 0)) {
        iVar4 = (**(code **)(*piVar2 + 0xdc))();
        pfVar14 = (float *)(local_24[7] + iVar4 * 4);
        iVar4 = (**(code **)(*piVar2 + 0xe0))();
        *pfVar14 = *(float *)(iVar4 + 8) * *pfVar14;
      }
      iVar5 = (**(code **)(*piVar2 + 0xdc))();
      iVar4 = local_24[7];
    }
    else {
      if ((!bVar1) || ((float)local_7c * 1.2 <= (float)local_20)) {
        (**(code **)(*piVar2 + 0xdc))();
        iVar4 = (**(code **)(*piVar2 + 0xdc))();
        fVar17 = *(float *)(local_24[0xc] + iVar4 * 4);
        bVar1 = false;
        piVar10 = local_24;
      }
      else {
        iVar4 = (**(code **)(*piVar2 + 0xdc))();
        piVar10 = local_24;
        *(int *)(local_24[2] + iVar4 * 4) = local_74;
        iVar4 = (**(code **)(*piVar2 + 0xdc))();
        *(undefined4 *)(piVar10[0xc] + iVar4 * 4) = local_a4;
        fVar17 = local_70;
      }
      (**(code **)(*piVar10 + 0x34))(piVar2,fVar17,0,0,local_88);
      cVar3 = (**(code **)(*piVar2 + 0x70))((char)piVar10[1]);
      if (((cVar3 != '\0') && (cVar3 = (**(code **)(*piVar2 + 0x6c))(), cVar3 != '\0')) &&
         (iVar4 = (**(code **)(*piVar2 + 0x4c))((char)piVar10[1]), *(int *)(iVar4 + 8) == 0)) {
        iVar4 = (**(code **)(*piVar2 + 0xe0))();
        local_20 = (int *)(*(float *)(iVar4 + 8) * (float)local_20);
      }
      iVar4 = (**(code **)(*piVar2 + 0xdc))();
      *(bool *)(iVar4 + local_24[9]) = !bVar1;
      fVar20 = (float10)FUN_008a9579((float)local_20 + (float)local_20);
      iVar4 = (**(code **)(*piVar2 + 0xdc))();
      *(float *)(local_24[7] + iVar4 * 4) = (float)(fVar20 * (float10)fVar15 * (float10)param_3);
      iVar4 = *piVar2;
      iVar5 = (**(code **)(iVar4 + 0xdc))();
      (**(code **)(iVar4 + 0x160))(*(undefined4 *)(local_24[7] + iVar5 * 4));
      iVar4 = *piVar2;
      in_ECX = local_24;
LAB_0086af02:
      iVar5 = (**(code **)(iVar4 + 0xdc))();
      iVar4 = in_ECX[7];
    }
    fVar20 = (float10)*(float *)(iVar4 + iVar5 * 4);
  }
  return fVar20;
}


