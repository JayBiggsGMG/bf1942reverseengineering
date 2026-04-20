/*
 * Program: BF1942_r.exe
 * Function: FUN_00645bb4
 * Entry: 00645bb4
 * Naming: address-based
 */


void FUN_00645bb4(void)

{
  int *piVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [32];
  undefined4 *local_10;
  int local_8;
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x38) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 0x38);
  }
  if (piVar1 != *(int **)(in_ECX + 0x38)) {
    do {
      FUN_00643303();
      FUN_00644371();
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x38));
  }
  FUN_00644171(in_ECX + 0x34);
  if (local_10 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)*local_10;
  }
  if (puVar3 != local_10) {
    do {
      piVar1 = puVar3 + 2;
      if (*(char *)(*piVar1 + 4) != '\0') {
        FUN_00643aca(piVar1);
        iVar2 = *piVar1;
        if (iVar2 != 0) {
          FUN_006441d3();
          thunk_FUN_00494f3a(iVar2);
        }
      }
      puVar3 = (undefined4 *)*puVar3;
    } while (puVar3 != local_10);
  }
  if (*(SOCKET *)(in_ECX + 0x24) != 0xffffffff) {
    shutdown(*(SOCKET *)(in_ECX + 0x24),2);
    iVar2 = closesocket(*(SOCKET *)(in_ECX + 0x24));
    if (iVar2 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"Engine\\Io\\Server.cpp");
      local_8 = FUN_006018db(2,local_30,0x81,local_4c);
      iVar2 = WSAGetLastError();
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                             "error closing socket ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar2);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"Engine\\Io\\Server.cpp");
    iVar2 = FUN_006018db(2,local_4c,0x86,local_30);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Closing socket");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_4c,"Engine\\Io\\Server.cpp");
  iVar2 = FUN_006018db(2,local_4c,0x88,local_30);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),"endServer");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  FUN_00643b3a();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX + 0x40);
  FUN_00643b3a();
  FUN_00645182();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX);
  return;
}


