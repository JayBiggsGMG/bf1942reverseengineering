// Function: FUN_007240c0
// Address: 007240c0


undefined4 __thiscall FUN_007240c0(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 *puVar4;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  int in_stack_00000030;
  undefined4 in_stack_00000034;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int local_8;
  int local_4;
  
  local_8 = FUN_00672e00(&stack0x00000004);
  if (local_8 != *(int *)(param_1 + 0x2c)) {
    bVar1 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0x00000004,
                           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(local_8 + 0xc));
    if (!bVar1) {
      piVar3 = &local_8;
      goto LAB_00724106;
    }
  }
  local_4 = *(int *)(param_1 + 0x2c);
  piVar3 = &local_4;
LAB_00724106:
  if (*piVar3 != *(int *)(param_1 + 0x2c)) {
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    return 0;
  }
  iVar2 = FUN_0045baf0(0x1c8);
  if (iVar2 != 0) {
    iVar2 = FUN_0073fd00(&stack0x00000004,in_stack_00000020,in_stack_00000024,in_stack_00000028,
                         in_stack_0000002c,in_stack_00000030);
    in_stack_00000030 = iVar2;
    if (iVar2 != 0) {
      if ((*(int *)(param_1 + 0x54) == 0) ||
         ((*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54)) / 0x1c < 1)) {
        *(undefined4 *)(iVar2 + 0xf8) = 0;
      }
      else {
        piVar3 = (int *)FUN_007230f0(&stack0x00000034,in_stack_00000034);
        *(undefined4 *)(iVar2 + 0xf8) = *(undefined4 *)(*piVar3 + 0x28);
      }
      FUN_00724020(iVar2);
      piVar3 = (int *)FUN_00720ce0(&stack0x00000004);
      *piVar3 = iVar2;
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004;
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0056dc70(&stack0x00000030);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (this,pbVar5);
      puVar4 = (undefined4 *)FUN_007230f0(&stack0x00000030,&stack0x00000004);
      *(undefined4 *)(param_1 + 0x40) = *puVar4;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return 1;
    }
  }
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return 0;
}


