// Function: FUN_00728de0
// Address: 00728de0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00728de0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2)

{
  int iVar1;
  
  if (DAT_00a89778 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"");
    return param_1;
  }
  iVar1 = (**(code **)(*DAT_00a89778 + 8))();
  if (iVar1 == -1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"");
    return param_1;
  }
  FUN_00726200(param_1,param_2);
  return param_1;
}


