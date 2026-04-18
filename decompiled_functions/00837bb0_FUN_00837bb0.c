// Function: FUN_00837bb0
// Address: 00837bb0


int __fastcall FUN_00837bb0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1] + -1;
  param_1[1] = iVar1;
  if (iVar1 < 1) {
    if (param_1[7] != 0) {
      FUN_0045bb60(param_1[7]);
      param_1[7] = 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0xb),"");
    *param_1 = &PTR_FUN_0094bacc;
    if (param_1[7] != 0) {
      FUN_0045bb60(param_1[7]);
      param_1[7] = 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0xb));
    FUN_008386d0();
    FUN_0045bb60(param_1);
    iVar1 = 0;
  }
  return iVar1;
}


