/*
 * Program: BF1942_r.exe
 * Function: FUN_00605541
 * Entry: 00605541
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00605541(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 in_EDX;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  piVar1 = (int *)FUN_006308ca(in_EDX,param_1);
  if (piVar1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_8,"ERROR: Objectname or/and functionname are invalide");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x24))();
    if (iVar2 != 0) {
      pcVar3 = (char *)(**(code **)(*piVar1 + 0x1c))(0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                (local_24,pcVar3);
      iVar4 = 1;
      if (1 < iVar2) {
        do {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                    (local_24," ");
          pcVar3 = (char *)(**(code **)(*piVar1 + 0x1c))(iVar4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                    (local_24,pcVar3);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar2);
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8,local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  return local_8;
}


