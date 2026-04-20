/*
 * Program: BF1942_r.exe
 * Function: FUN_00732d42
 * Entry: 00732d42
 * Naming: address-based
 */


undefined4 FUN_00732d42(void)

{
  char cVar1;
  SOCKET s;
  int iVar2;
  int *in_ECX;
  undefined4 uVar3;
  undefined4 in_stack_00000020;
  sockaddr local_18;
  char local_8 [4];
  
  in_ECX[1] = 0;
  FUN_00732ccb(&stack0x00000004,&local_18);
  s = socket(2,2,0x11);
  in_ECX[1] = s;
  if (s != 0xffffffff) {
    uVar3 = 1;
    if (local_18.sa_data._0_2_ == 0) {
LAB_00732d97:
      iVar2 = bind(in_ECX[1],&local_18,0x10);
      if (iVar2 == 0) {
        cVar1 = (**(code **)(*in_ECX + 0x3c))(in_stack_00000020);
        if (cVar1 != '\0') goto LAB_00732dc3;
      }
    }
    else {
      local_8[0] = '\x01';
      local_8[1] = '\0';
      local_8[2] = '\0';
      local_8[3] = '\0';
      iVar2 = setsockopt(s,0xffff,4,local_8,4);
      if (iVar2 != -1) goto LAB_00732d97;
    }
    closesocket(in_ECX[1]);
  }
  uVar3 = 0;
LAB_00732dc3:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar3;
}


