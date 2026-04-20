/*
 * Program: BF1942_r.exe
 * Function: FUN_0087c2c5
 * Entry: 0087c2c5
 * Naming: address-based
 */


void FUN_0087c2c5(int *param_1,int *param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  float *pfVar8;
  int in_ECX;
  int iVar9;
  int *piVar10;
  float10 fVar11;
  float fVar12;
  char *pcVar13;
  float fVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_138 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  int local_48;
  int *local_44;
  int local_40;
  float local_3c [6];
  float local_24;
  int local_20;
  int local_1c;
  float *local_18;
  float local_14;
  int local_10;
  int local_c;
  char local_6;
  char local_5;
  
  iVar5 = param_3;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x18))();
  local_8c = puVar2[1];
  local_90 = *puVar2;
  local_88 = puVar2[2];
  cVar1 = FUN_0087c25e(&local_10,&local_c,local_90,local_8c,local_88);
  if (cVar1 == '\0') {
    return;
  }
  local_18 = (float *)(*(int *)(in_ECX + 0x78 + param_3 * 4) +
                      (*(int *)(in_ECX + 8) * local_c + local_10) * 0x28);
  if (param_1 + 9 == (int *)0x0) {
    local_44 = (int *)0x0;
    local_48 = 0;
    local_40 = 0;
    local_20 = 0;
  }
  else {
    local_44 = (int *)param_1[9];
    local_48 = param_1[10];
    local_40 = param_1[0xb];
    local_20 = param_1[0xc];
  }
  local_6 = local_40 != 0;
  local_24 = 0.0;
  iVar9 = *param_2;
  uVar3 = (**(code **)(*param_1 + 0x2c))();
  param_3._3_1_ = (**(code **)(iVar9 + 0x30))(uVar3);
  iVar9 = *param_2;
  uVar3 = (**(code **)(*param_1 + 0x2c))();
  param_2._3_1_ = (**(code **)(iVar9 + 0x2c))(uVar3);
  if ((param_3._3_1_ == '\0') && (param_2._3_1_ == '\0')) {
    piVar10 = *(int **)(in_ECX + 0x70 + *(int *)(in_ECX + 0x40) * 4);
    iVar9 = *(int *)(piVar10[2] + (*piVar10 * local_c + local_10) * 4);
    local_5 = '\x01';
    if (iVar9 == 0) {
      param_3._3_1_ = '\x01';
    }
    else if ((iVar9 == 1) || (iVar9 == 2)) {
      param_2._3_1_ = '\x01';
    }
LAB_0087c3dc:
    local_14 = 0.75;
  }
  else {
    local_5 = '\0';
    if ((local_20 == 0) || (cVar1 = FUN_0082a66b(), cVar1 == '\0')) goto LAB_0087c3dc;
    local_14 = 1.0;
  }
  if (local_20 != 0) {
    iVar9 = 0;
    do {
      iVar4 = (**(code **)(*DAT_00d349e0 + 0x2c))();
      if (iVar9 < iVar4) {
        uVar3 = *(undefined4 *)(*(int *)(local_20 + 8) + iVar9 * 4);
      }
      else {
        uVar3 = 0;
      }
      fVar11 = (float10)FUN_004ef93d(0,uVar3);
      local_3c[iVar9] = (float)fVar11;
      iVar9 = iVar9 + 1;
      local_24 = (float)(fVar11 + (float10)local_24);
    } while (iVar9 < 6);
    if (local_24 < 0.0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_64,"AIStrategicMap\\StrategicMap.cpp");
      iVar5 = FUN_006018db(2,local_64,0x360,local_80);
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*(int *)param_1[8] + 0x90))();
      pcVar13 = " for object ";
      fVar12 = local_24;
      pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                               "Odd combatstrength ");
      pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,fVar12);
      pbVar7 = std::operator<<(pbVar7,pcVar13);
      std::operator<<(pbVar7,pbVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
      return;
    }
  }
  local_84 = *local_18;
  if (local_5 != '\0') goto LAB_0087c850;
  if (local_20 != 0) {
    if (param_3._3_1_ == '\0') {
      iVar9 = *(int *)(*(int *)(in_ECX + 0x88) + 0x1c);
    }
    else {
      iVar9 = *(int *)(*(int *)(in_ECX + 0x88) + 0x18);
    }
    pcVar13 = (char *)(*(int *)(in_ECX + 4) * local_c + iVar9 + local_10);
    *pcVar13 = *pcVar13 + '\x01';
  }
  if (param_3._3_1_ == '\0') {
    if (param_2._3_1_ != '\0') {
      piVar10 = (int *)(in_ECX + 100 + iVar5 * 4);
      pfVar8 = (float *)(((int *)*piVar10)[2] + (*(int *)*piVar10 * local_c + local_10) * 4);
      *pfVar8 = local_24 + *pfVar8;
      if (*(float *)(((int *)*piVar10)[2] + (*(int *)*piVar10 * local_c + local_10) * 4) < 0.0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_64,"(*m_hostileForcesMap[backBuffer])(mapX,mapY) >= 0");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_80,"AIStrategicMap\\StrategicMap.cpp");
        piVar10 = (int *)*piVar10;
        iVar9 = FUN_006018db(3,local_80,0x382,local_64);
        fVar12 = *(float *)(piVar10[2] + (*piVar10 * local_c + local_10) * 4);
        pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar9 + 0x40),"Bad enemy force ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,fVar12);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      }
      if (local_24 < 0.0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_64,"combatStrengths[CSTNumberOfTypes] >= 0");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_80,"AIStrategicMap\\StrategicMap.cpp");
        iVar9 = FUN_006018db(3,local_80,899,local_64);
        fVar12 = local_24;
        pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar9 + 0x40),"Bad enenmy force ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,fVar12);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      }
      iVar9 = *(int *)(in_ECX + 0x34 + iVar5 * 4);
      goto LAB_0087c7dc;
    }
  }
  else {
    piVar10 = (int *)(in_ECX + 0x5c + iVar5 * 4);
    pfVar8 = (float *)(((int *)*piVar10)[2] + (*(int *)*piVar10 * local_c + local_10) * 4);
    *pfVar8 = local_24 + *pfVar8;
    if (*(float *)(((int *)*piVar10)[2] + (*(int *)*piVar10 * local_c + local_10) * 4) < 0.0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_64,"(*m_friendlyForcesMap[backBuffer])(mapX,mapY) >= 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_80,"AIStrategicMap\\StrategicMap.cpp");
      piVar10 = (int *)*piVar10;
      iVar9 = FUN_006018db(3,local_80,0x37b,local_64);
      fVar12 = *(float *)(piVar10[2] + (*piVar10 * local_c + local_10) * 4);
      pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                               "Bad friendly force ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,fVar12);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    }
    if (local_24 < 0.0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_64,"combatStrengths[CSTNumberOfTypes] >= 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_80,"AIStrategicMap\\StrategicMap.cpp");
      iVar9 = FUN_006018db(3,local_80,0x37c,local_64);
      fVar12 = local_24;
      pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                               "Bad friendly force ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,fVar12);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    }
    iVar9 = *(int *)(in_ECX + 0x2c + iVar5 * 4);
LAB_0087c7dc:
    fVar11 = (float10)(**(code **)(*param_1 + 0x10))();
    *(float *)(iVar9 + 0x34) = (float)(fVar11 * (float10)*(float *)(iVar9 + 0x34));
  }
  if (local_20 != 0) {
    if (param_3._3_1_ == '\0') {
      if (param_2._3_1_ == '\0') goto LAB_0087c850;
      piVar10 = (int *)(in_ECX + 0x34 + iVar5 * 4);
      local_1c = *piVar10;
      fVar11 = (float10)FUN_0087c1a3();
    }
    else {
      piVar10 = (int *)(in_ECX + 0x2c + iVar5 * 4);
      local_1c = *piVar10;
      fVar11 = (float10)FUN_0087c1a3();
    }
    *(float *)(local_1c + 0x38) = (float)(fVar11 + (float10)*(float *)(local_1c + 0x38));
    *(float *)(*piVar10 + 0x3c) = **(float **)(local_20 + 0xc) + *(float *)(*piVar10 + 0x3c);
    *(float *)(*piVar10 + 0x40) =
         *(float *)(*(int *)(local_20 + 0xc) + 4) + *(float *)(*piVar10 + 0x40);
  }
LAB_0087c850:
  local_1c = 0;
  do {
    if ((param_1[1] & 1 << ((byte)local_1c & 0x1f)) == 0) goto switchD_0087c88c_caseD_3;
    fVar11 = (float10)(**(code **)(*param_1 + 0x10))();
    fVar12 = (float)fVar11;
    if (0xf < local_1c) {
      if (local_1c == 0x16) {
        if (local_5 == '\0') {
          if (param_3._3_1_ == '\0') {
            if (param_2._3_1_ == '\0') goto switchD_0087c88c_caseD_3;
            iVar9 = *(int *)(in_ECX + 0x34 + iVar5 * 4);
          }
          else {
            iVar9 = *(int *)(in_ECX + 0x2c + iVar5 * 4);
          }
          *(float *)(iVar9 + 0x20) = local_24 + *(float *)(iVar9 + 0x20);
        }
      }
      else if (local_1c == 0x1d) {
        fVar14 = (float)param_1[6] * local_14;
        if (param_3._3_1_ == '\0') {
          uVar3 = 4;
        }
        else {
          uVar3 = 3;
        }
        goto LAB_0087cf7d;
      }
      goto switchD_0087c88c_caseD_3;
    }
    if (local_1c == 0xf) {
      fVar14 = (float)param_1[6] * local_14;
      uVar3 = 0x1f;
      goto LAB_0087cf7d;
    }
    switch(local_1c) {
    case 0:
      if (local_20 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_64,"unit");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_80,"AIStrategicMap\\StrategicMap.cpp");
        iVar9 = FUN_006018db(3,local_80,0x3cb,local_64);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                        "ITProduction must have IPIUnit plugin");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      }
      uVar3 = 0x22;
      goto LAB_0087c9e3;
    case 1:
      fVar14 = (float)param_1[6] * local_14;
      uVar3 = 0x28;
      goto LAB_0087cf7d;
    case 2:
      fVar14 = (float)param_1[6] * local_14;
      uVar3 = 0x27;
      goto LAB_0087cf7d;
    case 4:
      if (local_20 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_e4,"unit");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_100,"AIStrategicMap\\StrategicMap.cpp");
        iVar9 = FUN_006018db(3,local_100,0x409,local_e4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                        "ITAir must have IPIUnit plugin");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4);
      }
      if (param_3._3_1_ == '\0') {
        if (param_2._3_1_ == '\0') break;
        cVar1 = (local_6 != '\0') + '\x1b';
      }
      else {
        cVar1 = (local_6 != '\0') + '\x15';
      }
      FUN_008c0aad(*(undefined4 *)(in_ECX + 0x8c),cVar1,local_3c,local_14,fVar12);
      if (local_5 == '\0') {
        if (param_3._3_1_ == '\0') {
          if (param_2._3_1_ != '\0') {
            piVar10 = (int *)(in_ECX + 0x34 + iVar5 * 4);
            *(float *)(*piVar10 + 0x10) = local_3c[2] + *(float *)(*piVar10 + 0x10);
            *(float *)(*piVar10 + 0x1c) = local_24 + *(float *)(*piVar10 + 0x1c);
            *(float *)(*piVar10 + 0x18) = local_3c[5] + *(float *)(*piVar10 + 0x18);
            *(float *)(*piVar10 + 0x28) = local_3c[2] + *(float *)(*piVar10 + 0x28);
            piVar10 = *(int **)(in_ECX + 0x44 + iVar5 * 4);
            pfVar8 = (float *)(piVar10[2] + (*piVar10 * local_c + local_10) * 4);
            fVar12 = *pfVar8 - 1.0;
            goto LAB_0087ce72;
          }
        }
        else {
          piVar10 = *(int **)(in_ECX + 0x44 + iVar5 * 4);
          pfVar8 = (float *)(piVar10[2] + (*piVar10 * local_c + local_10) * 4);
          *pfVar8 = *pfVar8 + 1.0;
          piVar10 = (int *)(in_ECX + 0x2c + iVar5 * 4);
          *(float *)(*piVar10 + 0x10) = local_3c[2] + *(float *)(*piVar10 + 0x10);
          *(float *)(*piVar10 + 0x1c) = local_24 + *(float *)(*piVar10 + 0x1c);
          *(float *)(*piVar10 + 0x18) = local_3c[5] + *(float *)(*piVar10 + 0x18);
          *(float *)(*piVar10 + 0x28) = local_3c[2] + *(float *)(*piVar10 + 0x28);
        }
      }
      break;
    case 5:
      if (local_20 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_11c,"unit");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_138,"AIStrategicMap\\StrategicMap.cpp");
        iVar9 = FUN_006018db(3,local_138,0x42c,local_11c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                        "ITGround must have IPIUnit plugin");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_138);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
      }
      if (param_3._3_1_ == '\0') {
        if (param_2._3_1_ == '\0') break;
        cVar1 = (local_6 != '\0') + '\x17';
      }
      else {
        cVar1 = (local_6 != '\0') + '\x11';
      }
      FUN_008c0aad(*(undefined4 *)(in_ECX + 0x8c),cVar1,local_3c,local_14,fVar12);
      if (local_5 == '\0') {
        if (param_3._3_1_ == '\0') {
          if (param_2._3_1_ != '\0') {
            iVar9 = *(int *)(in_ECX + 0x34 + iVar5 * 4);
            *(float *)(iVar9 + 0x18) = local_3c[5] + *(float *)(iVar9 + 0x18);
            iVar9 = *(int *)(in_ECX + 0x34 + iVar5 * 4);
            *(float *)(iVar9 + 0x28) = local_3c[2] + *(float *)(iVar9 + 0x28);
            piVar10 = *(int **)(in_ECX + 0x44 + iVar5 * 4);
            pfVar8 = (float *)(piVar10[2] + (*piVar10 * local_c + local_10) * 4);
            fVar12 = *pfVar8 - 2.0;
            goto LAB_0087cce9;
          }
        }
        else {
          iVar9 = *(int *)(in_ECX + 0x2c + iVar5 * 4);
          *(float *)(iVar9 + 0x18) = local_3c[5] + *(float *)(iVar9 + 0x18);
          iVar9 = *(int *)(in_ECX + 0x2c + iVar5 * 4);
          *(float *)(iVar9 + 0x28) = local_3c[2] + *(float *)(iVar9 + 0x28);
          piVar10 = *(int **)(in_ECX + 0x44 + iVar5 * 4);
          pfVar8 = (float *)(piVar10[2] + (*piVar10 * local_c + local_10) * 4);
          fVar12 = *pfVar8 + 2.0;
LAB_0087cce9:
          *pfVar8 = fVar12;
        }
        iVar9 = (**(code **)(*local_44 + 0x3c))();
        if (iVar9 == 2) {
          if (param_3._3_1_ == '\0') {
            if (param_2._3_1_ == '\0') goto LAB_0087cd17;
            iVar9 = *(int *)(in_ECX + 0x34 + iVar5 * 4);
          }
          else {
            iVar9 = *(int *)(in_ECX + 0x2c + iVar5 * 4);
          }
          *(float *)(iVar9 + 0x2c) = local_3c[2] + *(float *)(iVar9 + 0x2c);
        }
LAB_0087cd17:
        if ((local_6 != '\0') &&
           (fVar11 = (float10)FUN_00833d09(), (float10)*(float *)(in_ECX + 0x3c) <= fVar11)) {
          if (param_3._3_1_ == '\0') {
            if (param_2._3_1_ == '\0') break;
            iVar9 = *(int *)(in_ECX + 0x34 + iVar5 * 4);
          }
          else {
            iVar9 = *(int *)(in_ECX + 0x2c + iVar5 * 4);
          }
          *(float *)(iVar9 + 0x30) = local_24 + *(float *)(iVar9 + 0x30);
        }
      }
      break;
    case 6:
      if (local_20 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_c8,"unit");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_ac,"AIStrategicMap\\StrategicMap.cpp");
        iVar9 = FUN_006018db(3,local_ac,0x462,local_c8);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                        "ITNaval must have IPIUnit plugin");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8);
      }
      if (param_3._3_1_ == '\0') {
        if (param_2._3_1_ == '\0') break;
        cVar1 = (local_6 != '\0') + '\x19';
      }
      else {
        cVar1 = (local_6 != '\0') + '\x13';
      }
      FUN_008c0aad(*(undefined4 *)(in_ECX + 0x8c),cVar1,local_3c,local_14,fVar12);
      if (local_5 == '\0') {
        if (param_3._3_1_ == '\0') {
          if (param_2._3_1_ == '\0') break;
          iVar9 = (**(code **)(*local_44 + 0x3c))();
          if (iVar9 == 3) {
            iVar9 = *(int *)(in_ECX + 0x34 + iVar5 * 4);
            *(float *)(iVar9 + 4) = local_3c[3] + *(float *)(iVar9 + 4);
          }
          iVar9 = *(int *)(in_ECX + 0x34 + iVar5 * 4);
          *(float *)(iVar9 + 0xc) = local_24 + *(float *)(iVar9 + 0xc);
          iVar9 = *(int *)(in_ECX + 0x34 + iVar5 * 4);
          *(float *)(iVar9 + 0x18) = local_3c[5] + *(float *)(iVar9 + 0x18);
          piVar10 = *(int **)(in_ECX + 0x44 + iVar5 * 4);
          pfVar8 = (float *)(piVar10[2] + (*piVar10 * local_c + local_10) * 4);
          fVar12 = *pfVar8 - 4.0;
        }
        else {
          iVar9 = (**(code **)(*local_44 + 0x3c))();
          if (iVar9 == 3) {
            iVar9 = *(int *)(in_ECX + 0x2c + iVar5 * 4);
            *(float *)(iVar9 + 4) = local_3c[3] + *(float *)(iVar9 + 4);
          }
          iVar9 = *(int *)(in_ECX + 0x2c + iVar5 * 4);
          *(float *)(iVar9 + 0xc) = local_24 + *(float *)(iVar9 + 0xc);
          iVar9 = *(int *)(in_ECX + 0x2c + iVar5 * 4);
          *(float *)(iVar9 + 0x18) = local_3c[5] + *(float *)(iVar9 + 0x18);
          piVar10 = *(int **)(in_ECX + 0x44 + iVar5 * 4);
          pfVar8 = (float *)(piVar10[2] + (*piVar10 * local_c + local_10) * 4);
          fVar12 = *pfVar8 + 4.0;
        }
LAB_0087ce72:
        *pfVar8 = fVar12;
      }
      break;
    case 7:
      FUN_0085fa82();
      uVar3 = 0x25;
