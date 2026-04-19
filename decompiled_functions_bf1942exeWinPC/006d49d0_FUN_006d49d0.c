// Function: FUN_006d49d0
// Address: 006d49d0


undefined4 * __fastcall FUN_006d49d0(undefined4 *param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  
  *param_1 = &PTR_FUN_0092393c;
  param_1[1] = 0;
  param_1[2] = 1;
  param_1[3] = 2;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (param_1 + 8);
  iVar1 = 10;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    this = this + 0x1c;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return param_1;
}


