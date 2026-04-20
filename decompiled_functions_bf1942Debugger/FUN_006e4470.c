/*
 * Program: BF1942_r.exe
 * Function: FUN_006e4470
 * Entry: 006e4470
 * Naming: address-based
 */


int FUN_006e4470(LPCVOID param_1,DWORD param_2)

{
  int iVar1;
  BOOL BVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  DWORD local_8;
  
  if (param_2 != 0) {
    if (param_1 == (LPCVOID)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"buffer != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\IoFile\\Win32FileSystem.cpp");
      iVar1 = FUN_006018db(3,local_24,0xa1,local_40);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Can\'t write to a NULL buffer");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    if (*(int *)(in_ECX + 0xc) != 0) {
      local_8 = 0;
      BVar2 = WriteFile(*(HANDLE *)(in_ECX + 0x10),param_1,param_2,&local_8,(LPOVERLAPPED)0x0);
      if (BVar2 != 0) {
        *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + local_8;
        return local_8;
      }
    }
  }
  return 0;
}


