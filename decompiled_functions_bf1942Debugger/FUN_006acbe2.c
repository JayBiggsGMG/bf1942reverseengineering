/*
 * Program: BF1942_r.exe
 * Function: FUN_006acbe2
 * Entry: 006acbe2
 * Naming: address-based
 */


bool FUN_006acbe2(void)

{
  HANDLE pvVar1;
  int iVar2;
  LPVOID in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  DWORD local_8;
  
  pvVar1 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
  *(HANDLE *)((int)in_ECX + 0x100) = pvVar1;
  pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_006ac31f,in_ECX,0,&local_8);
  *(HANDLE *)((int)in_ECX + 0x104) = pvVar1;
  if (pvVar1 != (HANDLE)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"NetClientThread");
    FUN_0061a7e8(*(undefined4 *)((int)in_ECX + 0x104),local_8,local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\IoNetworkProtocolNew\\NetClient.cpp");
    iVar2 = FUN_006018db(4,local_40,0x4b0,local_24);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "clientReceiveThread was not created successfully");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  return pvVar1 != (HANDLE)0x0;
}


