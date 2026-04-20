/*
 * Program: BF1942_r.exe
 * Function: FUN_006e6249
 * Entry: 006e6249
 * Naming: address-based
 */


undefined4 FUN_006e6249(int param_1)

{
  char cVar1;
  DWORD nNumberOfBytesToRead;
  undefined4 *puVar2;
  DWORD DVar3;
  BOOL BVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int iVar5;
  LPOVERLAPPED *pp_Var6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  LPOVERLAPPED local_18;
  HANDLE local_14;
  HANDLE local_10;
  LPVOID local_c;
  DWORD local_8;
  
  WaitForSingleObject(*(HANDLE *)(param_1 + 0x14),0xffffffff);
  cVar1 = *(char *)(param_1 + 0x18);
  do {
    if (cVar1 != '\0') {
      return 0;
    }
    WaitForSingleObject(*(HANDLE *)(param_1 + 0x10),0xffffffff);
    puVar2 = (undefined4 *)FUN_006e5f5c(0);
    pp_Var6 = &local_18;
    for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pp_Var6 = (LPOVERLAPPED)*puVar2;
      puVar2 = puVar2 + 1;
      pp_Var6 = pp_Var6 + 1;
    }
    FUN_006e55df();
    ReleaseMutex(*(HANDLE *)(param_1 + 0x10));
    nNumberOfBytesToRead = local_8;
    while (BVar4 = ReadFile(local_14,local_c,nNumberOfBytesToRead,(LPDWORD)0x0,local_18),
          puVar2 = DAT_00c745f0, BVar4 == 0) {
      DAT_00c745f0[9] = DAT_00c745f0[9] + nNumberOfBytesToRead;
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)();
      }
      DVar3 = GetLastError();
      if (DVar3 != 0x3e5) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_34,"Engine\\IoFile\\Win32FileSystem.cpp");
        iVar5 = FUN_006018db(2,local_34,0x415,local_50);
        this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                               "ReadFile failed in thread, error: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,DVar3);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        break;
      }
      Sleep(100);
    }
    WaitForSingleObject(local_18->hEvent,0xffffffff);
    SetEvent(local_10);
    WaitForSingleObject(*(HANDLE *)(param_1 + 0x14),0xffffffff);
    cVar1 = *(char *)(param_1 + 0x18);
  } while( true );
}


