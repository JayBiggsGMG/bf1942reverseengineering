// Function: FUN_008b4ac0
// Address: 008b4ac0


void FUN_008b4ac0(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar1;
  
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         &DAT_0097d0e8;
  iVar1 = 8;
  do {
    this = this + -0x1c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


