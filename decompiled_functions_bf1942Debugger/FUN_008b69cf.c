/*
 * Program: BF1942_r.exe
 * Function: FUN_008b69cf
 * Entry: 008b69cf
 * Naming: address-based
 */


void FUN_008b69cf(void)

{
  float fVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int in_ECX;
  int *piVar9;
  float10 fVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [12];
  undefined1 local_7c [4];
  int *local_78;
  int *local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  int local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  int *local_40;
  float local_3c;
  float local_38;
  int *local_34;
  float local_30;
  float local_2c;
  int *local_28;
  float local_24;
  int *local_20;
  float local_1c;
  float local_18;
  float local_14;
  int *local_10;
  float local_c;
  float local_8;
  
  uVar4 = (**(code **)(**(int **)(in_ECX + 0xb0) + 0xcc))();
  piVar5 = (int *)FUN_007f13a4(uVar4);
  if ((piVar5 == (int *)0x0) ||
     (local_34 = (int *)FUN_007f13a4(*(undefined4 *)(in_ECX + 0x68)), local_34 == (int *)0x0))
  goto LAB_008b6dd6;
  local_40 = local_34 + 9;
  if (local_40 == (int *)0x0) {
    local_28 = (int *)0x0;
  }
  else {
    local_28 = (int *)local_34[0xb];
  }
  if ((local_28 == (int *)0x0) &&
     (cVar2 = (**(code **)(*(int *)local_34[8] + 0x68))(), cVar2 == '\0')) {
    uVar4 = (**(code **)(**(int **)(in_ECX + 0xb0) + 0xd4))();
    uVar4 = FUN_00833ca3(uVar4);
    iVar6 = FUN_007f13a4(uVar4);
    if (iVar6 != 0) {
      if (iVar6 == -0x24) {
        local_28 = (int *)0x0;
      }
      else {
        local_28 = *(int **)(iVar6 + 0x2c);
      }
    }
  }
  local_6c = std::numeric_limits<float>::max();
  if (local_40 == (int *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)*local_40;
  }
  if (piVar9 != (int *)0x0) {
    fVar10 = (float10)(**(code **)(*piVar9 + 0x24))();
    local_6c = (float)(fVar10 * (float10)1.1);
  }
  if (piVar5 == (int *)0xffffffdc) {
    local_10 = (int *)0x0;
  }
  else {
    local_10 = (int *)piVar5[0xb];
  }
  if (local_10 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_a4,"botMobile");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_88,"AIBotActionPlan\\BAPAMoveToObjectFinding.cpp");
    FUN_006018db(3,local_88,0xaa,local_a4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
  }
  iVar6 = (**(code **)(*piVar5 + 0x18))();
  pfVar7 = (float *)(**(code **)(*piVar5 + 0x18))();
  local_2c = *(float *)(iVar6 + 8);
  local_30 = *pfVar7;
  local_40 = DAT_00d34f40;
  iVar6 = *DAT_00d34f40;
  local_c = local_30;
  local_8 = local_2c;
  uVar4 = FUN_0082a68d(&local_c);
  cVar2 = (**(code **)(iVar6 + 0x84))(uVar4);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*local_10 + 0x1c))(&local_1c);
    if (cVar2 == '\0') goto LAB_008b6dd6;
    local_30 = local_1c;
    local_2c = local_14;
  }
  pfVar7 = (float *)(**(code **)(*local_34 + 0x18))();
  local_54 = *pfVar7;
  local_18 = pfVar7[1];
  local_50 = pfVar7[2];
  local_c = local_54 - local_30;
  local_8 = local_50 - local_2c;
  local_1c = local_54;
  local_14 = local_50;
  fVar10 = (float10)FUN_005ae6e8();
  if ((float10)*(float *)(in_ECX + 0xbc) < fVar10) {
    local_c = local_1c;
    local_8 = local_14;
    iVar6 = *DAT_00d34f40;
    uVar4 = FUN_0082a68d(&local_c);
    cVar2 = (**(code **)(iVar6 + 0x84))(uVar4);
    if (cVar2 == '\0') {
      if (local_28 == (int *)0x0) {
LAB_008b6c97:
        local_24 = 0.0;
        local_c = local_1c;
        local_20 = (int *)0x0;
        local_8 = local_14;
        iVar6 = *DAT_00d34f40;
        uVar4 = FUN_0082a68d(&local_c,&local_30,&local_24);
        cVar2 = (**(code **)(iVar6 + 0x54))(uVar4);
        piVar5 = DAT_00d34f40;
        if ((cVar2 == '\0') ||
           (local_4c = local_24 - local_1c,
           *(float *)(in_ECX + 0x6c) * *(float *)(in_ECX + 0x6c) <
           local_4c * local_4c + ((float)local_20 - local_14) * ((float)local_20 - local_14))) {
          local_4c = (float)FUN_00921ea8();
          local_48 = 0;
          local_44 = (float)FUN_00921ea8();
          iVar6 = *piVar5;
          uVar4 = FUN_0082a68d(&local_4c,&local_58);
          cVar2 = (**(code **)(iVar6 + 0xac))(uVar4);
          if (cVar2 == '\0') {
LAB_008b6dd6:
            *(undefined1 *)(in_ECX + 0x70) = 0;
            return;
          }
          local_c = (float)local_58;
          local_68 = local_1c;
          local_64 = local_14;
          local_8 = (float)(int)local_50;
          iVar6 = *DAT_00d34f40;
          uVar4 = FUN_0082a68d(&local_68,&local_c,&local_24);
          cVar2 = (**(code **)(iVar6 + 0x54))(uVar4);
          if ((cVar2 == '\0') ||
             (local_1c = local_24 - local_1c,
             *(float *)(in_ECX + 0x6c) * *(float *)(in_ECX + 0x6c) <
             local_1c * local_1c + ((float)local_20 - local_14) * ((float)local_20 - local_14)))
          goto LAB_008b6dd6;
        }
        *(float *)(in_ECX + 0x3c) = local_24;
        goto LAB_008b70b0;
      }
      pfVar7 = (float *)(in_ECX + 0x3c);
      cVar2 = (**(code **)(*local_28 + 0x1c))(pfVar7);
      if (cVar2 == '\0') goto LAB_008b6c97;
      local_c = *pfVar7;
      local_8 = *(float *)(in_ECX + 0x44);
      local_34 = DAT_00d34f40;
      iVar6 = *DAT_00d34f40;
      uVar4 = FUN_0082a68d(&local_c);
      cVar2 = (**(code **)(iVar6 + 0x84))(uVar4);
      if ((cVar2 == '\0') ||
         (local_4c = local_1c - *pfVar7, fVar1 = local_14 - *(float *)(in_ECX + 0x44),
         *(float *)(in_ECX + 0x6c) * *(float *)(in_ECX + 0x6c) < local_4c * local_4c + fVar1 * fVar1
         )) goto LAB_008b6c97;
    }
    else {
      *(float *)(in_ECX + 0x3c) = local_1c;
      *(float *)(in_ECX + 0x40) = local_18;
      local_20 = (int *)local_14;
LAB_008b70b5:
      *(int **)(in_ECX + 0x44) = local_20;
    }
LAB_008b70b8:
    local_48 = *(undefined4 *)(in_ECX + 0x3c);
    local_44 = *(float *)(in_ECX + 0x44);
    local_20 = DAT_00d34f40;
    iVar6 = *DAT_00d34f40;
    uVar4 = FUN_0082a68d(&local_48);
    cVar2 = (**(code **)(iVar6 + 0x84))(uVar4);
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_88,
                 "IAIPathfinding::getInstance()->isValidPosition(botMobile->getVehicleNumber(), Pos2(mCoordinate[X], mCoordinate[Z]))"
                );
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_a4,"AIBotActionPlan\\BAPAMoveToObjectFinding.cpp");
      FUN_006018db(3,local_a4,0x154,local_88);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
    }
    *(undefined1 *)(in_ECX + 0xaa) = 0;
    *(undefined4 *)(in_ECX + 0x58) = 0;
    iVar6 = **(int **)(in_ECX + 0xb0);
    fVar10 = (float10)FUN_006038ce(*(undefined4 *)(in_ECX + 0x6c),local_6c);
    uVar3 = (**(code **)(iVar6 + 0xe8))
                      ((undefined4 *)(in_ECX + 0x3c),3 - (uint)(*(char *)(in_ECX + 0xab) != '\0'),
                       (float)fVar10);
    *(undefined1 *)(in_ECX + 0x70) = uVar3;
  }
  else {
    iVar6 = (**(code **)(*piVar5 + 0x24))();
    iVar8 = (**(code **)(*piVar5 + 0x24))();
    local_3c = *(float *)(iVar8 + 0x20);
    local_38 = *(float *)(iVar6 + 0x28);
    FUN_005ae6e8();
    local_38 = local_38 * *(float *)(in_ECX + 0x6c);
    local_60 = 0.0;
    local_5c = 0.0;
    local_54 = -(local_3c * *(float *)(in_ECX + 0x6c)) + local_30;
    local_50 = -local_38 + local_2c;
    iVar6 = *DAT_00d34f40;
    local_c = local_54;
    local_8 = local_50;
    uVar4 = FUN_0082a68d(&local_30,&local_c,&local_60);
    cVar2 = (**(code **)(iVar6 + 0x4c))(uVar4);
    if (cVar2 != '\0') {
      local_c = local_1c - local_60;
      local_44 = local_14;
      local_8 = local_14 - local_5c;
      fVar10 = (float10)FUN_005ae6e8();
      if ((float10)*(float *)(in_ECX + 0xbc) <= fVar10) {
        *(float *)(in_ECX + 0x3c) = local_60;
        local_20 = (int *)local_5c;
LAB_008b70b0:
        *(undefined4 *)(in_ECX + 0x40) = 0;
        goto LAB_008b70b5;
      }
    }
    local_54 = local_1c;
    local_4c = local_1c - local_30;
    local_50 = local_14;
    local_38 = local_14 - local_2c;
    local_28 = (int *)(*(float *)(in_ECX + 0xbc) * *(float *)(in_ECX + 0xbc));
    local_3c = local_4c;
    local_24 = local_4c;
    local_20 = (int *)local_38;
    FUN_007f3159(0);
    piVar5 = DAT_00d34f40;
    local_1c = (float)FUN_00921ea8();
    local_18 = 0.0;
    local_14 = (float)FUN_00921ea8();
    iVar6 = *piVar5;
    uVar4 = FUN_0082a68d(&local_1c,*(undefined4 *)(in_ECX + 0x6c),local_7c);
    (**(code **)(iVar6 + 0xb0))(uVar4);
    fVar10 = (float10)FUN_005ae6e8();
    local_34 = (int *)(float)fVar10;
    if (((float10)0.001 <= fVar10) && (iVar6 = FUN_007f2d73(), iVar6 != 0)) {
      local_3c = local_4c * (1.0 / (float)local_34);
      local_38 = local_38 * (1.0 / (float)local_34);
      local_40 = (int *)0x0;
      piVar5 = local_74;
      for (piVar9 = local_78; piVar9 != local_74; piVar9 = piVar9 + 3) {
        local_44 = (float)piVar9[2];
        fVar1 = local_54 - (float)*piVar9;
        local_34 = (int *)(fVar1 * fVar1 + (local_50 - local_44) * (local_50 - local_44));
        if ((float)local_28 < (float)local_34) {
          local_68 = (float)*piVar9 - local_30;
          local_64 = local_44 - local_2c;
          local_1c = local_68;
          local_c = local_68;
          local_8 = local_64;
          fVar10 = (float10)FUN_005ae6e8();
          fVar10 = (float10)thunk_FUN_004273cc((float)((float10)1.0 -
                                                      ((float10)local_1c * ((float10)1.0 / fVar10) *
                                                       (float10)local_3c +
                                                      (float10)local_8 * ((float10)1.0 / fVar10) *
                                                      (float10)local_38)));
          local_20 = (int *)(float)fVar10;
          fVar10 = (float10)FUN_007832fb(0,(float)local_34 / ((float)local_28 * 5.0),0x3f800000);
          if ((float10)(float)local_40 < fVar10 * (float10)(float)local_20) {
            local_40 = (int *)(float)(fVar10 * (float10)(float)local_20);
            piVar5 = piVar9;
          }
        }
      }
      if (piVar5 != local_74) {
        local_20 = (int *)piVar5[2];
        *(float *)(in_ECX + 0x3c) = (float)*piVar5;
        *(undefined4 *)(in_ECX + 0x40) = 0;
        *(float *)(in_ECX + 0x44) = (float)(int)local_20;
        FUN_007f4144();
        goto LAB_008b70b8;
      }
    }
    *(undefined1 *)(in_ECX + 0x70) = 0;
    FUN_007f4144();
  }
  return;
}


