/*
 * Program: BF1942_r.exe
 * Function: FUN_00508b16
 * Entry: 00508b16
 * Naming: address-based
 */


void FUN_00508b16(undefined4 param_1)

{
  uint _Count;
  char *_Source;
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  *in_ECX = &PTR_LAB_00b39034;
  in_ECX[3] = param_1;
  _Count = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                     ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000008);
  if (0x3f < (int)_Count) {
    _Count = 0x3f;
  }
  in_ECX[0x14] = _Count;
  _Source = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000008);
  strncpy((char *)(in_ECX + 4),_Source,_Count);
  *(undefined1 *)(in_ECX[0x14] + 0x10 + (int)in_ECX) = 0;
  in_ECX[0x14] = in_ECX[0x14] + 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


