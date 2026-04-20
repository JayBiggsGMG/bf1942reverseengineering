/*
 * Program: BF1942_r.exe
 * Function: FUN_00601f37
 * Entry: 00601f37
 * Naming: address-based
 */


void FUN_00601f37(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          find_last_of(in_EDX,'\\',*(uint *)npos_exref);
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          find_last_of(in_EDX,'/',*(uint *)npos_exref);
  if ((int)uVar2 < (int)uVar3) {
    uVar2 = uVar3;
  }
  if (uVar2 == 0xffffffff) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,"");
  }
  else {
    cVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            substr(in_EDX,(uint)local_20,0);
    std::operator+(in_ECX,cVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return;
}


