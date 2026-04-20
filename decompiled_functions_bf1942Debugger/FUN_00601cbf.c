/*
 * Program: BF1942_r.exe
 * Function: FUN_00601cbf
 * Entry: 00601cbf
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00601cbf(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            char *param_2)

{
  char local_104 [256];
  
  vsprintf(local_104,param_2,&stack0x0000000c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_104);
  return param_1;
}


