/*
 * Program: BF1942_r.exe
 * Function: FUN_006f0771
 * Entry: 006f0771
 * Naming: address-based
 */


undefined4 *
FUN_006f0771(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  bool bVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  if (*(undefined4 **)(in_ECX + 0x10) == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)**(undefined4 **)(in_ECX + 0x10);
  }
  while( true ) {
    if (puVar2 == *(undefined4 **)(in_ECX + 0x10)) {
      return (undefined4 *)0x0;
    }
    bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(puVar2 + 3),param_1);
    if (bVar1) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return puVar2 + 2;
}


