/*
 * Program: BF1942_r.exe
 * Function: FUN_00605652
 * Entry: 00605652
 * Naming: address-based
 */


void FUN_00605652(void)

{
  char cVar1;
  int *piVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  undefined4 in_EDX;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  piVar2 = (int *)FUN_006308ca(in_EDX,&stack0x00000004);
  if (piVar2 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (in_ECX,"ERROR: Objectname or/and functionname are invalide");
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
              (local_20,pcVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,local_20);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


