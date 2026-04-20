/*
 * Program: BF1942_r.exe
 * Function: FUN_00687476
 * Entry: 00687476
 * Naming: address-based
 */


void FUN_00687476(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (((-1 < param_1) && (param_1 < 0x80)) &&
     (iVar1 = param_1 * 0x20 + in_ECX, *(int *)(iVar1 + 0x18) != 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c6ad28,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar1 + 4));
    DAT_00bfe01c = param_1;
  }
  return;
}


