// Function: FUN_005bd900
// Address: 005bd900


void __thiscall
FUN_005bd900(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  
  pbVar2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
            (param_1 + 0x28);
  if (pbVar2 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
  {
    while (bVar1 = std::operator==(pbVar2,param_2), !bVar1) {
      pbVar2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                (pbVar2 + 0x9c);
      if (pbVar2 == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x0) {
        return;
      }
    }
    *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
     (param_1 + 0x1c) = pbVar2;
  }
  return;
}


