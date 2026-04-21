// Function: FUN_0072b380
// Address: 0072b380


undefined4 FUN_0072b380(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_28 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  undefined4 local_4;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000004);
  local_4 = 0;
  piVar3 = (int *)FUN_00720b80(local_28,local_20);
  iVar1 = *piVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  uVar2 = *(undefined4 *)(iVar1 + 0x28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar2;
}


