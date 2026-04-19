// Function: FUN_00835e90
// Address: 00835e90


undefined4 * __thiscall
FUN_00835e90(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4)

{
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 6));
  param_1[2] = param_2;
  param_1[3] = 1;
  *param_1 = *(undefined4 *)(param_3 + 4);
  param_1[4] = param_4;
  param_1[5] = param_4 / ((uint)*(ushort *)(param_3 + 0xe) * (uint)*(ushort *)(param_3 + 2) *
                          *(int *)(param_3 + 4) >> 3);
  param_1[1] = (uint)*(ushort *)(param_3 + 2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 6),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000010);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000010);
  return param_1;
}


