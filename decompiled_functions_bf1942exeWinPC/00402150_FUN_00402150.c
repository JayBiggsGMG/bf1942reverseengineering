// Function: FUN_00402150
// Address: 00402150


void FUN_00402150(char param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2,char param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  char *pcVar7;
  int iVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c8 [20];
  undefined4 uStack_1b4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1ac [20];
  undefined4 uStack_198;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_190 [20];
  undefined4 uStack_17c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_174 [4];
  undefined4 uStack_170;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_168 [8];
  undefined4 uStack_160;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_158 [4];
  undefined4 uStack_154;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_14c [8];
  undefined4 uStack_144;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_13c [4];
  undefined4 uStack_138;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_130 [8];
  undefined4 uStack_128;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_114 [8];
  undefined4 uStack_10c;
  undefined4 uStack_104;
  undefined4 uStack_100;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_fc;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  bVar4 = false;
  bVar1 = false;
  if (param_1 == '\0') {
    piVar5 = (int *)FUN_00412350();
  }
  else {
    piVar5 = *(int **)(*(int *)(DAT_00a5c630 + 0x28) + 0xc);
  }
  if (param_3 == '\0') {
    *(undefined4 *)(param_2 + 0x250) = 0xffffffff;
    if (((*(char *)(*(int *)(DAT_00a5c630 + 0x24) + 0x29d) != '\0') &&
        (bVar2 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  *)(*(int *)(DAT_00a5c630 + 0x24) + 0x2a8),param_2 + 0x1c), bVar2))
       && (bVar2 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)(*(int *)(DAT_00a5c630 + 0x24) + 0x2c4),param_2 + 0x38), bVar2
          )) {
      cVar3 = FUN_00401270();
      if (cVar3 == '\0') {
        bVar1 = true;
      }
      else {
        bVar4 = true;
      }
    }
  }
  if (((param_1 == '\0') && (!bVar4)) && (!bVar1)) {
    uStack_10c = 0x40225c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_104,param_2 + 0x58);
    uStack_128 = 0x40226e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffee0,param_2 + 200);
    uStack_144 = 0x402280;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_13c,param_2 + 0xac);
    uStack_160 = 0x40228c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_158,param_2 + 0x74);
    uStack_17c = 0x402298;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_174,param_2);
    cVar3 = FUN_0069e4a0();
    if (cVar3 == '\0') {
      return;
    }
    uStack_10c = 0x4022b8;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_104,param_2 + 0x74);
    uStack_128 = 0x4022ca;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffee0,param_2 + 0x1a8);
    uStack_144 = 0x4022dc;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_13c,param_2 + 0xe4);
    uStack_160 = 0x4022ee;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_158,param_2 + 0x100);
    uStack_17c = 0x402300;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_174,param_2 + 0x11c);
    uStack_198 = 0x402312;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_190,param_2 + 0x138);
    uStack_1b4 = 0x402324;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1ac,param_2 + 0x154);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1c8,param_2 + 0x218);
    cVar3 = FUN_004014e0();
    if (cVar3 == '\0') {
      return;
    }
  }
  if ((*(int *)(param_2 + 0x22c) == 0) || (bVar2 = std::operator==(param_2 + 0x218,"(NONE)"), bVar2)
     ) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_2 + 0x218,"BF1942");
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_70,"Debriefing/medals/empty_8x8.tga");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_c4,"Debriefing/medals/empty_8x8.tga");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_8c,"Debriefing/medals/empty_8x8.tga");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1c,"Debriefing/medals/empty_8x8.tga");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_54,"Debriefing/medals/empty_8x8.tga");
  bVar2 = std::operator==(param_2 + 0xe4,"1");
  if (bVar2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_70,"Menu/serverinfo/menu_icon_password_16x16.tga");
  }
  bVar2 = std::operator==(param_2 + 0x100,"yes");
  if ((((bVar2) || (bVar2 = std::operator==(param_2 + 0x100,"1"), bVar2)) ||
      (bVar2 = std::operator==(param_2 + 0x100,"2"), bVar2)) ||
     (bVar2 = std::operator==(param_2 + 0x100,"linux"), bVar2)) {
    bVar2 = std::operator==(param_2 + 0x100,"2");
    if ((!bVar2) && (bVar2 = std::operator==(param_2 + 0x100,"linux"), !bVar2)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_c4,"Menu/serverinfo/menu_icon_dedicated_16x16.tga");
      bVar2 = std::operator==(param_2 + 0x1a8,"1");
      if (bVar2) {
        pcVar9 = "Menu/serverinfo/menu_icon_dedicated_red_16x16.tga";
      }
      else {
        bVar2 = std::operator==(param_2 + 0x1a8,"2");
        if (bVar2) {
          pcVar9 = "Menu/serverinfo/menu_icon_dedicated_yellow_16x16.tga";
        }
        else {
          bVar2 = std::operator==(param_2 + 0x1a8,"3");
          if (bVar2) {
            pcVar9 = "Menu/serverinfo/menu_icon_dedicated_green_16x16.tga";
          }
          else {
            bVar2 = std::operator==(param_2 + 0x1a8,"4");
            if (!bVar2) goto LAB_0040258c;
            pcVar9 = "Menu/serverinfo/menu_icon_dedicated_green_16x16.tga";
          }
        }
      }
      goto LAB_00402582;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_c4,"Menu/serverinfo/menu_icon_linux_16x16.tga");
    bVar2 = std::operator==(param_2 + 0x1a8,"1");
    if (bVar2) {
      pcVar9 = "Menu/serverinfo/menu_icon_linux_red_16x16.tga";
      goto LAB_00402582;
    }
    bVar2 = std::operator==(param_2 + 0x1a8,"2");
    if (bVar2) {
      pcVar9 = "Menu/serverinfo/menu_icon_linux_yellow_16x16.tga";
      goto LAB_00402582;
    }
    bVar2 = std::operator==(param_2 + 0x1a8,"3");
    if ((bVar2) || (bVar2 = std::operator==(param_2 + 0x1a8,"4"), bVar2)) {
      pcVar9 = "Menu/serverinfo/menu_icon_linux_green_16x16.tga";
      goto LAB_00402582;
    }
  }
  else {
    pcVar9 = "Menu/serverinfo/menu_icon_player_16x16.dds";
LAB_00402582:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_c4,pcVar9);
  }
