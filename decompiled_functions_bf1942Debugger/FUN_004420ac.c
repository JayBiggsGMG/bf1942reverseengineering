/*
 * Program: BF1942_r.exe
 * Function: FUN_004420ac
 * Entry: 004420ac
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * FUN_004420ac(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [20];
  undefined4 uStack_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (in_ECX + 0xa4);
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             thunk_FUN_00471f53();
    uStack_2c = 0x4420dd;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (this,pbVar1);
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      uStack_2c = 0x4420f2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            **)(in_ECX + 0x20));
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_40,local_20);
      thunk_FUN_00471f2e();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  }
  return this;
}


