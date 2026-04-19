// Function: FUN_008bc9a0
// Address: 008bc9a0


void FUN_008bc9a0(void)

{
  int **this;
  int iVar1;
  
  if (DAT_009bfcec != (int *)0x0) {
    (**(code **)(*DAT_009bfcec + 4))();
  }
  this = &DAT_009bfcec;
  iVar1 = 0x80;
  do {
    this = (int **)((int)this + -0x20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)this)
    ;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


