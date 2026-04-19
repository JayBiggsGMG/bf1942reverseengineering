// Function: FUN_007d0a10
// Address: 007d0a10


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_007d0a10(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            uint param_3)

{
  int iVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  
  if (((*(int *)(param_1 + 0x54) != 0) &&
      (param_3 < (uint)(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2))) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x54) + param_3 * 4), iVar1 != 0)) {
    iVar2 = *(int *)(iVar1 + 8);
    if (((iVar2 != 0) && (*(uint *)(param_1 + 8) < (uint)(*(int *)(iVar1 + 0xc) - iVar2 >> 2))) &&
       (pbVar3 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                  (iVar2 + *(uint *)(param_1 + 8) * 4),
       pbVar3 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
       )) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2,pbVar3);
      return param_2;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2,"");
  return param_2;
}


