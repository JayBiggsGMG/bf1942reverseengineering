/*
 * Program: BF1942_r.exe
 * Function: FUN_00584dd5
 * Entry: 00584dd5
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * FUN_00584dd5(void)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar1 = FUN_0057b9dd();
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xa4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(iVar1 + 0x78));
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            **)(in_ECX + 0x20));
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      pbVar2 = local_20;
      FUN_0057b9dd(pbVar2);
      FUN_00584e49(pbVar2);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  }
  return pbVar2;
}


