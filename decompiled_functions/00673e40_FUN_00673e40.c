// Function: FUN_00673e40
// Address: 00673e40


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_00673e40(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  BOOL BVar2;
  char *lpCurrentDirectory;
  char *lpCommandLine;
  int iVar3;
  HANDLE unaff_EBX;
  _STARTUPINFOA *p_Var4;
  LPSECURITY_ATTRIBUTES lpProcessAttributes;
  LPSECURITY_ATTRIBUTES lpThreadAttributes;
  DWORD dwCreationFlags;
  LPVOID lpEnvironment;
  _PROCESS_INFORMATION *lpProcessInformation;
  HANDLE pvStack_1150;
  DWORD DStack_114c;
  DWORD DStack_1148;
  _SECURITY_ATTRIBUTES _Stack_1144;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1138 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1134 [24];
  _PROCESS_INFORMATION _Stack_111c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_110c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10f0 [28];
  _STARTUPINFOA _Stack_10d4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1090 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1074 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1058 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_103c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1020 [28];
  CHAR aCStack_1004 [4096];
  undefined4 uStack_4;
  
  uStack_4 = 0x673e4a;
  std::operator+(local_1134,param_1);
  (**(code **)(*DAT_009a2380 + 0x30))(local_1134);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1074,"\"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1020,"\"");
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (abStack_1090,"nvasm.exe -b ");
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(abStack_103c,pbVar1);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(abStack_1058,pbVar1);
  std::operator+(abStack_110c,pbVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1058);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_103c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1090);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1020);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1074);
  _Stack_1144.nLength = 0xc;
  _Stack_1144.lpSecurityDescriptor = (LPVOID)0x0;
  _Stack_1144.bInheritHandle = 1;
  BVar2 = CreatePipe((PHANDLE)&stack0xffffeeac,&pvStack_1150,&_Stack_1144,0);
  if (BVar2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1138);
    return 0;
  }
  p_Var4 = &_Stack_10d4;
  for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
    p_Var4->cb = 0;
    p_Var4 = (_STARTUPINFOA *)&p_Var4->lpReserved;
  }
  _Stack_10d4.cb = 0x44;
  _Stack_10d4.wShowWindow = 0;
  _Stack_10d4.hStdOutput = pvStack_1150;
  _Stack_10d4.hStdError = pvStack_1150;
  _Stack_10d4.dwFlags = 0x101;
  FUN_005811a0(0x2f);
  lpProcessInformation = &_Stack_111c;
  p_Var4 = &_Stack_10d4;
  lpCurrentDirectory =
       std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                 (abStack_10f0);
  lpEnvironment = (LPVOID)0x0;
  dwCreationFlags = 0x80;
  BVar2 = 1;
  lpThreadAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpProcessAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpCommandLine =
       std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                 (abStack_110c);
  BVar2 = CreateProcessA((LPCSTR)0x0,lpCommandLine,lpProcessAttributes,lpThreadAttributes,BVar2,
                         dwCreationFlags,lpEnvironment,lpCurrentDirectory,p_Var4,
                         lpProcessInformation);
  if (BVar2 == 0) {
    GetLastError();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10f0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1138);
    return 0;
  }
  do {
    BVar2 = GetExitCodeProcess(_Stack_111c.hProcess,&DStack_1148);
    if (BVar2 == 0) break;
  } while (DStack_1148 == 0x103);
  CloseHandle(_Stack_111c.hThread);
  CloseHandle(_Stack_111c.hProcess);
  CloseHandle(pvStack_1150);
  DStack_114c = 0;
  ReadFile(unaff_EBX,aCStack_1004,0x1000,&DStack_114c,(LPOVERLAPPED)0x0);
  CloseHandle(unaff_EBX);
  if (DStack_114c == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10f0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1138);
    return 1;
  }
  aCStack_1004[DStack_114c] = '\0';
  OutputDebugStringA(aCStack_1004);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10f0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_110c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1138);
  return 0;
}


