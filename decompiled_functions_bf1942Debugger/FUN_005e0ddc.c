/*
 * Program: BF1942_r.exe
 * Function: FUN_005e0ddc
 * Entry: 005e0ddc
 * Naming: address-based
 */


void FUN_005e0ddc(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  undefined4 *puVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,param_1);
  *(undefined4 *)(in_ECX + 0x1c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
  puVar1 = (undefined4 *)thunk_FUN_0041d2fd();
  pbVar3 = in_ECX + 0x24;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pbVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    pbVar3 = pbVar3 + 4;
  }
  return;
}


