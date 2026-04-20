/*
 * Program: BF1942_r.exe
 * Function: FUN_0068744d
 * Entry: 0068744d
 * Naming: address-based
 */


void FUN_0068744d(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int iVar1;
  
  iVar1 = FUN_006873f3(param_1);
  if (-1 < iVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00c6ad28,param_1);
    DAT_00bfe01c = iVar1;
  }
  return;
}


