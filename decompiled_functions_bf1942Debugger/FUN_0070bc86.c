/*
 * Program: BF1942_r.exe
 * Function: FUN_0070bc86
 * Entry: 0070bc86
 * Naming: address-based
 */


void FUN_0070bc86(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x2c),param_1);
  uVar1 = (**(code **)(*DAT_00c549cc + 0xc))
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(in_ECX + 0x2c));
  FUN_00701358(uVar1);
  return;
}


