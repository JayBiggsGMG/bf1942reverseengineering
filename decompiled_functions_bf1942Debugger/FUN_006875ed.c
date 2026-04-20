/*
 * Program: BF1942_r.exe
 * Function: FUN_006875ed
 * Entry: 006875ed
 * Naming: address-based
 */


void FUN_006875ed(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_006873f3(param_1);
  if (0 < iVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar1 * 0x20 + 4 + in_ECX),0,*(uint *)npos_exref);
  }
  return;
}


