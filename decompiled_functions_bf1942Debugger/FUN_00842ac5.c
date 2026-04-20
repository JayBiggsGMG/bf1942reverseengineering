/*
 * Program: BF1942_r.exe
 * Function: FUN_00842ac5
 * Entry: 00842ac5
 * Naming: address-based
 */


undefined4 FUN_00842ac5(int param_1)

{
  undefined4 *puVar1;
  float fVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  undefined4 uVar7;
  float *pfVar8;
  int iVar9;
  int in_ECX;
  undefined4 *puVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float local_d0 [2];
  float local_c8;
  int local_c4 [2];
  int local_bc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  float local_80;
  float fStack_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  char local_49;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 *local_34;
  char local_2d;
  float local_2c;
  float local_28;
  int *local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_34 = (undefined4 *)in_ECX;
  FUN_005174dc(0);
  piVar6 = (int *)FUN_007f13a4(*(undefined4 *)(in_ECX + 0xa4));
  if (piVar6 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c,"botInfo")
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_b8,"AIBot\\BotMain.cpp");
    FUN_006018db(3,local_b8,0xf5c,local_9c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
  }
  uVar7 = (**(code **)(*piVar6 + 0x18))();
  FUN_005174fd(uVar7);
  if ((((uint)piVar6[1] >> 0x16 & 1) != 0) && (*(int *)(in_ECX + 0x1e0) != 0)) {
    if (piVar6 + 9 == (int *)0x0) {
      local_24 = (int *)0x0;
    }
    else {
      local_24 = (int *)piVar6[9];
    }
    piVar4 = local_24;
    if (local_24 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_b8,"botPhysical");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_9c,"AIBot\\BotMain.cpp");
      FUN_006018db(3,local_9c,0xf66,local_b8);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
    }
    local_10 = 0.0;
    local_c = 0.0;
    pfVar8 = &local_80;
    local_8 = 0.0;
    uVar7 = (**(code **)(*piVar4 + 0x28))(pfVar8,&local_10);
    (**(code **)(*piVar6 + 0x24))(uVar7);
    thunk_FUN_0046e40e(uVar7,pfVar8);
    local_5c = local_10;
    local_58 = local_8;
    pfVar8 = (float *)(**(code **)(*piVar6 + 0x18))();
    local_80 = local_10 + *pfVar8;
    fStack_7c = local_c + pfVar8[1];
    local_78 = local_8 + pfVar8[2];
    local_20 = local_80;
    local_1c = fStack_7c;
    local_18 = local_78;
    pfVar8 = (float *)(**(code **)(*piVar6 + 0x18))();
    local_6c = *pfVar8;
    local_c = pfVar8[1];
    local_2c = local_20;
    local_68 = pfVar8[2];
    local_28 = local_18;
    local_10 = local_6c;
    local_8 = local_68;
    fVar11 = (float10)(**(code **)(*local_24 + 0x2c))();
    local_40 = (float)fVar11;
    if (piVar6 == (int *)0xffffffdc) {
      local_24 = (int *)0x0;
    }
    else {
      local_24 = (int *)piVar6[0xb];
    }
    if (local_24 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_b8,"botMobile");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_9c,"AIBot\\BotMain.cpp");
      FUN_006018db(3,local_9c,0xf73,local_b8);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b8);
    }
    local_c = local_6c;
    local_8 = local_68;
    iVar9 = *DAT_00d34f40;
    uVar7 = FUN_0082a68d(&local_c);
    local_49 = (**(code **)(iVar9 + 0x84))(uVar7);
    puVar10 = *(undefined4 **)((int)local_34 + 0x1dc);
    local_14 = std::numeric_limits<float>::max();
    puVar1 = *(undefined4 **)((int)local_34 + 0x1dc);
    local_34 = (undefined4 *)*puVar1;
    while (puVar3 = local_34, local_34 != puVar1) {
      iVar9 = FUN_007f13a4(local_34[3]);
      if ((iVar9 != 0) && ((*(uint *)(iVar9 + 4) >> 0x16 & 1) == 0)) {
        thunk_FUN_0046e4f4(&local_10,&local_80);
        fVar11 = (float10)thunk_FUN_00428c37();
        fVar12 = (float10)local_40 + (float10)*(float *)(puVar3[4] + 4);
        if ((fVar11 < fVar12 * fVar12) && (fVar11 < (float10)local_14)) {
          local_14 = (float)fVar11;
          puVar10 = puVar3;
        }
      }
      FUN_008351bf();
    }
    if (puVar10 == puVar1) {
      return 1;
    }
    iVar9 = puVar10[4];
    local_34 = (undefined4 *)iVar9;
    piVar6 = (int *)FUN_007f13a4(puVar10[3]);
    (**(code **)(*piVar6 + 0x18))();
    local_1c = *(float *)(iVar9 + 8);
    local_c = *(float *)(iVar9 + 0xc);
    local_18 = *(float *)(iVar9 + 0x10);
    local_14 = local_40 + *(float *)((int)local_34 + 4) + 1.0;
    local_10 = local_1c;
    local_8 = local_18;
    (**(code **)(*piVar6 + 0x28))(local_d0);
    local_38 = local_d0[0];
    local_34 = (undefined4 *)local_c8;
    fVar11 = (float10)FUN_005ae6e8();
    if (fVar11 < (float10)1e-05) {
      return 0;
    }
    local_38 = (float)((float10)local_38 * ((float10)1 / fVar11));
    fVar11 = (float10)(float)local_34 * ((float10)1 / fVar11);
    local_34 = (undefined4 *)(float)fVar11;
    if (((uint)piVar6[1] >> 6 & 1) == 0) {
      local_2d = '\0';
      pfVar8 = (float *)(**(code **)(*piVar6 + 0x24))();
      local_48 = *pfVar8;
      local_44 = pfVar8[1];
      local_40 = pfVar8[2];
      local_c = local_48;
      local_8 = local_40;
      fVar11 = (float10)FUN_005ae6e8();
      if (fVar11 < (float10)1e-05) {
        return 0;
      }
      fVar12 = ((float10)1 / fVar11) * (float10)local_c;
      fVar11 = (float10)local_8 * (float10)(float)((float10)1 / fVar11);
      if (((float10)local_28 - (float10)local_18) * fVar11 +
          ((float10)local_2c - (float10)local_1c) * fVar12 < (float10)0.0) {
        fVar12 = -fVar12;
        fVar11 = -fVar11;
      }
      fVar13 = ((fVar11 * (float10)local_14 + (float10)local_18) - (float10)local_28) * fVar11 +
               (float10)((float)(fVar12 * (float10)local_14 + (float10)local_1c) - local_2c) *
               fVar12;
      fVar11 = fVar11 * fVar13;
      local_44 = (float)(fVar12 * fVar13) + local_2c;
    }
    else {
      local_2d = '\x01';
      fVar12 = ((fVar11 * (float10)local_14 + (float10)local_18) - (float10)local_28) * fVar11 +
               (float10)((local_38 * local_14 + local_1c) - local_2c) * (float10)local_38;
      local_44 = (float)((float10)local_38 * fVar12 + (float10)local_2c);
      fVar11 = (float10)(float)(fVar11 * fVar12);
    }
    local_40 = (float)(fVar11 + (float10)local_28);
    local_54 = local_44 - local_5c;
    local_50 = local_40 - local_58;
    local_c = local_54;
    local_8 = local_50;
    if ((local_49 == '\0') || (((uint)piVar6[1] >> 6 & 1) != 0)) {
      iVar9 = *DAT_00d34f40;
      local_2c = local_54;
      local_28 = local_50;
      uVar7 = FUN_0082a68d(&local_2c);
      cVar5 = (**(code **)(iVar9 + 0x84))(uVar7);
    }
    else {
      iVar9 = *DAT_00d34f40;
      uVar7 = FUN_0082a68d(&local_6c,&local_54,0);
      cVar5 = (**(code **)(iVar9 + 0x4c))(uVar7);
      if (cVar5 == '\0') {
        if (local_2d != '\0') {
          return 0;
        }
        local_c = (local_38 * local_14 + local_1c) - local_2c;
        fVar2 = (((float)local_34 * local_14 + local_18) - local_28) * (float)local_34 +
                local_c * local_38;
        local_8 = (float)local_34 * fVar2;
        local_44 = local_38 * fVar2 + local_2c;
        local_40 = local_8 + local_28;
        local_54 = local_44 - local_5c;
        local_50 = local_40 - local_58;
        iVar9 = *DAT_00d34f40;
        uVar7 = FUN_0082a68d(&local_6c,&local_54,0);
        cVar5 = (**(code **)(iVar9 + 0x4c))(uVar7);
        if (cVar5 == '\0') {
          return 0;
        }
      }
      cVar5 = '\x01';
    }
    local_c = 0.0;
    local_10 = local_54;
    local_8 = local_50;
    FUN_005174fd(&local_10);
    piVar6 = DAT_00d34f40;
    if (cVar5 == '\0') {
      local_10 = (float)FUN_00921ea8();
      local_c = 0.0;
      local_8 = (float)FUN_00921ea8();
      iVar9 = *piVar6;
      uVar7 = FUN_0082a68d(&local_10,local_c4);
      (**(code **)(iVar9 + 0xac))(uVar7);
      local_64 = (float)local_c4[0];
      local_60 = (float)local_bc;
      if (local_14 <=
          (local_18 - local_60) * (local_18 - local_60) +
          (local_1c - local_64) * (local_1c - local_64)) {
        local_80 = local_1c - local_44;
        local_28 = local_18 - local_40;
        local_3c = local_64 - local_44;
        local_38 = local_60 - local_40;
        local_2c = local_80;
        local_1c = local_3c;
        local_18 = local_38;
        if (0.0 <= local_38 * local_28 + local_3c * local_80) {
          local_18 = -local_80;
          local_1c = local_28;
          if (local_18 * local_38 + local_28 * local_3c < 0.0) {
            local_1c = -local_28;
            local_18 = -local_18;
          }
          local_c = local_3c;
          local_8 = local_38;
          fVar11 = (float10)FUN_005ae6e8();
          fVar11 = (float10)1 / fVar11;
          local_44 = (float)((float10)local_1c * fVar11 * (float10)local_14 + (float10)local_44);
          local_40 = (float)((float10)local_18 * fVar11) * local_14 + local_40;
          local_54 = local_44 - local_5c;
          local_50 = local_40 - local_58;
          local_38 = 0.0;
          local_3c = local_54;
          local_34 = (undefined4 *)local_50;
          local_1c = local_44;
          local_18 = local_40;
          FUN_005174fd(&local_3c);
          local_38 = local_54;
          local_34 = (undefined4 *)local_50;
          iVar9 = *DAT_00d34f40;
          uVar7 = FUN_0082a68d(&local_38);
          cVar5 = (**(code **)(iVar9 + 0x84))(uVar7);
          if (cVar5 != '\0') {
            return 1;
          }
          local_2c = local_80 * (float)fVar11;
          local_28 = local_28 * (float)fVar11;
          FUN_0070d050();
          if (0.86602 < local_8 * local_28 + local_c * local_2c) {
            local_40 = (local_28 + local_28) * local_14 + local_40;
            local_54 = ((local_2c + local_2c) * local_14 + local_1c) - local_5c;
            local_50 = local_40 - local_58;
            local_c = 0.0;
            local_10 = local_54;
            local_8 = local_50;
            FUN_005174fd(&local_10);
          }
        }
        local_74 = 0.0;
        local_70 = 0;
        local_8 = *(float *)(*(int *)(param_1 + 8) + -4);
        local_c = *(float *)(*(int *)(param_1 + 8) + -0xc);
        iVar9 = *DAT_00d34f40;
        uVar7 = FUN_0082a68d(&local_c,&local_64,&local_74);
        cVar5 = (**(code **)(iVar9 + 0x54))(uVar7);
        if (cVar5 != '\0') {
          local_10 = local_74;
          local_c = 0.0;
          local_8 = (float)local_70;
          FUN_005174fd(&local_10);
          return 1;
        }
      }
      return 0;
    }
  }
  return 1;
}


