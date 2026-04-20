/*
 * Program: BF1942_r.exe
 * Function: FUN_00775879
 * Entry: 00775879
 * Naming: address-based
 */


void FUN_00775879(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_164 [20];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_148;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_144;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_140;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_13c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_138;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_134;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_130;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_12c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_11c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x775898;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         FUN_00772f4d();
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7758a0;
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                c_str(this);
  pbStack_130 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0xb07f74;
  pbStack_138 = local_e4;
  pbStack_134 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0xb0c7a8;
  pbStack_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7758b4;
  FUN_00601cbf();
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7758c6;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac,"");
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7758d0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74,"");
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7758da;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7758e4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7758ee;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90,"");
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7758f8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8,"");
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x775902;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x77590f;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100,"");
  iVar1 = *DAT_00c54414;
  pbStack_12c = local_ac;
  pbStack_130 = local_74;
  pbStack_134 = local_3c;
  pbStack_138 = local_20;
  pbStack_13c = local_90;
  pbStack_140 = local_c8;
  pbStack_144 = local_58;
  pbStack_148 = local_100;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_164,local_e4)
  ;
  uStack_14c = thunk_FUN_0047629d(local_11c);
  uStack_150 = 0x775969;
  (**(code **)(iVar1 + 0x20))();
  uStack_150 = 0x775975;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_11c);
  uStack_150 = 0x775981;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100);
  uStack_150 = 0x77598a;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  uStack_150 = 0x775993;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8);
  uStack_150 = 0x77599c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
  uStack_150 = 0x7759a5;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  uStack_150 = 0x7759ae;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  uStack_150 = 0x7759b7;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  uStack_150 = 0x7759c0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
  uStack_150 = 0x7759c7;
  FUN_0077560c();
  uStack_150 = 0x7759d0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4);
  return;
}


