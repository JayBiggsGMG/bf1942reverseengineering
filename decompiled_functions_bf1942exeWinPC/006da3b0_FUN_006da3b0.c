// Function: FUN_006da3b0
// Address: 006da3b0


void __thiscall FUN_006da3b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000020;
  undefined1 in_stack_00000024;
  char *pcStack_238;
  undefined1 *puStack_234;
  undefined1 auStack_230 [12];
  undefined4 uStack_224;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_208;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_204;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_200;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1f8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1dc [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_198 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_17c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_160 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_144 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_128 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_108 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ec [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_d0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b4 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_98 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [12];
  undefined1 local_1c [28];
  
  uVar2 = in_stack_00000020;
  *(undefined4 *)(DAT_00973ab8 + 0x1c8) = 1;
  *(undefined1 *)(param_1 + 0x70) = in_stack_00000024;
  *(undefined4 *)(param_1 + 0x68) = in_stack_00000020;
  pbStack_1f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6da3ef;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1dc,"");
  pbStack_1f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6da401;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,"");
  pbStack_1f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6da413;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c,"");
  pbStack_1f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6da425;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0,"");
  pbStack_1f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6da437;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
  pbStack_1f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6da449;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
  pbStack_1f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6da45b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4,"");
  pbStack_1f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6da46d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8,"");
  iVar1 = *DAT_009a9420;
  pbStack_1f8 = local_1dc;
  pbStack_1fc = local_70;
  pbStack_200 = local_8c;
  pbStack_204 = local_e0;
  pbStack_208 = local_54;
  puStack_234 = (undefined1 *)uVar2;
  pcStack_238 = (char *)0x6da4ce;
  pcStack_238 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000004);
  FUN_00580eb0(auStack_230,"save/%s/%d/campaign.con");
  puStack_234 = local_1c;
  pcStack_238 = (char *)0x6da4f4;
  FUN_00445ad0();
  (**(code **)(iVar1 + 0x20))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_d0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_108);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_98);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_204);
  if (*(char *)(DAT_00971eac + 0xd0) != '\0') {
    FUN_006da1d0();
    FUN_006d5690();
  }
  iVar1 = **(int **)(param_1 + 0x78);
  FUN_007cfdb0();
  (**(code **)(iVar1 + 0x70))();
  FUN_006d92d0();
  *(undefined1 *)(DAT_00971eac + 300) = 0;
  uStack_224 = 0x6da5cb;
  FUN_006a5da0();
  *(undefined4 *)(DAT_00973ab8 + 0x19c) = 2;
  *(undefined1 *)(DAT_00973ab8 + 0x1a4) = 1;
  *(undefined4 *)(DAT_00973ab8 + 0x100) = 3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_17c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_160);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_144);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_128);
  if (*(int *)(param_1 + 0x68) == 2) {
    iVar1 = *DAT_00a6bd20;
    uStack_224 = 0x6da648;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe14,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar1 + 0xf4));
    uStack_224 = 0x6da656;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1d0,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar1 + 0x110));
    uStack_224 = 0x6da664;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1b4,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar1 + 300));
    uStack_224 = 0x6da675;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_198,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar1 + 0x148));
    uStack_224 = 0x6da687;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_17c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe14);
    uStack_224 = 0x6da699;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_160,abStack_1d0);
    uStack_224 = 0x6da6ab;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_144,abStack_1b4);
    uStack_224 = 0x6da6c0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_128,abStack_198);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_198);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1d0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe14);
    *(undefined4 *)(DAT_00973ab8 + 0x6dc) = 1;
  }
  else {
    iVar1 = *DAT_00a6bd20;
    uStack_224 = 0x6da711;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe14,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar1 + 0x164));
    uStack_224 = 0x6da71f;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1d0,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar1 + 0x180));
    uStack_224 = 0x6da72d;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1b4,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar1 + 0x19c));
    uStack_224 = 0x6da73e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_198,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar1 + 0x1b8));
    uStack_224 = 0x6da750;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_17c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe14);
    uStack_224 = 0x6da762;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_160,abStack_1d0);
    uStack_224 = 0x6da774;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_144,abStack_1b4);
    uStack_224 = 0x6da789;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (abStack_128,abStack_198);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_198);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1b4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1d0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe14);
    *(undefined4 *)(DAT_00973ab8 + 0x6dc) = 1;
  }
  if (*(char *)(*DAT_00a6bd20 + 0xf0) == '\0') {
    FUN_006d7a50();
    FUN_006d80e0();
    FUN_006d7a50();
    FUN_006d8150();
    FUN_006d7a50();
  }
  else {
    FUN_005815b0(&pcStack_238,abStack_17c);
    FUN_006d80e0();
    FUN_005815b0(&pcStack_238,abStack_144);
    FUN_006d8150();
    FUN_005815b0(&pcStack_238,abStack_128);
  }
  FUN_006d81c0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pcStack_238,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (*DAT_00a6bd20 + 0x20c));
  FUN_006d8230();
  uStack_224 = 0x6da8c8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_208,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             *DAT_00a6bd20);
  uStack_224 = 0x6da8df;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (DAT_00973ab8 + 0x160),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_208);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_208);
  FUN_005815b0(&pcStack_238,DAT_00973ab8 + 0x160);
  FUN_006b3e40();
  uStack_224 = 0x6da925;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_208,"LOADING_PRESS_ESCAPE_TO_CANCEL");
  FUN_005815b0(&pcStack_238,&pbStack_208);
  FUN_006b3ea0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_208);
  *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x38) + 0x4c) = 0;
  *(undefined4 *)(*(int *)(DAT_00a5c630 + 0x38) + 0x90) = 3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_128);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_144);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_160);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_17c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
  return;
}


