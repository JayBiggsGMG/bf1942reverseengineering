// Function: FUN_0072f130
// Address: 0072f130


undefined4 __thiscall FUN_0072f130(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int in_stack_0000003c;
  int local_4c;
  int local_48 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  int local_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  int local_4;
  
  local_4c = FUN_00672e00(&stack0x00000004);
  if ((local_4c == *(int *)(param_1 + 0x70)) ||
     (bVar1 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)&stack0x00000004,
                             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(local_4c + 0xc)), bVar1)) {
    local_48[0] = *(int *)(param_1 + 0x70);
    piVar5 = local_48;
  }
  else {
    piVar5 = &local_4c;
  }
  if (*piVar5 != *(int *)(param_1 + 0x70)) {
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x70);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000020);
    return 0;
  }
  iVar2 = FUN_0045baf0(0x60);
  if (iVar2 != 0) {
    FUN_0078bfc0(&stack0x00000004,&stack0x00000020,0xffffffff,in_stack_0000003c);
  }
  iVar3 = FUN_00727470();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000004);
  local_24 = iVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,local_40);
  local_4 = local_24;
  puVar4 = (undefined4 *)FUN_00720b80(local_48,local_20);
  *(undefined4 *)(param_1 + 0x68) = *puVar4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  iVar2 = *(int *)(param_1 + 0x7c);
  in_stack_0000003c = *(int *)(iVar2 + 4);
  piVar5 = (int *)FUN_0045baf0(0xc);
  if (piVar5 != (int *)0x0) {
    *piVar5 = iVar2;
    piVar5[1] = in_stack_0000003c;
    piVar5[2] = iVar3;
  }
  FUN_0056e820(1);
  *(int **)(iVar2 + 4) = piVar5;
  *(int **)piVar5[1] = piVar5;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  return 1;
}


