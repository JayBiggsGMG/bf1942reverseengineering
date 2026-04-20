/*
 * Program: BF1942_r.exe
 * Function: FUN_007c1c4a
 * Entry: 007c1c4a
 * Naming: address-based
 */


undefined1 FUN_007c1c4a(void)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_140 [8];
  undefined4 uStack_138;
  undefined4 uStack_134;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_130;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMenu\\CommonControls.cpp");
  pbStack_130 = local_3c;
  uVar3 = 0;
  uStack_134 = 0;
  uStack_138 = 0x7c1c8f;
  iVar4 = FUN_006018db();
  pbStack_130 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7c1c9e;
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                  "loadCommonControls");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  FUN_0079b683();
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00772f4d();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,pbVar5);
  pbStack_130 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x7c1cec;
  bVar1 = std::operator!=(local_20,"Default");
  if (bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_140,"Default");
    FUN_00772d70();
    cVar2 = FUN_007c1972();
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_140,local_20);
      FUN_00772d70();
      goto LAB_007c1d56;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_140,local_20)
  ;
  FUN_00772d70();
  uVar3 = FUN_007c1972();
LAB_007c1d56:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar3;
}


