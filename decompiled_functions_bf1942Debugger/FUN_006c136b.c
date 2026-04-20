/*
 * Program: BF1942_r.exe
 * Function: FUN_006c136b
 * Entry: 006c136b
 * Naming: address-based
 */


undefined4
FUN_006c136b(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2)

{
  bool bVar1;
  int *in_ECX;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(*in_ECX + param_2 * 4);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(puVar2 + 1),param_1);
    if (bVar1) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return 1;
}


