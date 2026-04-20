/*
 * Program: BF1942_r.exe
 * Function: FUN_007730e7
 * Entry: 007730e7
 * Naming: address-based
 */


int FUN_007730e7(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_1,
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                *param_2)

{
  int iVar1;
  char *pcVar2;
  ushort *puVar3;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *in_EDX;
  
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_1);
    puVar3 = std::
             basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
             ::c_str(in_EDX);
    iVar1 = FUN_008fda44(puVar3,pcVar2);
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


