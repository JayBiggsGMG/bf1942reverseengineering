// Function: FUN_00580eb0
// Address: 00580eb0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00580eb0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            char *param_2)

{
  char local_100 [256];
  
  vsprintf(local_100,param_2,&stack0x0000000c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_100);
  return param_1;
}


