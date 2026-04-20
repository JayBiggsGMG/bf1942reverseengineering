/*
 * Program: BF1942_r.exe
 * Function: FUN_00675c50
 * Entry: 00675c50
 * Naming: address-based
 */


int FUN_00675c50(void)

{
  undefined1 uVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar1 = FUN_00688df6(&DAT_00c6ad44,0,0,0);
    *(undefined1 *)(in_ECX + 0xa4) = uVar1;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) != 1) {
      return 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar1 = FUN_00688df6(local_20,0,0,0);
    *(undefined1 *)(in_ECX + 0xa4) = uVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return in_ECX + 0xa4;
}


