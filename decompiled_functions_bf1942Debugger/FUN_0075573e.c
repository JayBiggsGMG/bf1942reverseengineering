/*
 * Program: BF1942_r.exe
 * Function: FUN_0075573e
 * Entry: 0075573e
 * Naming: address-based
 */


void FUN_0075573e(void)

{
  uint uVar1;
  float *pfVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  uint uVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  float *pfVar8;
  char *pcVar9;
  float fVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [28];
  float local_c8 [4];
  float local_b8;
  float local_b4;
  float local_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [4];
  undefined1 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  int local_74;
  undefined1 local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  uint local_58;
  float local_54;
  int *local_4c;
  int local_48;
  int *local_44;
  uint local_40;
  uint local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  uint local_c;
  byte local_6;
  byte local_5;
  
  pfVar2 = (float *)(**(code **)(*(int *)(*(int *)(in_ECX + 8) + 4) + 0x1c))();
  local_44 = *(int **)(*(int *)(in_ECX + 8) + 0xa4);
  pfVar8 = local_c8;
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar8 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar8 = pfVar8 + 1;
  }
  local_38 = local_c8[3] - local_c8[0];
  local_34 = local_b8 - local_c8[1];
  local_30 = local_b4 - local_c8[2];
  fVar10 = (float)(int)local_44;
  if ((int)local_44 < 0) {
    fVar10 = fVar10 + 4.2949673e+09;
  }
  pfVar2 = (float *)thunk_FUN_004919c3(&local_64,fVar10);
  local_38 = *pfVar2;
  local_34 = pfVar2[1];
  local_30 = pfVar2[2];
  local_2c = local_c8[0];
  local_28 = local_c8[1];
  local_24 = local_c8[2];
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_e4,"Engine\\GeomPatchTerrain\\PatchTerrainLightSampling.cpp");
  iVar7 = FUN_006018db(2,local_e4,0x4f,local_88);
  pcVar9 = " lightmap:";
  uVar5 = *(uint *)(*(int *)(in_ECX + 8) + 0xa4);
  fVar10 = local_38;
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                           "Patchterrain. ");
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar5);
  pbVar3 = std::operator<<(pbVar3,pcVar9);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar10);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
  local_18 = (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x14) + 0x50))();
  iVar7 = *(int *)(in_ECX + 8);
  iVar4 = (**(code **)(**(int **)(iVar7 + 0x14) + 0x50))();
  local_3c = *(int *)(iVar7 + 0xa4) - iVar4;
  iVar7 = (**(code **)(**(int **)(iVar7 + 0x14) + 0x50))();
  if (iVar7 < 0) {
    local_18 = 0;
    iVar7 = (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x14) + 0x50))();
    local_3c = iVar7 + *(int *)(*(int *)(in_ECX + 8) + 0xa4);
  }
  local_20 = (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x14) + 0x58))();
  iVar7 = *(int *)(in_ECX + 8);
  iVar4 = (**(code **)(**(int **)(iVar7 + 0x14) + 0x58))();
  local_40 = *(int *)(iVar7 + 0xa4) - iVar4;
  iVar7 = (**(code **)(**(int **)(iVar7 + 0x14) + 0x58))();
  if (iVar7 < 0) {
    local_20 = 0;
    iVar7 = (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x14) + 0x58))();
    local_40 = iVar7 + *(int *)(*(int *)(in_ECX + 8) + 0xa4);
  }
  FUN_00604db6();
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x14) + 0x38))();
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                    (this,"/",*(uint *)npos_exref);
  if (uVar5 == *(uint *)npos_exref) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
              (this,"\\",*(uint *)npos_exref);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
            (this,(uint)local_e4,0);
  pcVar9 = (char *)std::operator+(local_88,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                            *)&DAT_00c1d5cc);
  std::operator+(local_100,pcVar9);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4);
  piVar6 = (int *)(**(code **)(*DAT_00c4d2a0 + 0xc))(local_100,2,0,0);
  local_44 = piVar6;
  local_4c = (int *)FUN_00754d9c();
  local_48 = 0;
  if (piVar6 != (int *)0x0) {
    while (iVar7 = (**(code **)(*piVar6 + 0x18))(), iVar7 != 0) {
      FUN_006bab58();
      FUN_006bab58();
      local_58 = (uint)local_6;
      local_54 = (float)(uint)local_5;
      FUN_00755114(local_4c,&local_58);
    }
  }
  uVar5 = *(uint *)(*(int *)(in_ECX + 8) + 0xa4);
  local_c = 0;
  if (uVar5 != 0) {
    local_14 = -local_18;
    do {
      local_10 = 0;
      if (uVar5 != 0) {
        local_64 = local_38 + local_2c;
        iVar7 = -local_20;
        local_60 = local_34 + local_28;
        local_68 = local_64 - local_2c;
        do {
          local_1c = iVar7;
          FUN_005aeb25();
          local_70 = 0;
          fStack_90 = local_30 + local_24;
          local_78 = local_14;
          local_a4 = local_2c;
          fStack_a0 = local_28;
          fStack_9c = local_24;
          local_98 = local_64;
          fStack_94 = local_60;
          local_84 = 1;
          local_74 = iVar7;
          local_5c = fStack_90;
          local_54 = fStack_90;
          (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x14) + 0xa0))();
          local_80 = FUN_00921ea8();
          local_7c = FUN_00921ea8();
          FUN_00753abb();
          FUN_00753abb();
          uVar1 = local_c;
          uVar5 = local_10;
          local_10 = FUN_00753923(local_c,local_10);
          if (local_48 == 0) {
LAB_00755ade:
            if ((((*(int *)(local_10 + 0x14) != 0) && (local_18 <= uVar1)) && (uVar1 < local_3c)) &&
               ((local_20 <= uVar5 && (uVar5 < local_40)))) {
              FUN_00755669(&local_a4);
            }
          }
          else if ((local_4c != (int *)0x0) && (piVar6 = (int *)*local_4c, piVar6 != local_4c)) {
            do {
              if ((piVar6[2] == local_78) && (piVar6[3] == local_74)) break;
              piVar6 = (int *)*piVar6;
            } while (piVar6 != local_4c);
            if (piVar6 != local_4c) goto LAB_00755ade;
          }
          local_24 = local_54;
          local_10 = uVar5 + 1;
          iVar7 = local_1c + 1;
          piVar6 = local_44;
          local_1c = iVar7;
        } while (local_10 < *(uint *)(*(int *)(in_ECX + 8) + 0xa4));
      }
      local_24 = local_c8[2];
      local_2c = local_38 + local_2c;
      local_c = local_c + 1;
      uVar5 = *(uint *)(*(int *)(in_ECX + 8) + 0xa4);
      local_14 = local_14 + 1;
    } while (local_c < uVar5);
  }
  FUN_007553c5();
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100);
  FUN_00604dbc();
  return;
}


