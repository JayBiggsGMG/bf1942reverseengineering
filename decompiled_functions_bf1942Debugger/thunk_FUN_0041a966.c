/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0041a966
 * Entry: 00408701
 * Naming: address-based
 */


void thunk_FUN_0041a966(char param_1,
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *param_2,char param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c4 [20];
  undefined4 uStack_1b0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1a8 [20];
  undefined4 uStack_194;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_18c [20];
  undefined4 uStack_178;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_170 [4];
  undefined4 uStack_16c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_164 [8];
  undefined4 uStack_15c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_154 [4];
  undefined4 uStack_150;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_148 [8];
  undefined4 uStack_140;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_138 [4];
  undefined4 uStack_134;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_12c [8];
  undefined4 uStack_124;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_110 [8];
  undefined4 uStack_108;
  undefined4 uStack_100;
  int iStack_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_30 [28];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_6;
  char cStack_5;
  
  cStack_5 = '\0';
  cStack_6 = '\0';
  uStack_10 = 0;
  if (param_1 == '\0') {
    piVar3 = (int *)FUN_00775e9e();
  }
  else {
    piVar3 = *(int **)(*(int *)(DAT_00d07898 + 0x28) + 0xc);
  }
  if (param_3 == '\0') {
    *(undefined4 *)(param_2 + 0x250) = 0xffffffff;
    if (*(char *)(*(int *)(DAT_00d07898 + 0x24) + 0x29d) != '\0') {
      puStack_f0 = (undefined4 *)0x41a9d4;
      bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)(*(int *)(DAT_00d07898 + 0x24) + 0x2a8),param_2 + 0x1c);
      if (bVar1) {
        puStack_f0 = (undefined4 *)0x41a9ee;
        bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)(*(int *)(DAT_00d07898 + 0x24) + 0x2c4),param_2 + 0x38);
        if (bVar1) {
          cVar2 = thunk_FUN_00417d30();
          if (cVar2 == '\0') {
            cStack_6 = '\x01';
          }
          else {
            cStack_5 = '\x01';
          }
        }
      }
    }
  }
  if (((param_1 == '\0') && (cStack_5 == '\0')) && (cStack_6 == '\0')) {
    uStack_108 = 0x41aa4a;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_100,param_2 + 0x58);
    uStack_124 = 0x41aa5c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffee4,param_2 + 200);
    uStack_140 = 0x41aa6e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_138,param_2 + 0xac);
    uStack_15c = 0x41aa7a;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_154,param_2 + 0x74);
    uStack_178 = 0x41aa86;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_170,param_2);
    cVar2 = FUN_007754b0();
    if (cVar2 == '\0') {
      return;
    }
    uStack_108 = 0x41aaa2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_100,param_2 + 0x74);
    uStack_124 = 0x41aab4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffee4,param_2 + 0x1a8);
    uStack_140 = 0x41aac6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_138,param_2 + 0xe4);
    uStack_15c = 0x41aad8;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_154,param_2 + 0x100);
    uStack_178 = 0x41aaea;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_170,param_2 + 0x11c);
    uStack_194 = 0x41aafc;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_18c,param_2 + 0x138);
    uStack_1b0 = 0x41ab0e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1a8,param_2 + 0x154);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1c4,param_2 + 0x218);
    cVar2 = thunk_FUN_004183ee();
    if (cVar2 == '\0') {
      return;
    }
  }
  if (*(int *)(param_2 + 0x22c) == 0) {
LAB_0041ab53:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_2 + 0x218,"BF1942");
  }
  else {
    puStack_f0 = (undefined4 *)0x41ab4d;
    bVar1 = std::operator==(param_2 + 0x218,"(NONE)");
    if (bVar1) goto LAB_0041ab53;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_84,"Debriefing/medals/empty_8x8.tga");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_30,"Debriefing/medals/empty_8x8.tga");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_68,"Debriefing/medals/empty_8x8.tga");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_d8,"Debriefing/medals/empty_8x8.tga");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_a0,"Debriefing/medals/empty_8x8.tga");
  puStack_f0 = (undefined4 *)0x41abb8;
  bVar1 = std::operator==(param_2 + 0xe4,"1");
  if (bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_84,"Menu/serverinfo/menu_icon_password_16x16.tga");
  }
  puStack_f0 = (undefined4 *)0x41abda;
  bVar1 = std::operator==(param_2 + 0x100,"yes");
  if (!bVar1) {
    puStack_f0 = (undefined4 *)0x41abee;
    bVar1 = std::operator==(param_2 + 0x100,"1");
    if (bVar1) goto LAB_0041ac26;
    puStack_f0 = (undefined4 *)0x41ac02;
    bVar1 = std::operator==(param_2 + 0x100,"2");
    if (bVar1) goto LAB_0041ac26;
    puStack_f0 = (undefined4 *)0x41ac16;
    bVar1 = std::operator==(param_2 + 0x100,"linux");
    if (bVar1) goto LAB_0041ac26;
    pcVar6 = "Menu/serverinfo/menu_icon_player_16x16.dds";
    goto LAB_0041ad40;
  }
