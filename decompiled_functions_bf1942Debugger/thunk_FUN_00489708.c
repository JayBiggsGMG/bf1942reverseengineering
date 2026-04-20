/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00489708
 * Entry: 00409fe8
 * Naming: address-based
 */


undefined4 thunk_FUN_00489708(void)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_174 [20];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_158;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_154;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_14c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_144;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_140;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_13c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  thunk_FUN_004864f9();
  pbStack_14c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x489732;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_144,"Settings/");
  pbStack_14c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x48973a;
  thunk_FUN_0047629d();
  thunk_FUN_004875a2();
  pbStack_14c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x489756;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_144,"Settings/Restart/");
  pbStack_14c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x48975e;
  thunk_FUN_0047629d();
  thunk_FUN_004875a2();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_90,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ac,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c,"");
  iVar1 = *DAT_00c54414;
  pbStack_154 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x4897f6;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_14c,"Settings/Default.con");
  pbStack_154 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x489804;
  thunk_FUN_0047629d();
  (**(code **)(iVar1 + 0x20))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_100);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ac);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_90);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8);
  pbStack_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x48986c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c,"");
  pbStack_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x489876;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ac,"");
  pbStack_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x489880;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74,"");
  pbStack_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x48988a;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4,"");
  pbStack_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x489894;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
  pbStack_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x48989e;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58,"");
  pbStack_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x4898a8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_90,"");
  pbStack_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x4898b2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8,"");
  iVar1 = *DAT_00c54414;
  pbStack_13c = abStack_3c;
  pbStack_140 = abStack_ac;
  pbStack_144 = abStack_74;
  pbStack_14c = abStack_20;
  pbStack_154 = abStack_90;
  pbStack_158 = abStack_c8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_174,"Settings/Profile.con");
  uStack_15c = thunk_FUN_0047629d();
  uStack_160 = 0x489906;
  (**(code **)(iVar1 + 0x20))();
  uStack_160 = 0x489912;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_100);
  uStack_160 = 0x48991b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8);
  uStack_160 = 0x489924;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_90);
  uStack_160 = 0x48992d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
  uStack_160 = 0x489936;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  uStack_160 = 0x48993f;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
  uStack_160 = 0x489948;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74);
  uStack_160 = 0x489951;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ac);
  uStack_160 = 0x48995a;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffe88,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x94c));
  thunk_FUN_0046fc13();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffe88,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x968));
  thunk_FUN_0046fc38();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffe88,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x984));
  thunk_FUN_0046fc5d();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffe88,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x9a0));
  thunk_FUN_0046fc82();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffe88,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x9bc));
  thunk_FUN_0046fca7();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffe88,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x9d8));
  thunk_FUN_0046fccc();
  uStack_160 = 0x489a15;
  FUN_007aaa01();
  uStack_160 = 0x489a20;
  FUN_0077f886();
  uStack_160 = 0x489a2d;
  FUN_00789fac();
  uStack_160 = 0x489a3a;
  FUN_0078a786();
  uStack_160 = 0x489a47;
  FUN_00786946();
  uStack_160 = 0x489a54;
  FUN_007877ce();
  uStack_160 = 0x489a61;
  FUN_0079ce3a();
  uStack_160 = 0x489a6e;
  FUN_0079c098();
  uStack_160 = 0x489a7b;
  FUN_0079c0d8();
  if (*(int *)(in_ECX + 0x404) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffe88,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x3f0));
    FUN_007aa285();
  }
  uStack_160 = 0x489ab0;
  thunk_FUN_0049687d();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffe88,"defaultGameControlMap");
  FUN_004f9fcd();
  return 1;
}


