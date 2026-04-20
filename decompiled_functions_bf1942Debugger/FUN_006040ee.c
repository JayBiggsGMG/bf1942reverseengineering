/*
 * Program: BF1942_r.exe
 * Function: FUN_006040ee
 * Entry: 006040ee
 * Naming: address-based
 */


void FUN_006040ee(float param_1,undefined4 param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((param_1 < -1.0) || (1.0 < param_1)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\engine\\io\\BitStream.inl");
    iVar1 = FUN_006018db(0,local_3c,0xb8,local_20);
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "float value out of range (-1, 1): ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,param_1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    *(undefined1 *)(in_ECX + 0x20) = 1;
    *(undefined4 *)(in_ECX + 0x24) = 4;
  }
  else {
    FUN_00603c68((param_1 + 1.0) * 0.5,param_2);
  }
  return;
}


