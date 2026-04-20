/*
 * Program: BF1942_r.exe
 * Function: FUN_00732932
 * Entry: 00732932
 * Naming: address-based
 */


undefined4 FUN_00732932(char *param_1,int param_2)

{
  int iVar1;
  sockaddr *to;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (*(float *)(in_ECX + 0x2c) < 99.9) {
    local_8 = rand();
    local_8 = local_8 % 100;
    if (*(float *)(in_ECX + 0x2c) * 100.0 < (float)local_8) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\IoSecureNetworkLayer\\Socket\\UDPSocket.cpp");
      iVar1 = FUN_006018db(0,local_24,0xb5,local_40);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "dropping packet");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      return 1;
    }
  }
  to = (sockaddr *)(in_ECX + 8);
  if (*(char *)(in_ECX + 0x19) == '\0') {
    to = (sockaddr *)(in_ECX + 0x1a);
  }
  iVar1 = sendto(*(SOCKET *)(in_ECX + 4),param_1,param_2,0,to,0x10);
  if (iVar1 == -1) {
    FUN_00732763();
  }
  *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
  return 1;
}


