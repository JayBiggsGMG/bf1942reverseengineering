// Function: FUN_005a2510
// Address: 005a2510


basic_ostream<char,struct_std::char_traits<char>_> * __fastcall
FUN_005a2510(basic_ostream<char,struct_std::char_traits<char>_> *param_1,int *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  
  if (param_2 != (int *)0x0) {
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*param_2 + 0x14))();
    std::operator<<(param_1,pbVar1);
    return param_1;
  }
  std::operator<<(param_1,"No geometry template");
  return param_1;
}


