/*
 * Program: BF1942_r.exe
 * Function: FUN_006f8fb3
 * Entry: 006f8fb3
 * Naming: address-based
 */


undefined4
FUN_006f8fb3(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x1c);
  piVar2 = (int *)*piVar1;
  while( true ) {
    if (piVar2 == piVar1) {
      return 0;
    }
    if (piVar2[10] == param_1) break;
    FUN_006f837a();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(piVar2 + 3));
  return 1;
}


