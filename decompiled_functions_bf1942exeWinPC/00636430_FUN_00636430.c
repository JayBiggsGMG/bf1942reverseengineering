// Function: FUN_00636430
// Address: 00636430


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_00636430(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  _String_val<char,class_std::allocator<char>_> local_1c [28];
  
  std::_String_val<char,class_std::allocator<char>_>::_String_val<char,class_std::allocator<char>_>
            (local_1c,param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             local_1c,false);
  FUN_00635e80(param_4,param_5,param_5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::replace
            (param_1,param_2,param_3,local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             local_1c);
  return param_1;
}


