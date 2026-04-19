// Function: FUN_00641650
// Address: 00641650


undefined4 __thiscall
FUN_00641650(int param_1,int param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  piVar2 = (int *)*piVar1;
  while( true ) {
    if (piVar2 == piVar1) {
      return 0;
    }
    if (piVar2[10] == param_2) break;
    FUN_006022e0();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_3,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(piVar2 + 3));
  return 1;
}


