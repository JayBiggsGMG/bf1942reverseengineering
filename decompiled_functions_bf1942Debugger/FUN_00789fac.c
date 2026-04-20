/*
 * Program: BF1942_r.exe
 * Function: FUN_00789fac
 * Entry: 00789fac
 * Naming: address-based
 */


undefined4 FUN_00789fac(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20c [20];
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1f0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1ec;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1e8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1e4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1e0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1dc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1d8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"BFMenu\\SoundOptions.cpp");
  pbStack_1d8 = local_20;
  pbStack_1dc = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  pbStack_1e0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x789ff3;
  iVar2 = FUN_006018db();
  pbStack_1d8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x78a002;
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "loadSoundOptions");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  iVar2 = *DAT_00c54414;
  pbStack_1d8 = local_74;
  pbStack_1dc = local_c8;
  pbStack_1e0 = local_58;
  pbStack_1e4 = local_90;
  pbStack_1e8 = local_e4;
  pbStack_1ec = local_20;
  pbStack_1f0 = local_3c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20c,"Settings/Sound.con");
  uStack_1f4 = thunk_FUN_0047629d(local_100);
  uStack_1f8 = 0x78a0c9;
  uVar1 = (**(code **)(iVar2 + 0x20))();
  uStack_1f8 = 0x78a0d7;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100);
  uStack_1f8 = 0x78a0e0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  uStack_1f8 = 0x78a0e9;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  uStack_1f8 = 0x78a0f2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4);
  uStack_1f8 = 0x78a0fb;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
  uStack_1f8 = 0x78a104;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  uStack_1f8 = 0x78a10d;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8);
  uStack_1f8 = 0x78a116;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  uStack_1f8 = 0x78a11f;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
  uStack_1f8 = 0x78a12a;
  iVar2 = (**(code **)(*DAT_00c6aea0 + 0x1c))();
  *(int *)(in_ECX + 0x30) = iVar2;
  *(int *)(in_ECX + 0x30) = iVar2 + -1;
  *(bool *)(in_ECX + 0x34) = 1 < iVar2;
  return CONCAT31((int3)((uint)(iVar2 + -1) >> 8),uVar1);
}


