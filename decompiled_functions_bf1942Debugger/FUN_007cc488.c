/*
 * Program: BF1942_r.exe
 * Function: FUN_007cc488
 * Entry: 007cc488
 * Naming: address-based
 */


undefined1 * FUN_007cc488(void)

{
  undefined1 uVar1;
  int in_ECX;
  undefined1 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [24];
  undefined4 uStack_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    uStack_2c = 0x7cc4a3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    puVar2 = (undefined1 *)(in_ECX + 0xa4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_44,local_20);
    FUN_00818b12();
    uVar1 = FUN_0081b491();
    *puVar2 = uVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


