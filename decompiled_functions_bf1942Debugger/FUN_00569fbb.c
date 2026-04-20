/*
 * Program: BF1942_r.exe
 * Function: FUN_00569fbb
 * Entry: 00569fbb
 * Naming: address-based
 */


void FUN_00569fbb(int param_1,int param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = FUN_006ae1e5();
  if (iVar1 != 0) {
    if ((param_2 < 0) || (iVar1 = FUN_006af71c(param_2), iVar1 != 0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"WorldObjTemplBF\\BFSoldier.cpp");
      iVar1 = FUN_006018db(4,local_3c,0x13ae,local_20);
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "default init state not found: ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,param_2);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    else if ((-1 < param_1) && (param_1 < 2)) {
      *(int *)(in_ECX + 0x278 + param_1 * 4) = param_2;
    }
  }
  return;
}


