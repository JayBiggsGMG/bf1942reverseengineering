/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047a000
 * Entry: 00402d79
 * Naming: address-based
 */


void thunk_FUN_0047a000(void)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_208 [20];
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1ec;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1e8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1e4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1e0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1dc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1d8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1d4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20,"BFMainNewRend\\Setup.cpp");
  pbStack_1d4 = abStack_20;
  pbStack_1d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  pbStack_1dc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x47a046;
  iVar1 = FUN_006018db();
  pbStack_1d4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x47a055;
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "Setup::loadAdminSettings");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  *(undefined1 *)(in_ECX + 0x738) = 0;
  *(undefined1 *)(in_ECX + 0x778) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ac,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_90,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c,"");
  iVar1 = *DAT_00c54414;
  pbStack_1d4 = abStack_74;
  pbStack_1d8 = abStack_c8;
  pbStack_1dc = abStack_58;
  pbStack_1e0 = abStack_90;
  pbStack_1e4 = abStack_e4;
  pbStack_1e8 = abStack_20;
  pbStack_1ec = abStack_3c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_208,"Settings/AdminSettings.con");
  uStack_1f0 = thunk_FUN_0047629d(abStack_100);
  uStack_1f4 = 0x47a126;
  (**(code **)(iVar1 + 0x20))();
  uStack_1f4 = 0x47a132;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_100);
  uStack_1f4 = 0x47a13b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  uStack_1f4 = 0x47a144;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  uStack_1f4 = 0x47a14d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
  uStack_1f4 = 0x47a156;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_90);
  uStack_1f4 = 0x47a15f;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
  uStack_1f4 = 0x47a168;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8);
  uStack_1f4 = 0x47a171;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74);
  uStack_1f4 = 0x47a17a;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ac);
  return;
}


