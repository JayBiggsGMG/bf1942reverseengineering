/*
 * Program: BF1942_r.exe
 * Function: FUN_0078b907
 * Entry: 0078b907
 * Naming: address-based
 */


undefined4 FUN_0078b907(void)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_124 [12];
  undefined4 uStack_118;
  undefined4 uStack_114;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_110;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMenu\\LoadMenu.cpp");
  pbStack_110 = local_3c;
  uStack_114 = 0;
  uStack_118 = 0x78b94b;
  iVar1 = FUN_006018db();
  pbStack_110 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x78b95a;
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "CancelLoading");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  *(undefined1 *)(DAT_00c1c248 + 300) = 1;
  *(undefined4 *)(DAT_00c1de90 + 0x100) = 0;
  FUN_0077be22();
  FUN_0077c7a9();
  *(undefined4 *)(in_ECX + 0x4c) = 0xffffffff;
  *(undefined1 *)(in_ECX + 0xb6) = 0;
  *(undefined4 *)(DAT_00c1de90 + 600) = 0;
  *(undefined4 *)(DAT_00c1de90 + 0x6dc) = 0xffffffff;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_124,"Default");
  FUN_0090cc95();
  FUN_0078b179();
  *(undefined4 *)(DAT_00c1de90 + 0x2a8) = 0;
  *(undefined4 *)(DAT_00c1de90 + 0x19c) = 2;
  iVar1 = DAT_00c1de90;
  *(undefined4 *)(DAT_00c1de90 + 0x1c4) = 0x40000000;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


