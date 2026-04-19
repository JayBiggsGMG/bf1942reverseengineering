// Function: FUN_005f7620
// Address: 005f7620


void __fastcall FUN_005f7620(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar1;
  
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (param_1 + 4);
  iVar1 = 0x80;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
              (this,0,*(uint *)npos_exref);
    this = this + 0x20;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


