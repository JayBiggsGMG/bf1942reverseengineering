// Function: FUN_00723340
// Address: 00723340


undefined1 __thiscall FUN_00723340(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *in_stack_00000020;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((*(int *)(param_1 + 0x40) != *(int *)(param_1 + 0x2c)) && (DAT_00a89cd8 != (int *)0x0)) {
    iVar4 = (**(code **)(*DAT_00a89cd8 + 0x1c))(&stack0x00000004);
    puVar1 = in_stack_00000020;
    if (iVar4 != -1) {
      uStack_8 = *in_stack_00000020;
      uStack_4 = in_stack_00000020[1];
      cVar2 = (**(code **)(*DAT_00a89cd8 + 0x84))(iVar4,&uStack_8);
      if (cVar2 != '\0') {
        uVar3 = FUN_0073c1e0(iVar4,puVar1);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0x00000004);
        return uVar3;
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return 0;
}


