/*
 * Program: BF1942_r.exe
 * Function: FUN_00622b96
 * Entry: 00622b96
 * Naming: address-based
 */


undefined4
FUN_00622b96(undefined4 param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  undefined4 *puVar3;
  
  iVar2 = FUN_006227ea(param_1);
  puVar3 = *(undefined4 **)(*in_ECX + iVar2 * 4);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    cVar1 = FUN_00574eba(puVar3 + 1,param_1);
    if (cVar1 != '\0') break;
    puVar3 = (undefined4 *)*puVar3;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(puVar3 + 8));
  return 1;
}


