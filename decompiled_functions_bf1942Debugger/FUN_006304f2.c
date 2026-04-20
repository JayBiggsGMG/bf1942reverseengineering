/*
 * Program: BF1942_r.exe
 * Function: FUN_006304f2
 * Entry: 006304f2
 * Naming: address-based
 */


undefined4
FUN_006304f2(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  bool bVar1;
  int iVar2;
  int *in_ECX;
  undefined4 *puVar3;
  
  iVar2 = FUN_006019c1(param_1);
  puVar3 = *(undefined4 **)(*in_ECX + iVar2 * 4);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)(puVar3 + 1),param_1);
    if (bVar1) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(puVar3 + 8));
  return 1;
}


