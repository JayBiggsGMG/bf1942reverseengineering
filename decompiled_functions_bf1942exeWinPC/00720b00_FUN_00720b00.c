// Function: FUN_00720b00
// Address: 00720b00


undefined4 __fastcall FUN_00720b00(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  int local_8;
  int local_4;
  
  local_8 = FUN_00672e00(&stack0x00000004);
  if (local_8 != *(int *)(param_1 + 8)) {
    bVar2 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0x00000004,
                           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(local_8 + 0xc));
    if (!bVar2) {
      piVar3 = &local_8;
      goto LAB_00720b46;
    }
  }
  local_4 = *(int *)(param_1 + 8);
  piVar3 = &local_4;
LAB_00720b46:
  if (*piVar3 == *(int *)(param_1 + 8)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    return 0;
  }
  uVar1 = *(undefined4 *)(*piVar3 + 0x28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar1;
}


