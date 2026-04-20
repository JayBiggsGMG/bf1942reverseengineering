/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00473362
 * Entry: 0040634d
 * Naming: address-based
 */


undefined4 thunk_FUN_00473362(void)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  
  bVar1 = std::operator==(in_ECX,in_EDX);
  if (((bVar1) && (*(int *)(in_ECX + 0x1c) == *(int *)(in_EDX + 0x1c))) &&
     (bVar1 = std::operator==(in_ECX + 0x20,in_EDX + 0x20), bVar1)) {
    return 1;
  }
  return 0;
}


