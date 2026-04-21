// Function: FUN_00723220
// Address: 00723220


undefined4 __fastcall FUN_00723220(int param_1)

{
  bool bVar1;
  int *piVar2;
  int local_8;
  int local_4;
  
  local_8 = FUN_00672e00(&stack0x00000004);
  if (local_8 != *(int *)(param_1 + 0x2c)) {
    bVar1 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0x00000004,
                           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(local_8 + 0xc));
    if (!bVar1) {
      piVar2 = &local_8;
      goto LAB_00723266;
    }
  }
  local_4 = *(int *)(param_1 + 0x2c);
  piVar2 = &local_4;
LAB_00723266:
  if (*piVar2 == *(int *)(param_1 + 0x2c)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    return 0;
  }
  FUN_0073e9e0(*(undefined4 *)(*piVar2 + 0x28));
  FUN_0073ea20(*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x28));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return 1;
}


