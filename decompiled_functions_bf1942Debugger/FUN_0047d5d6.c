/*
 * Program: BF1942_r.exe
 * Function: FUN_0047d5d6
 * Entry: 0047d5d6
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0047d5d6(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            uint param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (param_2 < *(uint *)(in_ECX + 0x260)) {
    puVar1 = (undefined4 *)0x0;
    if (*(undefined4 **)(in_ECX + 0x25c) != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x25c);
    }
    for (; param_2 != 0; param_2 = param_2 - 1) {
      puVar1 = (undefined4 *)*puVar1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(puVar1 + 2));
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"");
  }
  return param_1;
}


