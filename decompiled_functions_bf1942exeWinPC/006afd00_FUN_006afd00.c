// Function: FUN_006afd00
// Address: 006afd00


void __fastcall FUN_006afd00(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_19c [20];
  undefined4 uStack_188;
  undefined4 uStack_184;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_180;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_17c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> ***pppbStack_174;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_170;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_16c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_168;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **ppbStack_164;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_158;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_154;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **ppbStack_14c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_148;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_144;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_140;
  undefined1 *puStack_13c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_130;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_12c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_128;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_124;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_120;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_11c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_118;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_114;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f8 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ec [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e8 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_dc [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d0 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_cc [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b4 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b0 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a4 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_98 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_94 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_88 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_6c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [56];
  
  if (*(char *)(param_1 + 0x58) != '\0') {
    puVar3 = (undefined4 *)(param_1 + 0x5c);
    puVar2 = (undefined4 *)(param_1 + 0x94);
    puVar4 = puVar3;
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined1 *)(param_1 + 0x59) = 1;
    pbStack_114 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6afd3f;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
    pbStack_114 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6afd51;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c,"");
    pbStack_114 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6afd60;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4,"");
    pbStack_114 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6afd6f;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc,"");
    pbStack_114 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6afd81;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
    pbStack_114 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6afd90;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8,"");
    pbStack_114 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6afda2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,"");
    pbStack_114 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6afdb1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0,"");
    iVar1 = *DAT_009a9420;
    pbStack_114 = local_54;
    pbStack_118 = local_8c;
    pbStack_11c = local_c4;
    pbStack_120 = local_fc;
    pbStack_124 = local_38;
    pbStack_128 = local_a8;
    pbStack_12c = local_70;
    pbStack_130 = local_e0;
    pbStack_154 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6afe01;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &ppbStack_14c,"Settings/Default/VideoLow.con");
    pbStack_154 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6afe14;
    FUN_00445ad0();
    (**(code **)(iVar1 + 0x20))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffef8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_98);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_124);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
    puVar2 = puVar3;
    puVar4 = (undefined4 *)(param_1 + 0x94);
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar2 = (undefined4 *)(param_1 + 0xb0);
    puVar4 = puVar3;
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    puStack_13c = (undefined1 *)0x6afeb4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffef8,"");
    puStack_13c = (undefined1 *)0x6afec6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_98,"");
    puStack_13c = (undefined1 *)0x6afed5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d0,"");
    puStack_13c = (undefined1 *)0x6afee7;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60,"");
    puStack_13c = (undefined1 *)0x6afef6;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_124,"");
    puStack_13c = (undefined1 *)0x6aff05;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec,"");
    puStack_13c = (undefined1 *)0x6aff17;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b4,"");
    puStack_13c = (undefined1 *)0x6aff29;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c,"");
    iVar1 = *DAT_009a9420;
    puStack_13c = &stack0xfffffef8;
    pbStack_140 = abStack_98;
    pbStack_144 = abStack_d0;
    pbStack_148 = abStack_60;
    ppbStack_14c = &pbStack_124;
    pbStack_154 = abStack_b4;
    pbStack_158 = abStack_7c;
    pbStack_17c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6aff7a;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pppbStack_174,"Settings/Default/VideoMedium.con");
    pbStack_17c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x6aff8d;
    FUN_00445ad0();
    (**(code **)(iVar1 + 0x20))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_6c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_114);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &ppbStack_14c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_130);
    puVar2 = puVar3;
    puVar4 = (undefined4 *)(param_1 + 0xb0);
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar2 = (undefined4 *)(param_1 + 0xcc);
    puVar4 = puVar3;
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    ppbStack_164 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   0x6b002d;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_130,"");
    ppbStack_164 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   0x6b003f;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c0,"");
    ppbStack_164 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   0x6b004e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f8,"");
    ppbStack_164 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   0x6b0060;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88,"");
    ppbStack_164 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   0x6b006f;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &ppbStack_14c,"");
    ppbStack_164 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   0x6b007e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_114,"");
    ppbStack_164 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   0x6b0090;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_dc,"");
    ppbStack_164 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                   0x6b00a2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a4,"");
    iVar1 = *DAT_009a9420;
    ppbStack_164 = &pbStack_130;
    pbStack_168 = abStack_c0;
    pbStack_16c = abStack_f8;
    pbStack_170 = abStack_88;
    pppbStack_174 = &ppbStack_14c;
    pbStack_17c = abStack_dc;
    pbStack_180 = abStack_a4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_19c,"Settings/Default/VideoHigh.con");
    uStack_184 = FUN_00445ad0(abStack_6c);
    uStack_188 = 0x6b0110;
    (**(code **)(iVar1 + 0x20))();
    uStack_188 = 0x6b011d;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_94);
    uStack_188 = 0x6b012a;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_cc);
    uStack_188 = 0x6b0137;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffefc);
    uStack_188 = 0x6b0141;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &puStack_13c);
    uStack_188 = 0x6b014b;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pppbStack_174);
    uStack_188 = 0x6b0158;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b0);
    uStack_188 = 0x6b0162;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_120);
    uStack_188 = 0x6b016f;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8);
    uStack_188 = 0x6b0179;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_158);
    puVar2 = (undefined4 *)(param_1 + 0xcc);
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar2 = puVar2 + 1;
    }
    *(undefined1 *)(param_1 + 0x59) = 0;
    *(undefined1 *)(param_1 + 0x58) = 0;
  }
  switch(*(undefined4 *)(param_1 + 0x24)) {
  case 0:
    return;
  case 1:
    puVar3 = (undefined4 *)(param_1 + 0x94);
    break;
  case 2:
    puVar3 = (undefined4 *)(param_1 + 0xb0);
    break;
  case 3:
    puVar3 = (undefined4 *)(param_1 + 0xcc);
    break;
  default:
    goto switchD_006b0198_default;
  }
  puVar2 = (undefined4 *)(param_1 + 0x5c);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
  }
switchD_006b0198_default:
  if (*(int *)(param_1 + 8) != *(int *)(param_1 + 0x5c)) {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(char *)(param_1 + 0x10) != *(char *)(param_1 + 0x60)) {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(char *)(param_1 + 0x12) != *(char *)(param_1 + 0x62)) {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(char *)(param_1 + 0x13) != *(char *)(param_1 + 99)) {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 100)) {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x68)) {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int *)(param_1 + 0x20) != *(int *)(param_1 + 0x70)) {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(char *)(param_1 + 0x28) == *(char *)(param_1 + 0x74)) {
    return;
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}


