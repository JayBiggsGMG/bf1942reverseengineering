/*
 * Program: BF1942_r.exe
 * Function: FUN_0051ec4a
 * Entry: 0051ec4a
 * Naming: address-based
 */


int FUN_0051ec4a(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 != 0) {
    if (param_1 == 1) {
      return in_ECX + 0x444;
    }
    if (param_1 == 2) {
      return param_2 * 0x44 + 0x488 + in_ECX;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMultiPlayer\\serverAdmin.cpp");
    iVar1 = FUN_006018db(0,local_3c,0x2a3,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Vote error");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return in_ECX + 0x400;
}


