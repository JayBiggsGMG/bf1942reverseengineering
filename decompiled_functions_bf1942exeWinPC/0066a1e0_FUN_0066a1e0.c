// Function: FUN_0066a1e0
// Address: 0066a1e0


undefined4 __thiscall FUN_0066a1e0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  u_short uVar1;
  char *cp;
  ulong uVar2;
  undefined1 local_20 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [8];
  int iStack_14;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  (**(code **)(*param_1 + 0x20))(param_2,local_1c);
  if (iStack_14 == 0) {
    param_3[1] = 0;
  }
  else {
    cp = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                   ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    &stack0xffffffd8);
    uVar2 = inet_addr(cp);
    param_3[1] = uVar2;
  }
  *(undefined2 *)param_3 = 2;
  uVar1 = htons((u_short)local_20);
  *(u_short *)((int)param_3 + 2) = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffd8);
  return 1;
}


