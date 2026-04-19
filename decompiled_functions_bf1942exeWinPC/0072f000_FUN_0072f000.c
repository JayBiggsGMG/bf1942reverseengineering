// Function: FUN_0072f000
// Address: 0072f000


undefined4 __thiscall FUN_0072f000(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  int local_4c;
  int local_48 [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined4 local_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  undefined4 local_4;
  
  local_4c = FUN_00672e00(&stack0x00000004);
  if ((local_4c == *(int *)(param_1 + 0x70)) ||
     (bVar1 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)&stack0x00000004,
                             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(local_4c + 0xc)), bVar1)) {
    local_48[0] = *(int *)(param_1 + 0x70);
    piVar2 = local_48;
  }
  else {
    piVar2 = &local_4c;
  }
  if (*piVar2 != *(int *)(param_1 + 0x70)) {
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x70);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    return 0;
  }
  iVar3 = FUN_0045baf0(0x40);
  if (iVar3 != 0) {
    FUN_0078c200(&stack0x00000004,in_stack_00000020,in_stack_00000024,in_stack_00000028,
                 in_stack_0000002c,in_stack_00000030,0);
  }
  uVar4 = FUN_00727470();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000004);
  local_24 = uVar4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,local_40);
  local_4 = local_24;
  puVar5 = (undefined4 *)FUN_00720b80(local_48,local_20);
  *(undefined4 *)(param_1 + 0x68) = *puVar5;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return 1;
}


