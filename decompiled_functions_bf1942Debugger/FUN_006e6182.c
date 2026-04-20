/*
 * Program: BF1942_r.exe
 * Function: FUN_006e6182
 * Entry: 006e6182
 * Naming: address-based
 */


void FUN_006e6182(char *param_1,char *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::reserve
            (in_ECX,(int)param_2 - (int)param_1);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
              (in_ECX,1,*param_1);
  }
  return;
}


