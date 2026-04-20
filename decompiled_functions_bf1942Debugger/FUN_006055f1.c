/*
 * Program: BF1942_r.exe
 * Function: FUN_006055f1
 * Entry: 006055f1
 * Naming: address-based
 */


void FUN_006055f1(undefined4 param_1)

{
  int *piVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  undefined4 in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  piVar1 = (int *)FUN_006308ca(in_EDX,param_1);
  if (piVar1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (in_ECX,"ERROR: Objectname or/and functionname are invalide");
  }
  else {
    pcVar2 = (char *)(**(code **)(*piVar1 + 0x18))();
    pbVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             append(local_20,pcVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,pbVar3);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