LAB_0087c9e3:
      FUN_008c0aad(*(undefined4 *)(in_ECX + 0x8c),uVar3,local_3c,local_14,fVar12);
      break;
    case 8:
      fVar14 = (float)param_1[6] * local_14;
      uVar3 = 0x23;
      goto LAB_0087cf7d;
    case 9:
      if (((local_40 != 0) && ((*(byte *)(param_1 + 1) & 0x40) != 0)) && (local_5 == '\0')) {
        if (param_3._3_1_ == '\0') {
          if (param_2._3_1_ == '\0') goto LAB_0087c8c5;
          pfVar8 = *(float **)(in_ECX + 0x34 + iVar5 * 4);
        }
        else {
          pfVar8 = *(float **)(in_ECX + 0x2c + iVar5 * 4);
        }
        *pfVar8 = *pfVar8 + 1.0;
      }
LAB_0087c8c5:
      fVar14 = (float)param_1[6] * local_14;
      uVar3 = 0x21;
LAB_0087cf7d:
      FUN_008c0a45(*(undefined4 *)(in_ECX + 0x8c),uVar3,fVar14,fVar12);
      break;
    case 10:
      if (((local_40 != 0) && ((*(byte *)(param_1 + 1) & 0x40) != 0)) && (local_5 == '\0')) {
        if (param_3._3_1_ == '\0') {
          if (param_2._3_1_ == '\0') break;
          iVar9 = *(int *)(in_ECX + 0x34 + iVar5 * 4);
        }
        else {
          iVar9 = *(int *)(in_ECX + 0x2c + iVar5 * 4);
        }
        *(float *)(iVar9 + 8) = *(float *)(iVar9 + 8) + 1.0;
      }
      break;
    case 0xb:
      if (param_3._3_1_ == '\0') {
        if (param_2._3_1_ == '\0') break;
        uVar3 = 10;
      }
      else {
        uVar3 = 9;
      }
      FUN_008c0aad(*(undefined4 *)(in_ECX + 0x8c),uVar3,local_3c,local_14,fVar12);
      if (local_5 == '\0') {
        if (param_3._3_1_ == '\0') {
          if (param_2._3_1_ == '\0') break;
          iVar9 = *(int *)(in_ECX + 0x34 + iVar5 * 4);
        }
        else {
          iVar9 = *(int *)(in_ECX + 0x2c + iVar5 * 4);
        }
        *(float *)(iVar9 + 0x24) = local_24 + *(float *)(iVar9 + 0x24);
      }
    }
switchD_0087c88c_caseD_3:
    local_1c = local_1c + 1;
    if (0x1d < local_1c) {
      param_1[5] = (int)(*local_18 - local_84);
      return;
    }
  } while( true );
}


