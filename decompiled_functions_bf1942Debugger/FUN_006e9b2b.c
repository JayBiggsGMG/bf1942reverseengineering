/*
 * Program: BF1942_r.exe
 * Function: FUN_006e9b2b
 * Entry: 006e9b2b
 * Naming: address-based
 */


void FUN_006e9b2b(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,param_1);
  pbVar2 = in_ECX + 0x1c;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pbVar2 = *param_2;
    param_2 = param_2 + 1;
    pbVar2 = pbVar2 + 4;
  }
  return;
}


