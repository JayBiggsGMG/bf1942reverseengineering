// Function: FUN_00721ce0
// Address: 00721ce0


void __fastcall FUN_00721ce0(int param_1)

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
      goto LAB_00721d26;
    }
  }
  local_4 = *(int *)(param_1 + 8);
  piVar2 = &local_4;
LAB_00721d26:
  if (*piVar2 == *(int *)(param_1 + 8)) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*piVar2 + 0x28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


