/*
 * Program: BF1942_r.exe
 * Function: FUN_006a9850
 * Entry: 006a9850
 * Naming: address-based
 */


void FUN_006a9850(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,"Engine\\IoNetworkProtocolNew\\NetServer.cpp");
  local_8 = FUN_006018db(0,local_40,0xc0,local_24);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_5c,"Netserver shutdown");
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar1);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\IoNetworkProtocolNew\\NetServer.cpp");
  iVar2 = FUN_006018db(0,local_24,0xc1,local_40);
  iVar4 = *(int *)(in_ECX + 0x124);
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           " Server:Total Packets received ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  if (*(int *)(in_ECX + 0x60) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(*(int *)(in_ECX + 0x60) + 0x30);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\IoNetworkProtocolNew\\NetServer.cpp");
  iVar2 = FUN_006018db(0,local_24,0xc2,local_40);
  iVar4 = local_8;
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           " Server:Total Packets sent ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  FUN_00642e08();
  local_8 = **(int **)(in_ECX + 0xc);
  if ((int *)local_8 != *(int **)(in_ECX + 0xc)) {
    do {
      iVar2 = local_8;
      iVar4 = *(int *)(*(int *)(local_8 + 0x10) + 0xb4);
      if ((iVar4 == 2) || (iVar4 == 1)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
        FUN_006a951a(*(undefined4 *)(iVar2 + 0xc),0xd,local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
      FUN_006a61f3();
    } while (local_8 != *(int *)(in_ECX + 0xc));
  }
  FUN_00642e15();
  if (*(char *)(in_ECX + 0x100) != '\0') {
    FUN_006a5e0d();
  }
  if (*(int *)(in_ECX + 0x54) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x54));
    *(undefined4 *)(in_ECX + 0x54) = 0;
  }
  if (*(int *)(in_ECX + 0x68) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x68));
    *(undefined4 *)(in_ECX + 0x68) = 0;
  }
  if (*(int **)(in_ECX + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x60) + 0x40))(1);
    *(undefined4 *)(in_ECX + 0x60) = 0;
  }
  return;
}


