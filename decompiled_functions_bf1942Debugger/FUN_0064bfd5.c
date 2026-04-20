/*
 * Program: BF1942_r.exe
 * Function: FUN_0064bfd5
 * Entry: 0064bfd5
 * Naming: address-based
 */


undefined4
FUN_0064bfd5(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_0064bba8(&param_1,param_1);
  if ((param_1 == *(int *)(in_ECX + 8)) || (*(int *)(param_1 + 0x28) != 0)) {
    uVar1 = 0;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(param_1 + 0x2c));
    uVar1 = 1;
  }
  return uVar1;
}


