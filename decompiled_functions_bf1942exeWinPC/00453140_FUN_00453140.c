// Function: FUN_00453140
// Address: 00453140


void __fastcall FUN_00453140(int param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int local_4;
  
  local_4 = param_1;
  FUN_0044e080(&local_4,**(undefined4 **)(param_1 + 0x2534),*(undefined4 **)(param_1 + 0x2534));
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x2534));
  *(undefined4 *)(param_1 + 0x2534) = 0;
  *(undefined4 *)(param_1 + 0x2538) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x24d4));
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (param_1 + 0x2440);
  iVar1 = 0x100;
  do {
    this = this + -0x20;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_005a8fd0();
  return;
}


