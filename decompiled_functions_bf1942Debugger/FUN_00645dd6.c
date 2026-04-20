/*
 * Program: BF1942_r.exe
 * Function: FUN_00645dd6
 * Entry: 00645dd6
 * Naming: address-based
 */


void FUN_00645dd6(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 param_2,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_3,basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *param_4)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,param_1);
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1c) = param_2;
  FUN_00645dc2();
  FUN_00643d62();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (in_ECX + 0x40,param_3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (in_ECX + 0x5c,param_4);
  return;
}


