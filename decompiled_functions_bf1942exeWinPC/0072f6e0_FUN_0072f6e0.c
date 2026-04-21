// Function: FUN_0072f6e0
// Address: 0072f6e0


undefined4 __fastcall FUN_0072f6e0(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int local_2c;
  int local_28 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  undefined4 local_4;
  
  local_2c = FUN_00672e00(&stack0x00000004);
  if ((local_2c == *(int *)(param_1 + 0x60)) ||
     (bVar1 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)&stack0x00000004,
                             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(local_2c + 0xc)), bVar1)) {
    local_28[0] = *(int *)(param_1 + 0x60);
    piVar4 = local_28;
  }
  else {
    piVar4 = &local_2c;
  }
  if (*piVar4 != *(int *)(param_1 + 0x60)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    return 0;
  }
  iVar2 = FUN_0045baf0(0x28);
  if (iVar2 != 0) {
    FUN_0078bef0(&stack0x00000004);
  }
  uVar3 = FUN_00727470();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000004);
  local_4 = 0;
  piVar4 = (int *)FUN_00720b80(local_28,local_20);
  iVar2 = *piVar4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  *(undefined4 *)(iVar2 + 0x28) = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x3c),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return 1;
}


