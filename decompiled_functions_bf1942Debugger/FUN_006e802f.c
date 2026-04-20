/*
 * Program: BF1942_r.exe
 * Function: FUN_006e802f
 * Entry: 006e802f
 * Naming: address-based
 */


void FUN_006e802f(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,param_1);
  pbVar2 = param_1 + 0x1c;
  pbVar3 = in_ECX + 0x1c;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pbVar3 = *(undefined4 *)pbVar2;
    pbVar2 = pbVar2 + 4;
    pbVar3 = pbVar3 + 4;
  }
  *(undefined2 *)pbVar3 = *(undefined2 *)pbVar2;
  return;
}


