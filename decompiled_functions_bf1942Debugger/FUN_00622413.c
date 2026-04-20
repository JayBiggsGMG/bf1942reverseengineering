/*
 * Program: BF1942_r.exe
 * Function: FUN_00622413
 * Entry: 00622413
 * Naming: address-based
 */


void FUN_00622413(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  char *_Source;
  int in_ECX;
  size_t sVar1;
  
  sVar1 = 0x100;
  _Source = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (param_1);
  strncpy((char *)(in_ECX + 0x38),_Source,sVar1);
  sVar1 = strlen((char *)(in_ECX + 0x38));
  *(size_t *)(in_ECX + 0x13c) = sVar1;
  return;
}


