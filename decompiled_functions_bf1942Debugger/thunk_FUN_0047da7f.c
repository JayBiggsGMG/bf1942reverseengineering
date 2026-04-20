/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047da7f
 * Entry: 00405be6
 * Naming: address-based
 */


void thunk_FUN_0047da7f(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1f0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1d4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1b8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_19c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_180 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_164 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_148 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_12c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_110 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4c [28];
  int iStack_30;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [28];
  undefined4 uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  (**(code **)(*DAT_00c4d2a0 + 0x60))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffd0c,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  iVar2 = thunk_FUN_0047a9d5();
  uStack_c = 0;
  iStack_30 = iVar2;
  iVar3 = thunk_FUN_004284dc();
  if (iVar3 != 0) {
    uStack_8 = 0;
    do {
      std::operator+(abStack_2c,(char *)(*(int *)(iVar2 + 0xac) + uStack_8));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_180,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_19c,"BFMainNewRend\\Setup.cpp");
      iVar3 = FUN_006018db();
      pbVar6 = abStack_2c;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "path to load archives from: ");
      std::operator<<(pbVar4,pbVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_19c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_180);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1b8,"shaders.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1f0,"objects.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1f0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_1d4,"animations.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1d4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_f4,"font.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_a0,"treeMesh.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(abStack_2c,abStack_a0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_12c,"texture_001.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(abStack_2c,abStack_12c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_12c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_20c,"texture.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(abStack_2c,abStack_20c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_164,"sound_001.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(abStack_2c,abStack_164);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_164);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_bc,"sound.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(abStack_2c,abStack_bc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_bc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_d8,"standardMesh_001.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(abStack_2c,abStack_d8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,"standardMesh.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(abStack_2c,abStack_110);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_148,"ai.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(abStack_2c,abStack_148);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_148);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_68,"aiMeshes.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(abStack_2c,abStack_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_84,"menu_001.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(abStack_2c,abStack_84);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_84);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_4c,"Bf1942/game.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))(abStack_2c,abStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
      uStack_c = uStack_c + 1;
      uStack_8 = uStack_8 + 0x1c;
      uVar5 = thunk_FUN_004284dc();
    } while (uStack_c < uVar5);
  }
  (**(code **)(*DAT_00c54414 + 0x8c))();
  thunk_FUN_00417eca(&stack0xfffffd08);
  iVar2 = thunk_FUN_0047a9d5();
  uStack_8 = 0;
  iVar3 = thunk_FUN_004284dc();
  if (iVar3 != 0) {
    uStack_c = 0;
    do {
      std::operator+(abStack_2c,(char *)(*(int *)(iVar2 + 0xac) + uStack_c));
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_4c,"menu.rfa");
      (**(code **)(*DAT_00c4d2a0 + 0x5c))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_84,"Bf1942/Levels/");
      (**(code **)(*DAT_00c4d2a0 + 0x50))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_84);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c);
      uStack_8 = uStack_8 + 1;
      uStack_c = uStack_c + 0x1c;
      uVar5 = thunk_FUN_004284dc();
    } while (uStack_8 < uVar5);
  }
  uVar1 = (**(code **)(*DAT_00c549c8 + 0x58))();
  uStack_10 = CONCAT31(uStack_10._1_3_,uVar1);
  (**(code **)(*DAT_00c549c8 + 0x54))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_4c,"menu/texture/kits/Icon_assault_axis_selected");
  (**(code **)(*DAT_00c549c8 + 0x1c))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_4c,"menu/texture/kits/Icon_medic_axis_selected");
  (**(code **)(*DAT_00c549c8 + 0x1c))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c);
  (**(code **)(*DAT_00c549c8 + 0x54))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


