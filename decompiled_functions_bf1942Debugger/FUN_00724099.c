/*
 * Program: BF1942_r.exe
 * Function: FUN_00724099
 * Entry: 00724099
 * Naming: address-based
 */


void FUN_00724099(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  bool bVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  if (*(undefined4 **)(in_ECX + 0x24) == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)**(undefined4 **)(in_ECX + 0x24);
  }
  while( true ) {
    if (puVar2 == *(undefined4 **)(in_ECX + 0x24)) {
      thunk_FUN_0042fe2d(*(undefined4 *)(in_ECX + 0x24),param_1);
      return;
    }
    bVar1 = std::operator==(param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)(puVar2 + 2));
    if (bVar1) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return;
}


