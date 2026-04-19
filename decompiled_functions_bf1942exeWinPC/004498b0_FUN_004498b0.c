// Function: FUN_004498b0
// Address: 004498b0


undefined * __thiscall FUN_004498b0(int param_1,char param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x284) != 0) {
    return (undefined *)(param_1 + 0x270);
  }
  if (*(undefined4 **)(param_1 + 0x25c) == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)**(undefined4 **)(param_1 + 0x25c);
  }
  if (piVar3 != *(int **)(param_1 + 0x25c)) {
    do {
      bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)(piVar3 + 2),
                              (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)(param_1 + 0x48c));
      if ((bVar1) && (piVar3[9] == *(int *)(param_1 + 0x4a8))) {
        bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)(piVar3 + 10),
                                (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)(param_1 + 0x4ac));
        if (bVar1) {
          if (*piVar3 != *(int *)(param_1 + 0x25c)) {
            return (undefined *)(*piVar3 + 8);
          }
          break;
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(param_1 + 0x25c));
  }
  if (param_2 != '\0') {
    if (*(int **)(param_1 + 0x25c) == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = **(int **)(param_1 + 0x25c);
    }
    if (iVar2 != *(int *)(param_1 + 0x25c)) {
      return (undefined *)(iVar2 + 8);
    }
  }
  if ((DAT_0097337c & 1) == 0) {
    DAT_0097337c = DAT_0097337c | 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00973340);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00973360);
    _atexit((_func_4879 *)&LAB_008b3d60);
  }
  return &DAT_00973340;
}


