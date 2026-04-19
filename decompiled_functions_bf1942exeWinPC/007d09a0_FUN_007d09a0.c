// Function: FUN_007d09a0
// Address: 007d09a0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_007d09a0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            uint param_3,uint param_4)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  
  if ((((*(int *)(param_1 + 0x54) != 0) &&
       (param_3 < (uint)(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2))) &&
      (iVar1 = *(int *)(*(int *)(param_1 + 0x54) + param_3 * 4), iVar1 != 0)) &&
     (((*(int *)(iVar1 + 8) != 0 &&
       (param_4 < (uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2))) &&
      (pbVar2 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                 (*(int *)(iVar1 + 8) + param_4 * 4),
      pbVar2 != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
      ))) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2,pbVar2);
    return param_2;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2,"");
  return param_2;
}


