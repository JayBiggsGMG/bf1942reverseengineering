/*
 * Program: BF1942_r.exe
 * Function: FUN_0064315a
 * Entry: 0064315a
 * Naming: address-based
 */


undefined4 FUN_0064315a(void)

{
  int iVar1;
  BOOL BVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  DWORD local_8;
  
  if (*(char *)(*(int *)(in_ECX + 4) + 8) == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"m_impl->m_started");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\Core\\Threading_win32.cpp");
    iVar1 = FUN_006018db(3,local_24,0x83,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "sanity check: attempt to stop non-running thread");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  local_8 = 0x103;
  do {
    BVar2 = GetExitCodeThread((HANDLE)**(undefined4 **)(in_ECX + 4),&local_8);
    if (local_8 == 0x103) {
      WaitForSingleObject((HANDLE)**(undefined4 **)(in_ECX + 4),0xffffffff);
    }
  } while (BVar2 == 0);
  CloseHandle((HANDLE)**(undefined4 **)(in_ECX + 4));
  **(undefined4 **)(in_ECX + 4) = 0;
  iVar1 = *(int *)(in_ECX + 4);
  *(undefined1 *)(iVar1 + 8) = 0;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


