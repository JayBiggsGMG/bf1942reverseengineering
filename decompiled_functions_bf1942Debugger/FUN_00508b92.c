/*
 * Program: BF1942_r.exe
 * Function: FUN_00508b92
 * Entry: 00508b92
 * Naming: address-based
 */


void FUN_00508b92(undefined1 param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  uint _Count;
  char *_Source;
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  *in_ECX = &PTR_LAB_00b3904c;
  *(undefined1 *)((int)in_ECX + 0x31) = param_1;
  _Count = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                     (param_2);
  if (0x20 < (int)_Count) {
    _Count = 0x20;
  }
  *(uint *)((int)in_ECX + 0x2d) = _Count;
  _Source = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (param_2);
  strncpy((char *)(in_ECX + 3),_Source,_Count);
  *(undefined1 *)(*(int *)((int)in_ECX + 0x2d) + 0xc + (int)in_ECX) = 0;
  *(int *)((int)in_ECX + 0x2d) = *(int *)((int)in_ECX + 0x2d) + 1;
  return;
}


