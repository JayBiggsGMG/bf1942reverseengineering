// Function: FUN_005811a0
// Address: 005811a0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_005811a0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          find_last_of(param_2,'\\',*(uint *)npos_exref);
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          find_last_of(param_2,'/',*(uint *)npos_exref);
  if ((int)uVar2 < (int)uVar3) {
    uVar2 = uVar3;
  }
  if (uVar2 != 0xffffffff) {
    cVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            substr(param_2,(uint)local_1c,0);
    std::operator+(param_1,cVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"");
  return param_1;
}