LAB_0041ac26:
  puStack_f0 = (undefined4 *)0x41ac34;
  bVar1 = std::operator==(param_2 + 0x100,"2");
  if (bVar1) {
LAB_0041accf:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_30,"Menu/serverinfo/menu_icon_linux_16x16.tga");
    puStack_f0 = (undefined4 *)0x41aceb;
    bVar1 = std::operator==(param_2 + 0x1a8,"1");
    if (bVar1) {
      pcVar6 = "Menu/serverinfo/menu_icon_linux_red_16x16.tga";
    }
    else {
      puStack_f0 = (undefined4 *)0x41ad06;
      bVar1 = std::operator==(param_2 + 0x1a8,"2");
      if (bVar1) {
        pcVar6 = "Menu/serverinfo/menu_icon_linux_yellow_16x16.tga";
      }
      else {
        puStack_f0 = (undefined4 *)0x41ad21;
        bVar1 = std::operator==(param_2 + 0x1a8,"3");
        if (!bVar1) {
          puStack_f0 = (undefined4 *)0x41ad35;
          bVar1 = std::operator==(param_2 + 0x1a8,"4");
          if (!bVar1) goto LAB_0041ad49;
        }
        pcVar6 = "Menu/serverinfo/menu_icon_linux_green_16x16.tga";
      }
    }
LAB_0041ad40:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_30,pcVar6);
  }
  else {
    puStack_f0 = (undefined4 *)0x41ac4c;
    bVar1 = std::operator==(param_2 + 0x100,"linux");
    if (bVar1) goto LAB_0041accf;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_30,"Menu/serverinfo/menu_icon_dedicated_16x16.tga");
    puStack_f0 = (undefined4 *)0x41ac6e;
    bVar1 = std::operator==(param_2 + 0x1a8,"1");
    if (bVar1) {
      pcVar6 = "Menu/serverinfo/menu_icon_dedicated_red_16x16.tga";
      goto LAB_0041ad40;
    }
    puStack_f0 = (undefined4 *)0x41ac8c;
    bVar1 = std::operator==(param_2 + 0x1a8,"2");
    if (bVar1) {
      pcVar6 = "Menu/serverinfo/menu_icon_dedicated_yellow_16x16.tga";
      goto LAB_0041ad40;
    }
    puStack_f0 = (undefined4 *)0x41acaa;
    bVar1 = std::operator==(param_2 + 0x1a8,"3");
    if (bVar1) {
LAB_0041acc8:
      pcVar6 = "Menu/serverinfo/menu_icon_dedicated_green_16x16.tga";
      goto LAB_0041ad40;
    }
    puStack_f0 = (undefined4 *)0x41acbe;
    bVar1 = std::operator==(param_2 + 0x1a8,"4");
    if (bVar1) goto LAB_0041acc8;
  }
