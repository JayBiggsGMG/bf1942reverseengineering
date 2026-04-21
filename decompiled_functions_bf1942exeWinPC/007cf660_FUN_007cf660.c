// Function: FUN_007cf660
// Address: 007cf660


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_007cf660(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)(param_1 + 0x1c));
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)(param_1 + 0x1c),
              (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)&stack0x00000004);
  *(undefined4 *)(param_1 + 0x3c) = in_stack_00000020;
  *(undefined4 *)(param_1 + 0x44) = in_stack_00000028;
  *(undefined4 *)(param_1 + 0x48) = in_stack_0000002c;
  *(undefined4 *)(param_1 + 0x40) = in_stack_00000024;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  param_1[0x60] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  param_1[0x61] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0;
  param_1[0x38] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x1;
  *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x80) = 0;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x00000004);
  return param_1;
}


