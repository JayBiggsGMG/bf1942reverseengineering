/*
 * Program: BF1942_r.exe
 * Function: FUN_006a58f6
 * Entry: 006a58f6
 * Naming: address-based
 */


bool FUN_006a58f6(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_1);
  if (uVar1 < 0x21) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x94),param_1);
  }
  return uVar1 < 0x21;
}


