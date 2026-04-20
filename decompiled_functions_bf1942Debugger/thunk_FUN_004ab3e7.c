/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ab3e7
 * Entry: 00401a8c
 * Naming: address-based
 */


undefined4
thunk_FUN_004ab3e7(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *param_1)

{
  bool bVar1;
  int in_ECX;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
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
              (abStack_20,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (puVar2 + 2));
    bVar1 = std::operator==(abStack_20,param_1);
    if (bVar1) break;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    puVar2 = (undefined4 *)*puVar2;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  return 1;
}


