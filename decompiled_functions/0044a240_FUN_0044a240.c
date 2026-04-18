// Function: FUN_0044a240
// Address: 0044a240


undefined4 __thiscall FUN_0044a240(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_80 [128];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
  piVar2 = *(int **)(param_1 + 0x71c);
  piVar5 = (int *)*piVar2;
  if (piVar5 != piVar2) {
    while( true ) {
      std::operator<<(local_80,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)(piVar5 + 3));
      if (*(char *)((int)piVar5 + 0x29) == '\0') {
        piVar3 = (int *)piVar5[2];
        if (*(char *)((int)piVar3 + 0x29) == '\0') {
          cVar1 = *(char *)(*piVar3 + 0x29);
          piVar5 = piVar3;
          piVar3 = (int *)*piVar3;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar3 + 0x29);
            piVar5 = piVar3;
            piVar3 = (int *)*piVar3;
          }
        }
        else {
          cVar1 = *(char *)(piVar5[1] + 0x29);
          piVar4 = (int *)piVar5[1];
          piVar3 = piVar5;
          while ((piVar5 = piVar4, cVar1 == '\0' && (piVar3 == (int *)piVar5[2]))) {
            cVar1 = *(char *)(piVar5[1] + 0x29);
            piVar4 = (int *)piVar5[1];
            piVar3 = piVar5;
          }
        }
      }
      if (piVar5 == piVar2) break;
      std::operator<<(local_80,", ");
    }
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_88);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_88);
  return param_2;
}


