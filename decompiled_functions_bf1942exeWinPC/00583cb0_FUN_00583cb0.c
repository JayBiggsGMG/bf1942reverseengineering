// Function: FUN_00583cb0
// Address: 00583cb0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_00583cb0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  piVar1 = (int *)FUN_005ac750(param_2,param_3);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x24))();
    if (iVar2 != 0) {
      pcVar3 = (char *)(**(code **)(*piVar1 + 0x1c))(0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                (local_1c,pcVar3);
      iVar4 = 1;
      if (1 < iVar2) {
        do {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                    (local_1c," ");
          pcVar3 = (char *)(**(code **)(*piVar1 + 0x1c))(iVar4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
                    (local_1c,pcVar3);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar2);
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    return param_1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (param_1,"ERROR: Objectname or/and functionname are invalide");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}


