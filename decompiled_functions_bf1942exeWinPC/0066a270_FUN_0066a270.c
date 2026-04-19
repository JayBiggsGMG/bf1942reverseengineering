// Function: FUN_0066a270
// Address: 0066a270


undefined4 __thiscall FUN_0066a270(int *param_1)

{
  char cVar1;
  SOCKET SVar2;
  int iVar3;
  undefined4 in_stack_00000020;
  char local_14 [4];
  sockaddr local_10;
  
  param_1[1] = 0;
  FUN_0066a1e0(&stack0x00000004,&local_10);
  SVar2 = socket(2,2,0x11);
  param_1[1] = SVar2;
  if (SVar2 == 0xffffffff) goto LAB_0066a301;
  if (local_10.sa_data._0_2_ == 0) {
LAB_0066a2d2:
    iVar3 = bind(param_1[1],&local_10,0x10);
    if (iVar3 != 0) goto LAB_0066a2cc;
    cVar1 = (**(code **)(*param_1 + 0x3c))(in_stack_00000020);
    if (cVar1 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000004);
      return 1;
    }
    SVar2 = param_1[1];
  }
  else {
    local_14[0] = '\x01';
    local_14[1] = '\0';
    local_14[2] = '\0';
    local_14[3] = '\0';
    iVar3 = setsockopt(SVar2,0xffff,4,local_14,4);
    if (iVar3 != -1) goto LAB_0066a2d2;
LAB_0066a2cc:
    SVar2 = param_1[1];
  }
  closesocket(SVar2);
LAB_0066a301:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return 0;
}


