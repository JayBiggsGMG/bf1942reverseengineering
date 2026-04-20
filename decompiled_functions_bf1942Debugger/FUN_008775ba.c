/*
 * Program: BF1942_r.exe
 * Function: FUN_008775ba
 * Entry: 008775ba
 * Naming: address-based
 */


bool FUN_008775ba(int *param_1,undefined4 param_2,int param_3,char param_4,int *param_5,
                 undefined4 *param_6,float *param_7,float *param_8,char param_9)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  float *pfVar9;
  float fVar10;
  undefined4 *puVar11;
  int *piVar12;
  float10 fVar13;
  undefined1 *puVar14;
  char *pcVar15;
  undefined1 local_24c [12];
  undefined1 local_240 [12];
  undefined1 local_234 [12];
  undefined1 local_228 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_21c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_200 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c8 [36];
  float local_1a4;
  undefined4 local_1a0 [2];
  undefined4 local_198;
  undefined4 local_194 [2];
  undefined4 local_18c;
  undefined1 local_188 [4];
  int *local_184;
  int *local_180;
  float local_178;
  float fStack_174;
  float local_170;
  float local_16c;
  float local_164;
  float local_160;
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  float local_13c;
  float local_138;
  undefined4 local_134;
  undefined4 local_130;
  float local_12c;
  float local_128;
  int local_124;
  int local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  undefined4 local_100;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [28];
  float local_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float fStack_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int *local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int *local_2c;
  float local_28;
  int *local_24;
  float local_20;
  int local_1c;
  float *local_18;
  int local_14;
  char local_d;
  float local_c;
  float local_8;
  
  uVar3 = (**(code **)(*param_1 + 0xcc))();
  piVar4 = (int *)FUN_007f13a4(uVar3);
  local_2c = piVar4;
  if (piVar4 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0,"botInfo")
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_fc,"AIBotBehaviour\\BBTakeCoverInfantry.cpp");
    FUN_006018db(3,local_fc,0x3e4,local_e0);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
  }
  piVar12 = piVar4 + 9;
  if (piVar12 == (int *)0x0) {
    local_1c = 0;
  }
  else {
    local_1c = piVar4[0xb];
  }
  if (local_1c == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_fc,"botMobile");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_e0,"AIBotBehaviour\\BBTakeCoverInfantry.cpp");
    FUN_006018db(3,local_e0,0x3e6,local_fc);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
  }
  if (piVar12 == (int *)0x0) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = (int *)*piVar12;
  }
  if (piVar12 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_fc,"botPhysical");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_e0,"AIBotBehaviour\\BBTakeCoverInfantry.cpp");
    FUN_006018db(3,local_e0,1000,local_fc);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
  }
  pfVar5 = (float *)(**(code **)(*piVar12 + 0x20))();
  fVar13 = (float10)FUN_004ef93d(pfVar5[3] - *pfVar5,pfVar5[5] - pfVar5[2]);
  local_c4 = (float)fVar13;
  local_b0 = pfVar5[4] - pfVar5[1];
  iVar6 = *DAT_00d23874;
  uVar3 = (**(code **)(*param_1 + 0xd4))();
  piVar4 = (int *)(**(code **)(iVar6 + 0x2c))(uVar3);
  local_20 = (float)FUN_007ff5c1();
  iVar6 = *piVar4;
  uVar3 = (**(code **)(*param_1 + 0xdc))();
  uVar3 = (**(code **)(iVar6 + 0x7c))(uVar3);
  local_50 = (int *)FUN_00800727(uVar3);
  local_28 = 0.0;
  *param_8 = 1.0;
  *param_5 = -1;
  FUN_004daa00(0);
  (**(code **)(*DAT_00d35248 + 0x14))(param_1,local_188);
  do {
    local_24 = local_184;
    if (local_184 == local_180) {
      iVar6 = *param_5;
      FUN_004dd382();
      return iVar6 != -1;
    }
    piVar4 = (int *)FUN_007f13a4(*local_184);
    iVar6 = (**(code **)(*(int *)piVar4[8] + 0x10))();
    (**(code **)(**(int **)(iVar6 + 0x4c) + 0x14))();
    if (((*(byte *)(piVar4 + 4) & 1) == 0) || (((uint)piVar4[4] >> 1 & 1) == 0)) goto LAB_00878085;
    piVar12 = piVar4 + 9;
    if (piVar12 == (int *)0x0) {
      local_18 = (float *)0x0;
    }
    else {
      local_18 = (float *)*piVar12;
    }
    if (local_18 == (float *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_e0,"AIBotBehaviour\\BBTakeCoverInfantry.cpp");
      iVar6 = (**(code **)(*(int *)piVar4[8] + 0x10))();
      piVar4 = *(int **)(iVar6 + 0x4c);
      iVar6 = FUN_006018db(0,local_e0,0x40a,local_fc);
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar4 + 0x14))();
      pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                               "No physical: ");
      std::operator<<(pbVar8,pbVar7);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
      pbVar7 = local_fc;
