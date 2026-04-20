/*
 * Program: BF1942_r.exe
 * Function: FUN_009156ce
 * Entry: 009156ce
 * Naming: address-based
 */


void FUN_009156ce(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 param_2,basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         param_3,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 param_4)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (in_ECX,param_1);
  in_ECX[0x1c] = param_2;
  in_ECX[0x1d] = param_3;
  in_ECX[0x1e] = param_4;
  return;
}


