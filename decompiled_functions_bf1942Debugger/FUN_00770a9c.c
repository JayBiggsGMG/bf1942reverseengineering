/*
 * Program: BF1942_r.exe
 * Function: FUN_00770a9c
 * Entry: 00770a9c
 * Naming: address-based
 */


void FUN_00770a9c(undefined4 param_1,undefined4 param_2,int param_3)

{
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  
  if (param_3 != 0) {
    *(undefined **)in_ECX = &DAT_00b8a9c4;
    std::basic_ios<char,struct_std::char_traits<char>_>::
    basic_ios<char,struct_std::char_traits<char>_>
              ((basic_ios<char,struct_std::char_traits<char>_> *)(in_ECX + 0x5c));
  }
  std::basic_istream<char,struct_std::char_traits<char>_>::
  basic_istream<char,struct_std::char_traits<char>_>
            (in_ECX,(basic_streambuf<char,struct_std::char_traits<char>_> *)(in_ECX + 8),false,false
            );
  *(undefined ***)(in_ECX + *(int *)(*(int *)in_ECX + 4)) = &PTR_LAB_00b8a9c0;
  FUN_00770a56(param_1,param_2);
  return;
}


