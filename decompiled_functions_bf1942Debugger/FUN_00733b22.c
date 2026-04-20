/*
 * Program: BF1942_r.exe
 * Function: FUN_00733b22
 * Entry: 00733b22
 * Naming: address-based
 */


void FUN_00733b22(void)

{
  char cVar1;
  uint uVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int iVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  undefined1 local_20 [16];
  undefined1 local_10 [4];
  int local_c;
  char local_5;
  
  FUN_006abb6d(0);
  FUN_006ac234(*(int *)(in_ECX + 8) + 0x60);
  cVar1 = FUN_00642e20(10);
  while (cVar1 != '\0') {
    (**(code **)(*DAT_00c4d2bc + 0x20))(local_20,0x40400000);
    if (DAT_00c7473c != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_58,"Engine\\IoNetworkProtocolNew\\NetServerThread.cpp");
      local_c = FUN_006018db(0,local_58,0x1e,local_3c);
      uVar2 = FUN_006a5599();
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                             " update at time ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar2);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    FUN_00642e08();
    FUN_006a9a73(local_10);
    do {
      iVar3 = FUN_006a86d4(local_10);
      if (iVar3 == 8) break;
    } while (iVar3 != 0xe);
    local_5 = *(char *)(*(int *)(in_ECX + 8) + 0x6d);
    FUN_00642e15();
    FUN_00642e15();
    if (local_5 != '\0') break;
    cVar1 = FUN_00642e20(10);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"Engine\\IoNetworkProtocolNew\\NetServerThread.cpp");
  iVar3 = FUN_006018db(0,local_3c,0x35,local_58);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                  "NetServerThread returning from run()");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  FUN_006ac16c();
  return;
}


