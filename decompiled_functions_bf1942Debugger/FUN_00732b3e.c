/*
 * Program: BF1942_r.exe
 * Function: FUN_00732b3e
 * Entry: 00732b3e
 * Naming: address-based
 */


undefined4 FUN_00732b3e(undefined4 param_1)

{
  char cVar1;
  SOCKET s;
  int iVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  sockaddr local_14;
  
  memset(&local_14,0,0x10);
  local_14.sa_data[2] = '\0';
  local_14.sa_data[3] = '\0';
  local_14.sa_data[4] = '\0';
  local_14.sa_data[5] = '\0';
  local_14.sa_data[0] = '\0';
  local_14.sa_data[1] = '\0';
  local_14.sa_family = 2;
  memcpy((void *)((int)in_ECX + 0x1a),&local_14,0x10);
  s = socket(2,2,0x11);
  in_ECX[1] = s;
  if (s == 0xffffffff) {
    iVar2 = WSAGetLastError();
    if (iVar2 == 0x2728) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"Engine\\IoSecureNetworkLayer\\Socket\\UDPSocket.cpp");
      iVar2 = FUN_006018db(4,local_30,0x165,local_4c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "out of socket descs");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    }
  }
  else {
    iVar2 = bind(s,&local_14,0x10);
    if ((iVar2 != -1) && (cVar1 = (**(code **)(*in_ECX + 0x3c))(param_1), cVar1 != '\0')) {
      return 1;
    }
    closesocket(in_ECX[1]);
  }
  return 0;
}


