/*
 * Program: BF1942_r.exe
 * Function: FUN_00742e74
 * Entry: 00742e74
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1
FUN_00742e74(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  BOOL BVar4;
  undefined1 uVar5;
  LPSECURITY_ATTRIBUTES lpProcessAttributes;
  LPSECURITY_ATTRIBUTES lpThreadAttributes;
  DWORD DVar6;
  LPVOID lpEnvironment;
  char *pcVar7;
  _STARTUPINFOA *lpStartupInfo;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  _PROCESS_INFORMATION *lpProcessInformation;
  CHAR *pCVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar10;
  char *pcVar11;
  CHAR local_1218 [4288];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_158 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_13c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_120 [28];
  _STARTUPINFOA local_104;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  _PROCESS_INFORMATION local_6c;
  _SECURITY_ATTRIBUTES local_5c;
  DWORD local_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  HANDLE local_14;
  HANDLE local_10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_c;
  DWORD local_8;
  
  local_8 = 0x742e83;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_4c,"Engine\\RendDX8\\DX8ShaderManager.cpp");
  iVar1 = FUN_006018db(0,local_4c,0x14a,local_30);
  local_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            (param_2 * 0x1c);
  pcVar11 = "\"";
  pbVar10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            (&DAT_00d062a0 + (int)local_c);
  pcVar7 = " \"";
  pbVar3 = pbVar10;
  pbVar8 = param_1;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "Compiling ");
  pbVar2 = std::operator<<(pbVar2,pbVar3);
  pbVar2 = std::operator<<(pbVar2,pcVar7);
  pbVar2 = std::operator<<(pbVar2,pbVar8);
  std::operator<<(pbVar2,pcVar11);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  local_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            (&DAT_00d06268 + (int)local_c);
  std::operator+(local_88,param_1);
  (**(code **)(*DAT_00c4d2a0 + 0x30))(local_88);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120,"\"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c,"\"");
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (local_158,"nvasm.exe -b ");
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_4c,pbVar3);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_30,pbVar3);
  std::operator+(local_a4,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_158);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120);
  local_5c.lpSecurityDescriptor = (LPVOID)0x0;
  local_5c.nLength = 0xc;
  local_5c.bInheritHandle = 1;
  BVar4 = CreatePipe(&local_10,&local_14,&local_5c,0);
  if (BVar4 == 0) {
    uVar5 = 0;
    goto LAB_007432ee;
  }
  memset(&local_104,0,0x44);
  local_104.wShowWindow = 0;
  local_104.cb = 0x44;
  local_104.hStdOutput = local_14;
  local_104.hStdError = local_14;
  local_104.dwFlags = 0x101;
  FUN_00601f37(0x2f);
  lpProcessInformation = &local_6c;
  lpStartupInfo = &local_104;
  pcVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_c0);
  lpEnvironment = (LPVOID)0x0;
  DVar6 = 0x80;
  BVar4 = 1;
  lpThreadAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpProcessAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  pcVar11 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (local_a4);
  BVar4 = CreateProcessA((LPCSTR)0x0,pcVar11,lpProcessAttributes,lpThreadAttributes,BVar4,DVar6,
                         lpEnvironment,pcVar7,lpStartupInfo,lpProcessInformation);
  if (BVar4 == 0) {
    DVar6 = GetLastError();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"Engine\\RendDX8\\DX8ShaderManager.cpp");
    iVar1 = FUN_006018db(2,local_30,0x198,local_4c);
    pcVar7 = "\", error code: ";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "Error spawning nvasm.exe when compiling shader \"");
    pbVar2 = std::operator<<(pbVar2,param_1);
    pbVar2 = std::operator<<(pbVar2,pcVar7);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,DVar6);
LAB_007430f8:
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    uVar5 = 0;
  }
  else {
    do {
      BVar4 = GetExitCodeProcess(local_6c.hProcess,&local_50);
      if (BVar4 == 0) break;
    } while (local_50 == 0x103);
    CloseHandle(local_6c.hThread);
    CloseHandle(local_6c.hProcess);
    CloseHandle(local_14);
    local_8 = 0;
    ReadFile(local_10,local_1218,0x1000,&local_8,(LPOVERLAPPED)0x0);
    CloseHandle(local_10);
    if (local_8 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"Engine\\RendDX8\\DX8ShaderManager.cpp");
      iVar1 = FUN_006018db(2,local_30,0x1ad,local_4c);
      pcVar11 = "\"";
      pcVar7 = " \"";
      pbVar3 = pbVar10;
      pbVar8 = local_c;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "Error compiling ");
      pbVar2 = std::operator<<(pbVar2,pbVar3);
      pbVar2 = std::operator<<(pbVar2,pcVar7);
      pbVar2 = std::operator<<(pbVar2,param_1);
      pbVar2 = std::operator<<(pbVar2,pbVar8);
      std::operator<<(pbVar2,pcVar11);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      local_1218[local_8] = '\0';
      OutputDebugStringA(local_1218);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"Engine\\RendDX8\\DX8ShaderManager.cpp");
      iVar1 = FUN_006018db(2,local_30,0x1b0,local_4c);
      pCVar9 = local_1218;
      pcVar7 = " compiler error: ";
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               pbVar10);
      pbVar2 = std::operator<<(pbVar2,pcVar7);
      std::operator<<(pbVar2,pCVar9);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"Engine\\RendDX8\\DX8ShaderManager.cpp");
      iVar1 = FUN_006018db(0,local_30,0x1b1,local_4c);
      pbVar10 = local_a4;
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "Compile cmd line: ");
      std::operator<<(pbVar2,pbVar10);
      goto LAB_007430f8;
    }
    uVar5 = 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
LAB_007432ee:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
  return uVar5;
}