LAB_0040258c:
  bVar2 = std::operator==(param_2 + 0x11c,"1");
  if (bVar2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_8c,"Menu/serverinfo/menu_icon_pure_16x16.tga");
  }
  bVar2 = std::operator==(param_2 + 0x138,"1");
  if (bVar2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_1c,"Menu/serverinfo/menu_icon_ranking_16x16.tga");
  }
  bVar2 = std::operator==(param_2 + 0x154,"1");
  if (bVar2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_54,"Menu/serverinfo/menu_icon_punkb_16x16.tga");
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
  bVar2 = std::operator==(param_2 + 0x170,"1");
  if (bVar2) {
    uStack_10c = 0x40262d;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_104,"multiMod");
  }
  else {
    uStack_10c = 0x402644;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_104,param_2 + 0x218);
  }
  uStack_10c = 0x402657;
  pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00452d70();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_a8,pbVar6);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if ((((param_3 == '\0') && (*(char *)(*(int *)(DAT_00a5c630 + 0x24) + 0x29d) != '\0')) &&
      (bVar2 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)(*(int *)(DAT_00a5c630 + 0x24) + 0x2a8),param_2 + 0x1c), bVar2))
     && (bVar2 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  *)(*(int *)(DAT_00a5c630 + 0x24) + 0x2c4),param_2 + 0x38), bVar2))
  {
    cVar3 = FUN_00401270();
    if (cVar3 == '\0') {
      bVar1 = true;
    }
    else {
      bVar4 = true;
    }
  }
  pbStack_fc = param_2;
  uStack_100 = 0x4026fc;
  FUN_00401700();
  pcVar9 = "(NONE)";
  do {
    pcVar7 = pcVar9;
    pcVar9 = pcVar7 + 1;
  } while (*pcVar7 != '\0');
  pbStack_fc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x402721;
  iVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (param_2,0,*(uint *)(param_2 + 0x14),"(NONE)",(uint)(pcVar7 + -0x8c383c));
  if ((iVar8 == 0) || (*(int *)(param_2 + 0x14) == 0)) {
LAB_00402e44:
    if (param_3 != '\0') {
      *(undefined4 *)(param_2 + 0x250) = param_4;
      goto LAB_00402d5f;
    }
  }
  else {
    if (param_3 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,local_a8);
      pbStack_fc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_007cfa90();
      uStack_100 = 0;
      uStack_104 = 0x402788;
      FUN_007d4800();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,local_70);
      pbStack_fc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_007cfa90();
      uStack_100 = 1;
      uStack_104 = 0x4027c9;
      FUN_007d4800();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,local_c4);
      pbStack_fc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_007cfa90();
      uStack_100 = 2;
      uStack_104 = 0x402807;
      FUN_007d4800();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,local_8c);
      pbStack_fc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_007cfa90();
      uStack_100 = 3;
      uStack_104 = 0x402848;
      FUN_007d4800();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,local_54);
      pbStack_fc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_007cfa90();
      uStack_100 = 5;
      uStack_104 = 0x402889;
      FUN_007d4800();
      std::operator+((char *)abStack_114,
                     (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&DAT_008c3978);
      FUN_007d4730();
      uStack_138 = 0x4028e1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_130,param_2 + 0x1fc);
      uStack_154 = 0x4028f3;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_14c,param_2 + 0x90);
      uStack_170 = 0x402902;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_168,param_2 + 0x74);
      FUN_004012f0();
      FUN_007d4730();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,param_2 + 200);
      FUN_007d4730();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,param_2 + 0xac);
      FUN_007d4730();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,param_2 + 0x58);
      FUN_007d4730();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,param_2 + 0x1c);
      FUN_007d4730();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,param_2 + 0x38);
      FUN_007d4730();
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,local_a8);
      pbStack_fc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_007cfa90();
      uStack_100 = param_4;
      uStack_104 = 0;
      FUN_007d4cf0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,local_70);
      pbStack_fc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_007cfa90();
      uStack_100 = param_4;
      uStack_104 = 1;
      FUN_007d4cf0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,local_c4);
      pbStack_fc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_007cfa90();
      uStack_100 = param_4;
      uStack_104 = 2;
      FUN_007d4cf0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,local_8c);
      pbStack_fc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_007cfa90();
      uStack_100 = param_4;
      uStack_104 = 3;
      FUN_007d4cf0();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,local_54);
      pbStack_fc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_007cfa90();
      uStack_100 = param_4;
      uStack_104 = 5;
      FUN_007d4cf0();
      std::operator+((char *)abStack_114,
                     (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&DAT_008c3978);
      FUN_007d4980();
      uStack_138 = 0x402b73;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_130,param_2 + 0x1fc);
      uStack_154 = 0x402b85;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_14c,param_2 + 0x90);
      uStack_170 = 0x402b94;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_168,param_2 + 0x74);
      FUN_004012f0();
      FUN_007d4980();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,param_2 + 200);
      FUN_007d4980();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,param_2 + 0xac);
      FUN_007d4980();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,param_2 + 0x58);
      FUN_007d4980();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,param_2 + 0x1c);
      FUN_007d4980();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,param_2 + 0x38);
      FUN_007d4980();
    }
    if (param_1 != '\0') {
      if (((param_3 != '\0') &&
          (bVar4 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)(*(int *)(DAT_00a5c630 + 0x20) + 0x18),param_2 + 0x1c), bVar4)
          ) && (bVar4 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)(*(int *)(DAT_00a5c630 + 0x20) + 0x34),param_2 + 0x38),
               bVar4)) {
        (**(code **)(*piVar5 + 0x70))();
        FUN_007d4030();
      }
      goto LAB_00402e44;
    }
    if (param_3 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,"Found");
      FUN_007d4980();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_114,param_2 + 0x218);
      FUN_007d4980();
      *(undefined4 *)(param_2 + 0x250) = param_4;
      goto LAB_00402d5f;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_114,"Found");
    FUN_007d4730();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_114,param_2 + 0x218);
    FUN_007d4730();
    if ((bVar1) || (bVar4)) {
      iVar8 = *piVar5;
      FUN_007cfdb0();
      (**(code **)(iVar8 + 0x70))();
      FUN_007cfdb0();
      FUN_007d4030();
      *(undefined1 *)(*(int *)(DAT_00a5c630 + 0x24) + 0x29d) = 0;
      if (bVar4) {
        FUN_006a1ab0();
      }
    }
  }
  iVar8 = FUN_007cfdb0();
  *(int *)(param_2 + 0x250) = iVar8 + -1;
LAB_00402d5f:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  return;
}


