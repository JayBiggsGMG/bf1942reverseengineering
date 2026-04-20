/*
 * Program: BF1942_r.exe
 * Function: FUN_007d140d
 * Entry: 007d140d
 * Naming: address-based
 */


undefined4 FUN_007d140d(void)

{
  undefined4 uVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [20];
  undefined4 uStack_68;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [20];
  undefined4 uStack_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    uStack_4c = 0x7d142e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x24));
    uStack_4c = 0x7d143a;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          **)(in_ECX + 0x28));
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    uStack_68 = 0x7d1456;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_60,local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_7c,local_3c);
    FUN_008148be(uVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  return 0;
}


