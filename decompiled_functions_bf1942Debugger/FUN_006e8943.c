/*
 * Program: BF1942_r.exe
 * Function: FUN_006e8943
 * Entry: 006e8943
 * Naming: address-based
 */


undefined4 *
FUN_006e8943(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  int in_ECX;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_1);
  FUN_00602001();
  if (*(undefined4 **)(in_ECX + 0x50) == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)**(undefined4 **)(in_ECX + 0x50);
  }
  while( true ) {
    if (puVar2 == *(undefined4 **)(in_ECX + 0x50)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return (undefined4 *)0x0;
    }
    cVar1 = FUN_00601d45();
    if (cVar1 != '\0') break;
    puVar2 = (undefined4 *)*puVar2;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return puVar2 + 2;
}


