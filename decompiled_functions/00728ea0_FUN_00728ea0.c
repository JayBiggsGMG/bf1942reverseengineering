// Function: FUN_00728ea0
// Address: 00728ea0


void FUN_00728ea0(void)

{
  int iVar1;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 uStack_c;
  
  iVar1 = (**(code **)(*DAT_00a89778 + 0x4c))();
  if (iVar1 == -1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000000);
    return;
  }
  uStack_c = in_stack_00000020;
  (**(code **)(*DAT_00a78610 + 0x20))(iVar1,in_stack_0000001c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_c);
  return;
}


