// Function: FUN_004a5e90
// Address: 004a5e90


undefined4 * __thiscall
FUN_004a5e90(undefined4 *param_1,undefined1 param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  uint _Count;
  char *_Source;
  
  param_1[2] = 0;
  *param_1 = &PTR_LAB_008db530;
  *(undefined1 *)((int)param_1 + 0x31) = param_2;
  _Count = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                     (param_3);
  if (0x20 < (int)_Count) {
    _Count = 0x20;
  }
  *(uint *)((int)param_1 + 0x2d) = _Count;
  _Source = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (param_3);
  strncpy((char *)(param_1 + 3),_Source,_Count);
  *(undefined1 *)(*(int *)((int)param_1 + 0x2d) + 0xc + (int)param_1) = 0;
  *(int *)((int)param_1 + 0x2d) = *(int *)((int)param_1 + 0x2d) + 1;
  return param_1;
}


