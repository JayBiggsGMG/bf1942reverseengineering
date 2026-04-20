/*
 * Program: BF1942_r.exe
 * Function: FUN_008e52d9
 * Entry: 008e52d9
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_008e52d9(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  
  iVar1 = FUN_008e46cd(param_2);
  if ((iVar1 == 0) ||
     (pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_008e46ee(iVar1,param_3),
     pbVar2 == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0))
  {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"");
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,pbVar2);
  }
  return param_1;
}


