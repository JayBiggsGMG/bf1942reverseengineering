// Function: FUN_006d4a20
// Address: 006d4a20


void __fastcall FUN_006d4a20(undefined4 *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar1;
  
  *param_1 = &PTR_FUN_0092393c;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (param_1 + 0x4e);
  iVar1 = 10;
  do {
    this = this + -0x1c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_0069b2d0();
  return;
}


