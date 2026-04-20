/*
 * Program: BF1942_r.exe
 * Function: FUN_006a77ac
 * Entry: 006a77ac
 * Naming: address-based
 */


undefined4 FUN_006a77ac(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined1 local_14;
  uint local_13;
  undefined1 local_c;
  undefined4 local_b;
  
  iVar2 = FUN_006a7531(param_1);
  if (iVar2 == 0) {
    uVar4 = 5;
  }
  else {
    local_13 = local_13 & 0xffff0fff | 0x2000;
    local_14 = *(undefined1 *)(in_ECX + 100);
    local_c = (undefined1)param_1;
    local_b = FUN_006a555d();
    iVar2 = **(int **)(in_ECX + 0x5c);
    uVar4 = FUN_00730b97();
    (**(code **)(iVar2 + 0x14))(uVar4);
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x5c) + 4))(&local_14,0xd);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"Engine\\IoNetworkProtocolNew\\NetServer.cpp");
      iVar2 = FUN_006018db(0,local_4c,0x4fe,local_30);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_68,"send failed");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      uVar4 = 6;
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}


