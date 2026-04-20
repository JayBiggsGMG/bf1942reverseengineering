/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004956b1
 * Entry: 00407ae0
 * Naming: address-based
 */


void thunk_FUN_004956b1(void)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  if (DAT_00c549c8 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_3c,"BFMainNewRend\\BFMenu.cpp");
    iVar1 = FUN_006018db(2,abStack_3c,0x2d9,abStack_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "PreCache failed! TextureManager not available!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  }
  else {
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Ammo/Icon_artillery.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Ammo/Icon_bazooka_64x32.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Ammo/Icon_bomb.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Ammo/Icon_bullet.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Ammo/Icon_cannon.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Ammo/Icon_demokit.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Ammo/Icon_depthcharge.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Ammo/Icon_grenadeallies_64x32.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Ammo/Icon_grenadeaxis_64x32.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Ammo/Icon_landmine_64x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Ammo/Icon_medkit_64x32.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Ammo/Icon_repairkit_64x32.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Ammo/Icon_rocket.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Ammo/Icon_torpedo.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/classes/bot_dead_16x16.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/classes/class_assault_16x16.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/classes/class_at_16x16.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))
              ("Debriefing/classes/class_bot_assault_16x16.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/classes/class_bot_at_16x16.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))
              ("Debriefing/classes/class_bot_engineer_16x16.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/classes/class_bot_medic_16x16.tga")
    ;
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/classes/class_bot_scout_16x16.tga")
    ;
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/classes/class_engineer_16x16.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/classes/class_medic_16x16.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/classes/class_scout_16x16.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/classes/dead_16x16.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/medals/allied_bronze_8x8.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/medals/allied_gold_8x8.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/medals/allied_silver_8x8.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/medals/allied_XL_bronze_32x32.tga")
    ;
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/medals/allied_XL_gold_32x32.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/medals/allied_XL_silver_32x32.tga")
    ;
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/medals/axis_bronze_8x8.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/medals/axis_gold_8x8.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/medals/axis_silver_8x8.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/medals/axis_XL_bronze_32x32.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/medals/axis_XL_gold_32x32.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/medals/axis_XL_silver_32x32.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Debriefing/medals/empty_8x8.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_alliesKnife.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_axisKnife.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_bar1918.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_bazooka.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_binoculars.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_colt.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_demokit.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_grenadeallies.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_grenadeaxis.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_japMg.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_K98.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_knife.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_landmine.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_m98.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_m98_scope.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_medpack.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_mp40.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_no4.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_no4_scope.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_p38.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_panzerschreck.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_repairpack.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_sg44.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_thompson.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Weapon/Icon_walter.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_aichival.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_allies86.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_b17.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_bf109.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_Browning.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_ChiHa.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_corsair.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_defgun.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_dai-hatsu.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_enterprise.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_flak38.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_fletcher.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_gato.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_hanomag.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_hatsuzuki.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_ju87.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_katyusha.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_kubel.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_lcvp.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_M10.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_m3a1.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_MG42.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_mustang.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_panzeriv.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_priest.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_princeow.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_sbd.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_sherman.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_shokaku.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_spitfire.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_subVIIC.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_t34.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_t34_85.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_tiger.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_wespe.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_willy.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_yak9.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_yamato.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle/Icon_zero.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Ammobar_empty_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Ammobar_full_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Ammobar_soldier_panel_64x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Ammobar_vehicle_panel_64x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Healthbar_empty_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Healthbar_empty_assault_64x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Healthbar_empty_at_64x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Healthbar_empty_engineer_64x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Healthbar_empty_medic_64x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Healthbar_empty_scout_64x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Healthbar_full_assault_64x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Healthbar_full_at_64x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Healthbar_full_engineer_64x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Healthbar_full_medic_64x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Healthbar_full_scout_64x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Heatbar_empty_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Heatbar_full_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Magbar_Bar_empty_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Magbar_Bar_full_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Magbar_Pistol_empty_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Magbar_Pistol_full_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Magbar_Rifle_empty_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Magbar_Rifle_full_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Magbar_Sg44_empty_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Magbar_Sg44_full_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Magbar_SMG_empty_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Magbar_SMG_full_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Medicbar_empty_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Medicbar_full_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("ReloadTimebar_empty_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("ReloadTimebar_full_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Staminabar_empty_64x32.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Staminabar_full_64x32.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle_healthbar_empty_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Vehicle_healthbar_full_32x64.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("baseflag_conp_brit.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("baseflag_conp_ger.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("baseflag_conp_jp.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("baseflag_conp_rus.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("baseflag_conp_us.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("conp_brit.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("conp_ger.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("conp_jp.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("conp_neutral.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("conp_rus.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("conp_us.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("flag_brit.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("flag_ger.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("flag_jp.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("flag_rus.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("flag_us.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("flag_ticket_brit.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("flag_ticket_ger.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("flag_ticket_jp.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("flag_ticket_rus.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("flag_ticket_us.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Icon_vehicledot_empty.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Icon_vehicledot_enemy.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Icon_vehicledot_friend.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Icon_vehicledot_local.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Menu/serverinfo/menu_icon_password_16x16.tga")
    ;
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))
              ("Menu/serverinfo/menu_icon_dedicated_16x16.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))
              ("Menu/serverinfo/menu_icon_dedicated_green_16x16.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))
              ("Menu/serverinfo/menu_icon_dedicated_yellow_16x16.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))
              ("Menu/serverinfo/menu_icon_dedicated_red_16x16.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Menu/serverinfo/menu_icon_player_16x16.dds");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Menu/serverinfo/menu_icon_linux_16x16.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))
              ("Menu/serverinfo/menu_icon_linux_green_16x16.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))
              ("Menu/serverinfo/menu_icon_linux_yellow_16x16.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))
              ("Menu/serverinfo/menu_icon_linux_red_16x16.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Kits/Icon_antitank_allies_selected.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Kits/Icon_antitank_axis_selected.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Kits/Icon_assault_allies_selected.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Kits/Icon_assault_axis_selected.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Kits/Icon_engineer_allies_selected.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Kits/Icon_engineer_axis_selected.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Kits/Icon_medic_allies_selected.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Kits/Icon_medic_axis_selected.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Kits/Icon_scout_allies_selected.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("Kits/Icon_scout_axis_selected.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("empty.tga");
    (**(code **)(**(int **)(in_ECX + 0x144) + 0x8c))("hk.tga");
  }
  return;
}


