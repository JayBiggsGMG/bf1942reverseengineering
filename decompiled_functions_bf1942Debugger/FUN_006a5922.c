/*
 * Program: BF1942_r.exe
 * Function: FUN_006a5922
 * Entry: 006a5922
 * Naming: address-based
 */


bool FUN_006a5922(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 param_2)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_1);
  if (uVar1 < 0x21) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0xcc),param_1);
    *(undefined4 *)(in_ECX + 0x130) = param_2;
    *(undefined4 *)(in_ECX + 0x134) = param_2;
  }
  return uVar1 < 0x21;
}


