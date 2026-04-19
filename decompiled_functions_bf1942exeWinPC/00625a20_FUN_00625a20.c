// Function: FUN_00625a20
// Address: 00625a20


void __fastcall
FUN_00625a20(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x20));
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
                    /* WARNING: Could not recover jumptable at 0x00625a4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1);
  return;
}


