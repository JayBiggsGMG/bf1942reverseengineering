/*
 * Program: BF1942_r.exe
 * Function: FUN_0071dbc6
 * Entry: 0071dbc6
 * Naming: address-based
 */


void FUN_0071dbc6(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int in_ECX;
  int iVar8;
  undefined4 *puVar9;
  bool bVar10;
  float10 fVar11;
  undefined1 local_ac [16];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_80;
  int local_7c;
  int local_78;
  uint local_74;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [12];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  int local_3c;
  int local_38;
  uint local_34;
  float *local_30;
  int local_2c;
  int local_28;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_38 = in_ECX;
  FUN_006d442b(0);
  FUN_00666808(0);
  local_30 = (float *)(in_ECX + 0x7c);
  iVar5 = FUN_0071aa0b();
  if (iVar5 != 0) {
    local_28 = 0;
    local_14 = 0;
    iVar5 = FUN_0071aa0b();
    if (iVar5 != 0) {
      local_2c = 0;
      do {
        iVar8 = *(int *)(in_ECX + 0x80) + local_2c;
        local_34 = 0;
        iVar5 = FUN_00574c54();
        if (iVar5 != 0) {
          local_3c = 0;
          do {
            puVar9 = (undefined4 *)(*(int *)(iVar8 + 4) + local_3c);
            local_64 = *puVar9;
            local_60 = puVar9[1];
            local_5c = puVar9[2];
            local_58 = CONCAT22(local_58._2_2_,(undefined2)local_14);
            FUN_006d51e3(&local_64);
            local_34 = local_34 + 1;
            local_3c = local_3c + 0xc;
            uVar6 = FUN_00574c54();
            in_ECX = local_38;
          } while (local_34 < uVar6);
        }
        iVar5 = FUN_00574c54();
        if (1 < iVar5 - 1U) {
          uVar6 = 2;
          do {
            local_90 = 0;
            local_80 = local_28;
            local_7c = local_28 + -1 + uVar6;
            local_8c = 0;
            local_88 = 0;
            uVar7 = FUN_00574c54();
            local_74 = local_14;
            local_78 = uVar6 % uVar7 + local_28;
            FUN_006d5279(&local_90);
            iVar5 = FUN_00574c54();
            bVar10 = uVar6 < iVar5 - 1U;
            uVar6 = uVar6 + 1;
          } while (bVar10);
        }
        if (local_20 == 0) {
          local_28 = 0;
        }
        else {
          local_28 = local_1c - local_20 >> 4;
        }
        local_14 = local_14 + 1;
        local_2c = local_2c + 0x10;
        uVar6 = FUN_0071aa0b();
      } while (local_14 < uVar6);
    }
    local_38 = in_ECX + 0x14;
    FUN_0069fba1(local_24,local_ac);
    local_30 = (float *)(in_ECX + 100);
    pfVar1 = (float *)(in_ECX + 0x58);
    local_54 = *local_30 - *pfVar1;
    local_50 = *(float *)(in_ECX + 0x68) - *(float *)(in_ECX + 0x5c);
    local_4c = *(float *)(in_ECX + 0x6c) - *(float *)(in_ECX + 0x60);
    local_48 = local_54;
    local_44 = local_50;
    local_40 = local_4c;
    fVar11 = (float10)thunk_FUN_004273e3(local_54 * local_54 +
                                         local_50 * local_50 + local_4c * local_4c);
    if (fVar11 < (float10)0.001) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_8c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_70,"Engine\\GeomCollision\\PortalMesh.cpp");
      iVar5 = FUN_006018db(2,local_70,0x2f6,&local_8c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                      "PortalMesh has very small boundingbox");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_8c);
    }
    pfVar4 = local_30;
    local_10 = 0;
    local_c = 0x3f800000;
    local_8 = 0;
    FUN_006a0662(local_24,pfVar1,local_30,&local_10);
    local_10 = 0;
    local_c = 0x3f800000;
    local_8 = 0;
    FUN_006a0662(local_24,pfVar1,pfVar4,&local_10);
    if (100.0 < local_50) {
      local_10 = 0;
      local_c = 0x3f800000;
      local_8 = 0;
      FUN_006a0662(local_24,pfVar1,pfVar4,&local_10);
      local_10 = 0;
      local_c = 0x3f800000;
      local_8 = 0;
      FUN_006a0662(local_24,pfVar1,pfVar4,&local_10);
    }
    local_10 = 0;
    local_c = 0;
    local_8 = 0x3f800000;
    FUN_006a0662(local_24,pfVar1,pfVar4,&local_10);
    local_10 = 0x3f800000;
    local_c = 0;
    local_8 = 0;
    FUN_006a0662(local_24,pfVar1,pfVar4,&local_10);
    local_10 = 0;
    local_c = 0;
    local_8 = 0x3f800000;
    FUN_006a0662(local_24,pfVar1,pfVar4,&local_10);
    local_10 = 0x3f800000;
    local_c = 0;
    local_8 = 0;
    FUN_006a0662(local_24,pfVar1,pfVar4,&local_10);
    local_10 = 0;
    local_c = 0;
    local_8 = 0x3f800000;
    FUN_006a0662(local_24,pfVar1,pfVar4,&local_10);
    local_10 = 0x3f800000;
    local_c = 0;
    local_8 = 0;
    FUN_006a0662(local_24,pfVar1,pfVar4,&local_10);
    while( true ) {
      fVar3 = local_40;
      if (100.0 < local_40) {
        local_10 = 0;
        local_c = 0;
        local_8 = 0x3f800000;
        FUN_006a0662(local_24,pfVar1,pfVar4,&local_10);
        local_54 = 0.0;
        local_50 = 0.0;
        local_4c = 1.0;
        FUN_006a0662(local_24,pfVar1,pfVar4,&local_54);
      }
      fVar2 = local_48;
      if (100.0 < local_48) {
        local_9c = 0x3f800000;
        local_98 = 0;
        local_94 = 0;
        FUN_006a0662(local_24,pfVar1,pfVar4,&local_9c);
        local_60 = 0x3f800000;
        local_5c = 0;
        local_58 = 0;
        FUN_006a0662(local_24,pfVar1,pfVar4,&local_60);
      }
      if (fVar2 <= 100.0 && fVar3 <= 100.0) break;
      local_48 = local_48 - 100.0;
      local_44 = local_44 - 100.0;
      local_40 = local_40 - 100.0;
    }
  }
  FUN_006668c8();
  FUN_006d50d2();
  return;
}


