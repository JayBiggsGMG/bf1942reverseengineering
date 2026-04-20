/*
 * Program: BF1942_r.exe
 * Function: FUN_006a595e
 * Entry: 006a595e
 * Naming: address-based
 */


bool FUN_006a595e(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 param_2)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_1);
  if (uVar1 < 5) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0xb0),param_1);
    *(undefined4 *)(in_ECX + 300) = param_2;
    *(undefined4 *)(in_ECX + 0x188) = 180000;
  }
  return uVar1 < 5;
}


