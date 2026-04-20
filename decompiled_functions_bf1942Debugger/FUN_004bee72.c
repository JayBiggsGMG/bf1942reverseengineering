/*
 * Program: BF1942_r.exe
 * Function: FUN_004bee72
 * Entry: 004bee72
 * Naming: address-based
 */


undefined4 FUN_004bee72(int *param_1,int *param_2)

{
  bool bVar1;
  
  if (*param_1 < *param_2) {
    return 1;
  }
  if ((*param_1 <= *param_2) &&
     (bVar1 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(param_1 + 1),
                             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(param_2 + 1)), bVar1)) {
    return 1;
  }
  return 0;
}


