// Function: FUN_0072aaa0
// Address: 0072aaa0


void FUN_0072aaa0(void)

{
  int iVar1;
  int *piVar2;
  undefined1 local_28 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  undefined4 local_4;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000004);
  local_4 = 0;
  piVar2 = (int *)FUN_00720b80(local_28,local_20);
  iVar1 = *piVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (*(int *)(iVar1 + 0x28) != 0) {
    (**(code **)(*DAT_00a78610 + 0x28))(*(int *)(iVar1 + 0x28));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


