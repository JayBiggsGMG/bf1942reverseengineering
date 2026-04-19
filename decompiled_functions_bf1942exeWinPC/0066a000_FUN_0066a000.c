// Function: FUN_0066a000
// Address: 0066a000


undefined4 __thiscall FUN_0066a000(int *param_1,undefined4 param_2)

{
  char cVar1;
  SOCKET s;
  int iVar2;
  sockaddr local_108;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  local_108.sa_family = 2;
  local_108.sa_data[0] = '\0';
  local_108.sa_data[1] = '\0';
  *(undefined4 *)((int)param_1 + 0x1a) = 2;
  *(undefined4 *)((int)param_1 + 0x1e) = 0;
  *(undefined4 *)((int)param_1 + 0x22) = 0;
  local_108.sa_data[10] = '\0';
  local_108.sa_data[0xb] = '\0';
  local_108.sa_data[0xc] = '\0';
  local_108.sa_data[0xd] = '\0';
  local_108.sa_data[6] = '\0';
  local_108.sa_data[7] = '\0';
  local_108.sa_data[8] = '\0';
  local_108.sa_data[9] = '\0';
  local_108.sa_data[2] = '\0';
  local_108.sa_data[3] = '\0';
  local_108.sa_data[4] = '\0';
  local_108.sa_data[5] = '\0';
  *(undefined4 *)((int)param_1 + 0x26) = 0;
  s = socket(2,2,0x11);
  param_1[1] = s;
  if (s == 0xffffffff) {
    iVar2 = WSAGetLastError();
    if (iVar2 == 0x2728) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
      iVar2 = FUN_005821a0(4,local_f8,0,local_dc);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "out of socket descs");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    }
    return 0;
  }
  iVar2 = bind(s,&local_108,0x10);
  if (iVar2 == -1) {
    closesocket(param_1[1]);
    return 0;
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))(param_2);
  if (cVar1 == '\0') {
    closesocket(param_1[1]);
    return 0;
  }
  return 1;
}


