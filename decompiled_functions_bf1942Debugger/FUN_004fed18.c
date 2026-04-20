/*
 * Program: BF1942_r.exe
 * Function: FUN_004fed18
 * Entry: 004fed18
 * Naming: address-based
 */


int FUN_004fed18(uint param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((param_1 == 0) || (2 < param_1)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFScoreSystem\\ScoreManager.cpp");
    iVar1 = FUN_006018db(4,local_3c,0x99,local_20);
    uVar2 = param_1;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "TBM: Incorrect team number ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return param_1 * 0x50 + 0x10 + in_ECX;
}