LAB_0087798b:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar7);
    }
    else {
      if (piVar12 == (int *)0x0) {
        local_14 = 0;
      }
      else {
        local_14 = piVar4[10];
      }
      if (local_14 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_1e4,"cover");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_200,"AIBotBehaviour\\BBTakeCoverInfantry.cpp");
        iVar6 = FUN_006018db(3,local_200,0x411,local_1e4);
        pcVar15 = " has no Cover plugin.";
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*(int *)piVar4[8] + 0x90))();
        pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar6 + 0x40),"Object ");
        pbVar8 = std::operator<<(pbVar8,pbVar7);
        std::operator<<(pbVar8,pcVar15);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_200);
        pbVar7 = local_1e4;
        goto LAB_0087798b;
      }
      if ((param_3 == 0) || (*(int *)(param_3 + 0x20) != piVar4[8])) {
        pfVar5 = (float *)(**(code **)(*piVar4 + 0x18))();
        local_9c = *pfVar5;
        fStack_98 = pfVar5[1];
        puVar14 = local_228;
        local_94 = pfVar5[2];
        uVar3 = param_2;
        (**(code **)(*local_2c + 0x18))(puVar14,param_2);
        pfVar9 = (float *)thunk_FUN_0046e4f4(puVar14,uVar3);
        local_40 = *pfVar9;
        pfVar5 = &local_9c;
        local_3c = pfVar9[1];
        puVar14 = local_24c;
        local_38 = pfVar9[2];
        (**(code **)(*local_2c + 0x18))(puVar14,pfVar5);
        pfVar5 = (float *)thunk_FUN_0046e4f4(puVar14,pfVar5);
        local_4c = *pfVar5;
        local_48 = pfVar5[1];
        local_44 = pfVar5[2];
        fVar13 = (float10)thunk_FUN_004273e3(local_40 * local_40 +
                                             local_3c * local_3c + local_38 * local_38);
        local_c = (float)fVar13;
        fVar13 = (float10)thunk_FUN_004273e3(local_4c * local_4c +
                                             local_48 * local_48 + local_44 * local_44);
        local_20 = local_4c * local_40 + local_48 * local_3c + local_44 * local_38;
        if ((param_4 != '\0') || ((float10)local_20 / fVar13 <= (float10)local_c * (float10)0.5)) {
          local_d = '\0';
          iVar6 = FUN_0085fa99();
          if (iVar6 != 0) {
            local_c = (float)(**(code **)(*piVar4 + 0x24))();
            local_8 = 0.0;
            iVar6 = FUN_0085fa99();
            if (iVar6 != 0) {
              do {
                pfVar5 = (float *)FUN_0085face(local_8);
                local_70 = *pfVar5;
                local_6c = pfVar5[1];
                local_68 = pfVar5[2];
                pfVar5 = (float *)FUN_0085fab0(local_8);
                local_178 = *pfVar5;
                fStack_174 = pfVar5[1];
                local_170 = pfVar5[2];
                FUN_00576dd8(&local_70);
                FUN_005c7a28(&local_178);
                local_70 = -local_70;
                local_64 = local_178;
                local_6c = -local_6c;
                local_60 = local_170;
                local_68 = -local_68;
                local_34 = local_70;
                local_30 = local_68;
                FUN_0070d050();
                local_88 = 0;
                local_84 = 0;
                local_154 = local_34 + local_34 + local_64;
                local_150 = local_30 + local_30 + local_60;
                local_13c = local_34 * 0.5 + local_64;
                local_138 = local_30 * 0.5 + local_60;
                iVar6 = *DAT_00d34f40;
                local_ac = local_13c;
                local_a8 = local_138;
                local_a4 = local_154;
                local_a0 = local_150;
                uVar3 = FUN_0082a68d(&local_13c,&local_154,&local_88);
                cVar2 = (**(code **)(iVar6 + 0x54))(uVar3);
                if (cVar2 != '\0') {
                  local_5c = local_88;
                  local_58 = 0;
                  local_d = '\x01';
                  local_54 = local_84;
                  break;
                }
                local_8 = (float)((int)local_8 + 1);
                fVar10 = (float)FUN_0085fa99();
              } while ((uint)local_8 < (uint)fVar10);
            }
          }
          iVar6 = FUN_0085fa99();
          local_8 = (float)(iVar6 + 1);
          if (iVar6 + 1 < 0) {
            local_8 = local_8 + 4.2949673e+09;
          }
          local_c = 1.0;
          if (local_d == '\0') {
            pfVar5 = (float *)thunk_FUN_0046e4f4(local_240,&local_9c);
            local_c0 = *pfVar5;
            fStack_bc = pfVar5[1];
            local_b8 = pfVar5[2];
            thunk_FUN_0042be2c();
            pfVar5 = local_18;
            fVar13 = (float10)(**(code **)((int)*local_18 + 0x24))();
            local_1a4 = (float)((float10)local_b8 * fVar13 * (float10)0.75);
            local_160 = (float)((float10)local_c0 * fVar13 * (float10)0.75 + (float10)local_9c);
            local_158 = local_94 + local_1a4;
            fVar13 = (float10)(**(code **)((int)*pfVar5 + 0x24))();
            local_10c = local_160;
            local_16c = (float)((float10)local_c0 * (fVar13 + fVar13));
            local_108 = local_158;
            local_164 = (float)((float10)local_b8 * (fVar13 + fVar13));
            local_12c = local_16c + local_9c;
            local_128 = local_164 + local_94;
            local_90 = 0;
            local_8c = 0;
            iVar6 = *DAT_00d34f40;
            uVar3 = FUN_0082a68d(&local_10c,&local_12c,&local_90);
            cVar2 = (**(code **)(iVar6 + 0x54))(uVar3);
            if (cVar2 == '\0') goto LAB_00878085;
            local_58 = 0;
            local_5c = local_90;
            local_54 = local_8c;
            pfVar5 = (float *)(**(code **)((int)*local_18 + 0x20))();
            local_18 = pfVar5;
            fVar13 = (float10)FUN_004ef93d(pfVar5[3] - *pfVar5,pfVar5[5] - pfVar5[2]);
            piVar12 = local_50;
            local_8 = (float)((fVar13 / (float10)local_c4) * (float10)0.2);
            fVar10 = ((pfVar5[4] - pfVar5[1]) / local_b0) * 0.5;
            if (local_8 < 0.0) {
              local_8 = 0.0;
            }
            if (fVar10 < 0.0) {
              fVar10 = 0.0;
            }
            if (1.0 < local_8) {
              local_8 = 1.0;
            }
            if (1.0 < fVar10) {
              fVar10 = 1.0;
            }
            local_8 = local_8 * 0.25 + fVar10 * 0.75;
            if ((param_9 != '\0') && (local_50 != (int *)0x0)) {
              iVar6 = *local_50;
              local_114 = 0;
              piVar1 = local_50 + 0x45;
              local_110 = 0;
              local_78 = 0;
              local_74 = 0;
              uVar3 = (**(code **)(*param_1 + 0xd4))();
              puVar11 = (undefined4 *)(**(code **)(iVar6 + 8))(uVar3);
              local_7c = puVar11[1];
              local_80 = *puVar11;
              local_120 = piVar12[0x46];
              local_124 = *piVar1;
              puVar11 = (undefined4 *)FUN_008a88de(&local_114);
              local_74 = puVar11[1];
              local_78 = *puVar11;
              FUN_0068d62f(local_18);
              uVar3 = (**(code **)(*piVar4 + 0x24))();
              FUN_00727cc9(uVar3);
              FUN_00727c62(local_1a0);
              FUN_00727bfb(local_194);
              local_104 = 0;
              local_14c = local_194[0];
              local_100 = 0;
              local_148 = local_18c;
              local_144 = local_1a0[0];
              local_134 = 0;
              local_140 = local_198;
              local_130 = 0;
              cVar2 = FUN_008a8a7c(&local_144,&local_14c,&local_104,&local_134);
              if (cVar2 == '\0') {
                local_c = 0.0;
              }
            }
          }
          uVar3 = (**(code **)(*piVar4 + 0x18))();
          puVar14 = local_234;
          (**(code **)(*local_2c + 0x18))(puVar14,uVar3);
          thunk_FUN_0046e4f4(puVar14,uVar3);
          fVar13 = (float10)thunk_FUN_00428c37();
          fVar13 = (float10)thunk_FUN_004273e3((float)fVar13);
          local_18 = (float *)(float)fVar13;
          fVar13 = (float10)FUN_0085fa82();
          piVar4 = local_24;
          local_c = (float)(((float10)local_c / (float10)(float)local_18) * fVar13 *
                           (float10)local_8);
          cVar2 = (**(code **)(*param_1 + 0x74))(*local_24,local_b4);
          fVar10 = local_c;
          if (cVar2 != '\0') {
            iVar6 = (**(code **)(*param_1 + 0xe0))();
            fVar10 = *(float *)(iVar6 + 8) * local_c;
          }
          if (fVar10 <= local_28) {
            if (fVar10 <= 0.0) goto LAB_00878085;
            fVar10 = ((fVar10 / local_28) * 0.3 + 1.0) * *param_8;
          }
          else {
            *param_5 = *piVar4;
            local_11c = local_5c;
            local_118 = local_54;
            *param_6 = local_5c;
            param_6[1] = local_58;
            param_6[2] = local_54;
            *param_7 = local_20;
            iVar6 = *DAT_00d34f40;
            local_28 = fVar10;
            uVar3 = FUN_0082a68d(&local_11c);
            cVar2 = (**(code **)(iVar6 + 0x84))(uVar3);
            if (cVar2 == '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1c8,
                         "IAIPathfinding::getInstance()->isValidPosition(botMobile->getVehicleNumber(), Pos2(coverPoint[X], coverPoint[Z]))"
                        );
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_21c,"AIBotBehaviour\\BBTakeCoverInfantry.cpp");
              FUN_006018db(3,local_21c,0x4b2,local_1c8);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_21c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1c8);
            }
            fVar10 = *param_8 * 1.3;
          }
          *param_8 = fVar10;
        }
      }
    }
LAB_00878085:
    local_184 = local_24 + 1;
  } while( true );
}


