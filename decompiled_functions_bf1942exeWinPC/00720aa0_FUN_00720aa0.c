// Function: FUN_00720aa0
// Address: 00720aa0


void __fastcall FUN_00720aa0(int param_1)

{
  bool bVar1;
  int *piVar2;
  int local_8;
  int local_4;
  
  local_8 = FUN_00672e00(&stack0x00000004);
  if (local_8 != *(int *)(param_1 + 8)) {
    bVar1 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0x00000004,
                           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(local_8 + 0xc));
    if (!bVar1) {
      piVar2 = &local_8;
      goto LAB_00720ae6;
    }
  }
  local_4 = *(int *)(param_1 + 8);
  piVar2 = &local_4;
LAB_00720ae6:
  *(int *)(param_1 + 0x10) = *piVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


