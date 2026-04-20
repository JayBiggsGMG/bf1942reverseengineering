/*
 * Program: BF1942_r.exe
 * Function: FUN_0047da7f
 * Entry: 0047da7f
 * Naming: address-based
 */


void FUN_0047da7f(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_19c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_180 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_164 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_148 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_12c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_110 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  int local_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  (**(code **)(*DAT_00c4d2a0 + 0x60))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffd0c,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  iVar2 = thunk_FUN_0047a9d5();
  local_c = 0;
  local_30 = iVar2;
  iVar3 = thunk_FUN_004284dc();
  if (iVar3 != 0) {
    local_8 = 0;
    do {
      std::operator+(local_2c,(char *)(*(int *)(iVar2 + 0xac) + local_8));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_180,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_19c,"BFMainNewRend\\Setup.cpp");
      iVar3 = FUN_006018db();
      pbVar6 = local_2c;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "path to load archives from: ");
      std::operator<<(pbVar4,pbVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_19c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_180);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1b8,"shaders.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1b8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1f0,"objects.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_1d4,"animations.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_f4,"font.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_a0,"treeMesh.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(local_2c,local_a0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_12c,"texture_001.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(local_2c,local_12c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_12c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20c,"texture.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(local_2c,local_20c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_164,"sound_001.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(local_2c,local_164);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_164);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_bc,"sound.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(local_2c,local_bc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_d8,"standardMesh_001.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(local_2c,local_d8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_110,"standardMesh.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(local_2c,local_110);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_148,"ai.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(local_2c,local_148);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_68,"aiMeshes.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(local_2c,local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_84,"menu_001.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(local_2c,local_84);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"Bf1942/game.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(local_2c,local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      local_c = local_c + 1;
      local_8 = local_8 + 0x1c;
      uVar5 = thunk_FUN_004284dc();
    } while (local_c < uVar5);
  }
  (**(code **)(*DAT_00c54414 + 0x8c))();
  thunk_FUN_00417eca(&stack0xfffffd08);
  iVar2 = thunk_FUN_0047a9d5();
  local_8 = 0;
  iVar3 = thunk_FUN_004284dc();
  if (iVar3 != 0) {
    local_c = 0;
    do {
      std::operator+(local_2c,(char *)(*(int *)(iVar2 + 0xac) + local_c));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"menu.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_84,"Bf1942/Levels/");
      (**(code **)(*DAT_00c4d2a0 + 0x50))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      local_8 = local_8 + 1;
      local_c = local_c + 0x1c;
      uVar5 = thunk_FUN_004284dc();
    } while (local_8 < uVar5);
  }
  uVar1 = (**(code **)(*DAT_00c549c8 + 0x58))();
  local_10 = CONCAT31(local_10._1_3_,uVar1);
  (**(code **)(*DAT_00c549c8 + 0x54))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_4c,"menu/texture/kits/Icon_assault_axis_selected");
  (**(code **)(*DAT_00c549c8 + 0x1c))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_4c,"menu/texture/kits/Icon_medic_axis_selected");
  (**(code **)(*DAT_00c549c8 + 0x1c))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  (**(code **)(*DAT_00c549c8 + 0x54))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


