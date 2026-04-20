/*
 * Program: BF1942_r.exe
 * Function: FUN_00530225
 * Entry: 00530225
 * Naming: address-based
 */


undefined1 * FUN_00530225(void)

{
  undefined1 uVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"level/players.con");
    uVar1 = (**(code **)(*DAT_00c285dc + 0x4c))(local_20);
  }
  else {
    if (*(int *)(in_ECX + 0x1c) != 1) {
      return (undefined1 *)0x0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x20));
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar1 = (**(code **)(*DAT_00c285dc + 0x4c))(local_20);
  }
  *(undefined1 *)(in_ECX + 0xa4) = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return (undefined1 *)(in_ECX + 0xa4);
}


