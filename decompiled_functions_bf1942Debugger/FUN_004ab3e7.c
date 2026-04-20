/*
 * Program: BF1942_r.exe
 * Function: FUN_004ab3e7
 * Entry: 004ab3e7
 * Naming: address-based
 */


undefined4
FUN_004ab3e7(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  bool bVar1;
  int in_ECX;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(undefined4 **)(in_ECX + 0x14c) == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)**(undefined4 **)(in_ECX + 0x14c);
  }
  while( true ) {
    if (puVar2 == *(undefined4 **)(in_ECX + 0x14c)) {
      return 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(puVar2 + 2));
    bVar1 = std::operator==(local_20,param_1);
    if (bVar1) break;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    puVar2 = (undefined4 *)*puVar2;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return 1;
}


