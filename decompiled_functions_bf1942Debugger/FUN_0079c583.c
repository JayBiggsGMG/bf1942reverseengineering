/*
 * Program: BF1942_r.exe
 * Function: FUN_0079c583
 * Entry: 0079c583
 * Naming: address-based
 */


undefined4
FUN_0079c583(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  bool bVar1;
  
  bVar1 = std::operator<(param_1,param_2);
  if ((!bVar1) &&
     ((bVar1 = std::operator<(param_2,param_1), bVar1 ||
      (*(int *)(param_2 + 0x1c) <= *(int *)(param_1 + 0x1c))))) {
    return 0;
  }
  return 1;
}


