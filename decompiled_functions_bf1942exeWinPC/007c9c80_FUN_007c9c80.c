// Function: FUN_007c9c80
// Address: 007c9c80


void __fastcall
FUN_007c9c80(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x1c));
  }
                    /* WARNING: Could not recover jumptable at 0x007c9c96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1);
  return;
}


