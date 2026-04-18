// Function: FUN_0056fb10
// Address: 0056fb10


void __thiscall FUN_0056fb10(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  int in_stack_00000020;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if ((-1 < in_stack_00000020) && (in_stack_00000020 < *(int *)(param_1 + 500))) {
    if (*(int *)(param_1 + 0x1e8) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x1ec) - *(int *)(param_1 + 0x1e8) >> 2;
    }
    if (in_stack_00000020 < iVar3) {
      iVar3 = in_stack_00000020 * 4;
      cVar2 = FUN_00580f50();
      if (cVar2 == '\0') {
        iVar1 = *DAT_009a99d8;
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           (local_1c,"texture/");
        uVar5 = std::operator+(local_38,pbVar4);
        uVar5 = (**(code **)(iVar1 + 0x10))(uVar5);
        FUN_006414e0(uVar5);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (*(int *)(iVar3 + *(int *)(param_1 + 0x1e8)) + 0xc),
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000004);
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


