/*
 * Program: BF1942_r.exe
 * Function: FUN_006e5de4
 * Entry: 006e5de4
 * Naming: address-based
 */


undefined4 FUN_006e5de4(DWORD param_1,LPCVOID param_2,DWORD param_3,char param_4)

{
  undefined4 uVar1;
  DWORD dwCreationDisposition;
  char *lpFileName;
  BOOL BVar2;
  DWORD dwDesiredAccess;
  DWORD dwShareMode;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  DWORD dwFlagsAndAttributes;
  HANDLE pvVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_006e48db(local_20,param_1);
  uVar1 = FUN_00601f37(0x5c);
  FUN_006e556d(uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  uVar1 = 0;
  pvVar3 = (HANDLE)0x0;
  dwFlagsAndAttributes = 0x80;
  dwCreationDisposition = (param_4 != '\0') + 1;
  lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  dwShareMode = 1;
  dwDesiredAccess = 0x40000000;
  lpFileName = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(local_20);
  pvVar3 = CreateFileA(lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,
                       dwCreationDisposition,dwFlagsAndAttributes,pvVar3);
  if (pvVar3 != (HANDLE)0xffffffff) {
    param_1 = 0;
    BVar2 = WriteFile(pvVar3,param_2,param_3,&param_1,(LPOVERLAPPED)0x0);
    if ((BVar2 != 0) && (param_1 != 0)) {
      uVar1 = 1;
    }
    CloseHandle(pvVar3);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar1;
}


