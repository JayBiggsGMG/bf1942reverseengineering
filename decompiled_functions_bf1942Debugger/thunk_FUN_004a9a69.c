/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a9a69
 * Entry: 004092b9
 * Naming: address-based
 */


void thunk_FUN_004a9a69(void)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_224 [20];
  undefined4 uStack_210;
  undefined4 uStack_20c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_208;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_204;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_200;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1f8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1f4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1f0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_11c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  *(undefined1 *)(in_ECX + 0x154) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20,"BFMainNewRend\\MenuMapNode.cpp");
  pbStack_1f0 = abStack_20;
  pbStack_1f4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  pbStack_1f8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x4a9ab6;
  iVar1 = FUN_006018db();
  pbStack_1f0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x4a9ac5;
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "loadBuddyList");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  FUN_00772f4d();
  pbStack_1f0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0xb07f74;
  pbStack_1f8 = abStack_c8;
  pbStack_1f4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0xb0c7a8;
  pbStack_1fc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x4a9b16;
  FUN_00601cbf();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_90,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ac,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_100,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c,"");
  iVar1 = *DAT_00c54414;
  pbStack_1f0 = abStack_74;
  pbStack_1f4 = abStack_58;
  pbStack_1f8 = abStack_ac;
  pbStack_1fc = abStack_e4;
  pbStack_200 = abStack_100;
  pbStack_204 = abStack_20;
  pbStack_208 = abStack_3c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_224,abStack_c8);
  uStack_20c = thunk_FUN_0047629d(abStack_11c);
  uStack_210 = 0x4a9bc6;
  (**(code **)(iVar1 + 0x20))();
  uStack_210 = 0x4a9bd2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_11c);
  uStack_210 = 0x4a9bdb;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  uStack_210 = 0x4a9be4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  uStack_210 = 0x4a9bf0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_100);
  uStack_210 = 0x4a9bf9;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e4);
  uStack_210 = 0x4a9c02;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ac);
  uStack_210 = 0x4a9c0b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
  uStack_210 = 0x4a9c14;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74);
  uStack_210 = 0x4a9c1d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_90);
  *(undefined1 *)(in_ECX + 0x154) = 0;
  uStack_210 = 0x4a9c2d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_c8);
  return;
}


