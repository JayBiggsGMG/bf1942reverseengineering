/*
 * Program: BF1942_r.exe
 * Function: FUN_006e43ae
 * Entry: 006e43ae
 * Naming: address-based
 */


int FUN_006e43ae(LPVOID param_1,DWORD param_2)

{
  undefined4 *puVar1;
  int iVar2;
  BOOL BVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  DWORD local_8;
  
  if (param_2 != 0) {
    if (param_1 == (LPVOID)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"buffer != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\IoFile\\Win32FileSystem.cpp");
      iVar2 = FUN_006018db(3,local_24,0x7f,local_40);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Can\'t read to a NULL buffer");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    if (*(int *)(in_ECX + 0xc) != 2) {
      local_8 = 0;
      BVar3 = ReadFile(*(HANDLE *)(in_ECX + 0x10),param_1,param_2,&local_8,(LPOVERLAPPED)0x0);
      if (BVar3 != 0) {
        *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + local_8;
        puVar1 = DAT_00c745f0;
        DAT_00c745f0[9] = DAT_00c745f0[9] + local_8;
        if ((code *)*puVar1 == (code *)0x0) {
          return local_8;
        }
        (*(code *)*puVar1)();
        return local_8;
      }
    }
  }
  return 0;
}


