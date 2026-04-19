// Function: FUN_00583e00
// Address: 00583e00


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_00583e00(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  piVar2 = (int *)FUN_005ac750(param_2,&stack0x00000004);
  if (piVar2 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_1,"ERROR: Objectname or/and functionname are invalide");
  }
  else {
    cVar1 = (**(code **)(*piVar2 + 0x3c))();
    if (cVar1 == '\0') {
      pcVar3 = "0";
    }
    else {
      pcVar3 = "1";
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
              (local_1c,pcVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_1c);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return param_1;
}


