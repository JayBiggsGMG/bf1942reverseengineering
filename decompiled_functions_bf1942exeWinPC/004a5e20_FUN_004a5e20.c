// Function: FUN_004a5e20
// Address: 004a5e20


undefined4 * __thiscall FUN_004a5e20(undefined4 *param_1,undefined4 param_2)

{
  uint _Count;
  char *_Source;
  
  param_1[2] = 0;
  *param_1 = &PTR_LAB_008db518;
  param_1[3] = param_2;
  _Count = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                     ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000008);
  if (0x3f < (int)_Count) {
    _Count = 0x3f;
  }
  param_1[0x14] = _Count;
  _Source = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000008);
  strncpy((char *)(param_1 + 4),_Source,_Count);
  *(undefined1 *)(param_1[0x14] + 0x10 + (int)param_1) = 0;
  param_1[0x14] = param_1[0x14] + 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return param_1;
}