LAB_0041ad49:
  puStack_f0 = (undefined4 *)0x41ad57;
  bVar1 = std::operator==(param_2 + 0x11c,"1");
  if (bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_68,"Menu/serverinfo/menu_icon_pure_16x16.tga");
  }
  puStack_f0 = (undefined4 *)0x41ad79;
  bVar1 = std::operator==(param_2 + 0x138,"1");
  if (bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_d8,"Menu/serverinfo/menu_icon_ranking_16x16.tga");
  }
  puStack_f0 = (undefined4 *)0x41ad9b;
  bVar1 = std::operator==(param_2 + 0x154,"1");
  if (bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_a0,"Menu/serverinfo/menu_icon_punkb_16x16.tga");
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c);
  puStack_f0 = (undefined4 *)0x41adc6;
  bVar1 = std::operator==(param_2 + 0x170,"1");
  if (bVar1) {
    uStack_108 = 0x41addc;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_100,"multiMod");
  }
  else {
    uStack_108 = 0x41adeb;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_100,param_2 + 0x218);
  }
  uStack_108 = 0x41adfa;
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_0048a0a4();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (abStack_4c,pbVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_bc);
  if ((param_3 == '\0') && (*(char *)(*(int *)(DAT_00d07898 + 0x24) + 0x29d) != '\0')) {
    puStack_f0 = (undefined4 *)0x41ae36;
    bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(*(int *)(DAT_00d07898 + 0x24) + 0x2a8),param_2 + 0x1c);
    if (bVar1) {
      puStack_f0 = (undefined4 *)0x41ae50;
      bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)(*(int *)(DAT_00d07898 + 0x24) + 0x2c4),param_2 + 0x38);
      if (bVar1) {
        cVar2 = thunk_FUN_00417d30();
        if (cVar2 == '\0') {
          cStack_6 = '\x01';
        }
        else {
          cStack_5 = '\x01';
        }
      }
    }
  }
  puStack_f0 = &uStack_14;
  puStack_f4 = &uStack_c;
  pbStack_f8 = param_2;
  iStack_fc = 0x41ae8c;
  thunk_FUN_004185d5();
  iVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (param_2,"(NONE)");
  if ((iVar5 == 0) || (*(int *)(param_2 + 0x14) == 0)) {
LAB_0041b5b8:
    if (param_3 != '\0') goto LAB_0041b66a;
  }
  else {
    puStack_f0 = (undefined4 *)0x41800000;
    puStack_f4 = (undefined4 *)0x41800000;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_110,abStack_4c);
    pbStack_f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_008e3ec4();
    if (param_3 == '\0') {
      iStack_fc = 0;
      uStack_100 = 0x41af05;
      FUN_008e8728();
      puStack_f0 = (undefined4 *)0x41800000;
      puStack_f4 = (undefined4 *)0x41800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,abStack_84);
      pbStack_f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_008e3ec4();
      iStack_fc = 1;
      uStack_100 = 0x41af55;
      FUN_008e8728();
      puStack_f0 = (undefined4 *)0x41800000;
      puStack_f4 = (undefined4 *)0x41800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,abStack_30);
      pbStack_f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_008e3ec4();
      iStack_fc = 2;
      uStack_100 = 0x41afa5;
      FUN_008e8728();
      puStack_f0 = (undefined4 *)0x41800000;
      puStack_f4 = (undefined4 *)0x41800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,abStack_68);
      pbStack_f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_008e3ec4();
      iStack_fc = 3;
      uStack_100 = 0x41aff5;
      FUN_008e8728();
      puStack_f0 = (undefined4 *)0x41800000;
      puStack_f4 = (undefined4 *)0x41800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,abStack_a0);
      pbStack_f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_008e3ec4();
      iStack_fc = 5;
      uStack_100 = 0x41b045;
      FUN_008e8728();
      puStack_f0 = (undefined4 *)uStack_14;
      puStack_f4 = (undefined4 *)uStack_c;
      std::operator+((char *)abStack_110,
                     (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&DAT_00af44c0);
      FUN_008e8665();
      puStack_f0 = (undefined4 *)uStack_14;
      puStack_f4 = (undefined4 *)uStack_c;
      uStack_134 = 0x41b0b1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_12c,param_2 + 0x1fc);
      uStack_150 = 0x41b0c3;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_148,param_2 + 0x90);
      uStack_16c = 0x41b0d2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_164,param_2 + 0x74);
      FUN_00417f7e();
      FUN_008e8665();
      puStack_f0 = (undefined4 *)uStack_14;
      puStack_f4 = (undefined4 *)uStack_c;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,param_2 + 200);
      FUN_008e8665();
      puStack_f0 = (undefined4 *)uStack_14;
      puStack_f4 = (undefined4 *)uStack_c;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,param_2 + 0xac);
      FUN_008e8665();
      puStack_f0 = (undefined4 *)uStack_14;
      puStack_f4 = (undefined4 *)uStack_c;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,param_2 + 0x58);
      FUN_008e8665();
      puStack_f0 = (undefined4 *)0x3f800000;
      puStack_f4 = (undefined4 *)0x3f800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,param_2 + 0x1c);
      FUN_008e8665();
      puStack_f0 = (undefined4 *)0x3f800000;
      puStack_f4 = (undefined4 *)0x3f800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,param_2 + 0x38);
      FUN_008e8665();
    }
    else {
      iStack_fc = param_4;
      uStack_100 = 0;
      FUN_008e8b6c();
      puStack_f0 = (undefined4 *)0x41800000;
      puStack_f4 = (undefined4 *)0x41800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,abStack_84);
      pbStack_f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_008e3ec4();
      iStack_fc = param_4;
      uStack_100 = 1;
      FUN_008e8b6c();
      puStack_f0 = (undefined4 *)0x41800000;
      puStack_f4 = (undefined4 *)0x41800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,abStack_30);
      pbStack_f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_008e3ec4();
      iStack_fc = param_4;
      uStack_100 = 2;
      FUN_008e8b6c();
      puStack_f0 = (undefined4 *)0x41800000;
      puStack_f4 = (undefined4 *)0x41800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,abStack_68);
      pbStack_f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_008e3ec4();
      iStack_fc = param_4;
      uStack_100 = 3;
      FUN_008e8b6c();
      puStack_f0 = (undefined4 *)0x41800000;
      puStack_f4 = (undefined4 *)0x41800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,abStack_a0);
      pbStack_f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_008e3ec4();
      iStack_fc = param_4;
      uStack_100 = 5;
      FUN_008e8b6c();
      puStack_f0 = (undefined4 *)uStack_14;
      puStack_f4 = (undefined4 *)uStack_c;
      std::operator+((char *)abStack_110,
                     (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&DAT_00af44c0);
      FUN_008e888b();
      puStack_f0 = (undefined4 *)uStack_14;
      puStack_f4 = (undefined4 *)uStack_c;
      uStack_134 = 0x41b3ac;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_12c,param_2 + 0x1fc);
      uStack_150 = 0x41b3be;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_148,param_2 + 0x90);
      uStack_16c = 0x41b3cd;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_164,param_2 + 0x74);
      FUN_00417f7e();
      FUN_008e888b();
      puStack_f0 = (undefined4 *)uStack_14;
      puStack_f4 = (undefined4 *)uStack_c;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,param_2 + 200);
      FUN_008e888b();
      puStack_f0 = (undefined4 *)uStack_14;
      puStack_f4 = (undefined4 *)uStack_c;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,param_2 + 0xac);
      FUN_008e888b();
      puStack_f0 = (undefined4 *)uStack_14;
      puStack_f4 = (undefined4 *)uStack_c;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,param_2 + 0x58);
      FUN_008e888b();
      puStack_f0 = (undefined4 *)0x3f800000;
      puStack_f4 = (undefined4 *)0x3f800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,param_2 + 0x1c);
      FUN_008e888b();
      puStack_f0 = (undefined4 *)0x3f800000;
      puStack_f4 = (undefined4 *)0x3f800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,param_2 + 0x38);
      FUN_008e888b();
    }
    if (param_1 == '\0') {
      puStack_f0 = (undefined4 *)0x3f800000;
      puStack_f4 = (undefined4 *)0x3f800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,"Found");
      if (param_3 != '\0') {
        FUN_008e888b();
        puStack_f0 = (undefined4 *)0x3f800000;
        puStack_f4 = (undefined4 *)0x3f800000;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_110,param_2 + 0x218);
        FUN_008e888b();
        goto LAB_0041b66a;
      }
      FUN_008e8665();
      puStack_f0 = (undefined4 *)0x3f800000;
      puStack_f4 = (undefined4 *)0x3f800000;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_110,param_2 + 0x218);
      FUN_008e8665();
      if ((cStack_6 != '\0') || (cStack_5 != '\0')) {
        iVar5 = *piVar3;
        FUN_008e46c0();
        (**(code **)(iVar5 + 0x70))();
        FUN_008e46c0();
        FUN_008e7c79();
        *(undefined1 *)(*(int *)(DAT_00d07898 + 0x24) + 0x29d) = 0;
        if (cStack_5 != '\0') {
          FUN_00778883();
          goto LAB_0041b5b8;
        }
      }
    }
    else if (param_3 != '\0') {
      puStack_f0 = (undefined4 *)0x41b627;
      bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)(*(int *)(DAT_00d07898 + 0x20) + 0x18),param_2 + 0x1c);
      if (bVar1) {
        puStack_f0 = (undefined4 *)0x41b63f;
        bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)(*(int *)(DAT_00d07898 + 0x20) + 0x34),param_2 + 0x38);
        if (bVar1) {
          (**(code **)(*piVar3 + 0x70))();
          FUN_008e7c79();
        }
      }
      goto LAB_0041b5b8;
    }
  }
  param_4 = FUN_008e46c0();
  param_4 = param_4 + -1;
LAB_0041b66a:
  *(int *)(param_2 + 0x250) = param_4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_68);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_30);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_84);
  return;
}


