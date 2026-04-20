/*
 * Program: BF1942_r.exe
 * Function: FUN_00674e10
 * Entry: 00674e10
 * Naming: address-based
 */


undefined1 * FUN_00674e10(void)

{
  undefined1 uVar1;
  int in_ECX;
  undefined1 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"object/")
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"ObjectTemplates.con");
    puVar2 = (undefined1 *)(in_ECX + 0xa4);
    uVar1 = FUN_0068a40d(local_20,local_3c);
    *puVar2 = uVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  else {
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


