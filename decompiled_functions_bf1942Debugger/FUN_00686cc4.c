/*
 * Program: BF1942_r.exe
 * Function: FUN_00686cc4
 * Entry: 00686cc4
 * Naming: address-based
 */


void FUN_00686cc4(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (in_ECX,param_1);
  in_ECX[0x1c] = param_1[0x1c];
  return;
}


