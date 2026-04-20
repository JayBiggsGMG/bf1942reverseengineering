/*
 * Program: BF1942_r.exe
 * Function: FUN_00687619
 * Entry: 00687619
 * Naming: address-based
 */


void FUN_00687619(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_006873f3(param_2);
  if (0 < iVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (iVar1 * 0x20 + 4 + in_ECX),param_1);
  }
  return;
}


