// Function: FUN_008beb60
// Address: 008beb60


void FUN_008beb60(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar1;
  
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         &DAT_00a723d0;
  iVar1 = 8;
  do {
    this = this + -0x1c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


