/*
 * Program: BF1942_r.exe
 * Function: FUN_0074f63b
 * Entry: 0074f63b
 * Naming: address-based
 */


void FUN_0074f63b(float param_1)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((param_1 < 0.0) || (1.0 < param_1)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendNullD\\NullDRendererStates.cpp");
    iVar1 = FUN_006018db(4,local_3c,0x94,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Cannot set lod percent above 1 or below 0");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  *(float *)(in_ECX + 0x10c) = param_1;
  return;
}


