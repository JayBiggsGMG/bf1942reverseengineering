/*
 * Program: BF1942_r.exe
 * Function: FUN_007013e6
 * Entry: 007013e6
 * Naming: address-based
 */


void FUN_007013e6(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (in_ECX,param_1);
  pbVar2 = param_1 + 0x1c;
  pbVar3 = in_ECX + 0x1c;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pbVar3 = *(undefined4 *)pbVar2;
    pbVar2 = pbVar2 + 4;
    pbVar3 = pbVar3 + 4;
  }
  return;
}


