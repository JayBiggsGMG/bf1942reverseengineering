/*
 * Program: BF1942_r.exe
 * Function: FUN_007759d7
 * Entry: 007759d7
 * Naming: address-based
 */


bool FUN_007759d7(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 in_EDX;
  
  iVar1 = thunk_FUN_00494e6c(0x14);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_1);
    iVar1 = FUN_008fd686(in_EDX,pcVar2);
  }
  if (iVar1 != 0) {
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_2);
    thunk_FUN_008ff599(iVar1,pcVar2);
  }
  else {
    FUN_00772fd2();
  }
  return iVar1 != 0;
}


