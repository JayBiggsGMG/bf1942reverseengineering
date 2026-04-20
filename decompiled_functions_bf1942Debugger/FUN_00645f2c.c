/*
 * Program: BF1942_r.exe
 * Function: FUN_00645f2c
 * Entry: 00645f2c
 * Naming: address-based
 */


void FUN_00645f2c(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  bool bVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  
  pbVar2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
            (in_ECX + 0x28);
  while( true ) {
    if (pbVar2 == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0) {
      return;
    }
    bVar1 = std::operator==(pbVar2,param_1);
    if (bVar1) break;
    pbVar2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (pbVar2 + 0x9c);
  }
  *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)(in_ECX + 0x1c)
       = pbVar2;
  return;
}


