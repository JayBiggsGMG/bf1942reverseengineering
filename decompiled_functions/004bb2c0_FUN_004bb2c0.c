// Function: FUN_004bb2c0
// Address: 004bb2c0


void FUN_004bb2c0(void)

{
  int iVar1;
  undefined4 in_stack_0000001c;
  undefined1 auStack_c [12];
  
  iVar1 = (**(code **)(*DAT_0097d768 + 0x2c))(&stack0x00000004);
  if (iVar1 != 0) {
    FUN_004bb090(auStack_c,&stack0xffffffec);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000000);
  return;
}


