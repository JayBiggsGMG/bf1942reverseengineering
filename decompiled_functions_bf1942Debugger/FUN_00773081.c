/*
 * Program: BF1942_r.exe
 * Function: FUN_00773081
 * Entry: 00773081
 * Naming: address-based
 */


int FUN_00773081(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_1,
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_1);
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(in_EDX);
    iVar1 = FUN_008fd885(pcVar3,pcVar2);
  }
  if (iVar1 == 0) {
    FUN_00772fd2();
    iVar1 = 0;
  }
  else {
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_2);
    thunk_FUN_008ff599(iVar1,pcVar2);
  }
  return iVar1;
}


