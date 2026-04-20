/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8ShaderManager::compileShader
 * Entry: 00252670
 * Naming: semantic
 */


/* dice::ref2::rend::DX8ShaderManager::compileShader(std::string const&,
   dice::ref2::rend::ShaderType) */

undefined8 __thiscall
dice::ref2::rend::DX8ShaderManager::compileShader(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar2;
  undefined8 uVar1;
  undefined1 *local_1120 [14];
  undefined4 *local_10e8;
  undefined4 *local_10e4;
  undefined4 local_10e0;
  undefined4 local_10dc;
  int local_10d8;
  int local_10d4;
  string asStack_10d0 [12];
  string local_10c4;
  undefined1 auStack_10c3 [7];
  undefined1 *local_10bc;
  undefined4 local_10b8;
  undefined4 local_10b4;
  undefined4 local_10a8;
  undefined4 local_10a4;
  undefined4 local_10a0;
  string local_109c;
  undefined1 auStack_109b [7];
  undefined1 *local_1094;
  string asStack_1090 [12];
  string asStack_1084 [12];
  string asStack_1078 [12];
  string asStack_106c [12];
  string asStack_1060 [12];
  undefined4 local_1054 [11];
  undefined4 local_1028;
  undefined2 local_1024;
  undefined4 local_1018;
  undefined4 local_1014;
  undefined1 auStack_1010 [4112];
  
  local_1120[0] = (undefined1 *)register0x0000000c;
  std::operator+(asStack_10d0,param_2,&DAT_009af8a0 + param_3 * 0xc);
  (**(code **)(*io::fileManager + 0x30))(io::fileManager,asStack_10d0);
  std::string::string(asStack_1090,"nvasm.exe -b ");
  std::string::string(asStack_1084,"\"");
  std::operator+(asStack_1078,asStack_1090,asStack_1084);
  std::operator+(asStack_106c,asStack_1078,asStack_10d0);
  std::string::string(asStack_1060,"\"");
  std::operator+(&local_10c4,asStack_106c,asStack_1060);
  std::string::~string(asStack_1060);
  std::string::~string(asStack_106c);
  std::string::~string(asStack_1078);
  std::string::~string(asStack_1084);
  std::string::~string(asStack_1090);
  local_10a8 = 0xc;
  local_10a4 = 0;
  local_10a0 = 1;
  iVar2 = _CreatePipe(&local_10e0,&local_10dc,&local_10a8,0);
  if (iVar2 == 0) {
    std::string::~string(&local_10c4);
    std::string::~string(asStack_10d0);
    uVar1 = 0;
  }
  else {
    _memset(local_1054,0,0x44);
    local_1054[0] = 0x44;
    local_1024 = 0;
    local_1018 = local_10dc;
    local_1014 = local_10dc;
    local_1028 = 0x101;
    extractFilePath(&local_109c,(char)local_1120 + 'P');
    if (((ulonglong)(byte)local_109c << 0x20) >> 0x27 == 0) {
      local_1094 = auStack_109b;
    }
    local_10e8 = local_1054;
    local_10e4 = &local_10b8;
    if (((ulonglong)(byte)local_10c4 << 0x20) >> 0x27 == 0) {
      local_10bc = auStack_10c3;
    }
    iVar2 = _CreateProcessA(0,local_10bc,0,0,1,0x80,0,local_1094);
    if (iVar2 == 0) {
      _GetLastError();
      std::string::~string(&local_109c);
      std::string::~string(&local_10c4);
      std::string::~string(asStack_10d0);
      uVar1 = 0;
    }
    else {
      do {
        iVar2 = _GetExitCodeProcess(local_10b8,&local_10d8);
        if (iVar2 == 0) break;
      } while (local_10d8 == 0x103);
      _CloseHandle(local_10b4);
      _CloseHandle(local_10b8);
      _CloseHandle(local_10dc);
      local_10d4 = 0;
      _ReadFile(local_10e0,auStack_1010,0x1000,&local_10d4,0);
      _CloseHandle(local_10e0);
      if (local_10d4 == 0) {
        std::string::~string(&local_109c);
        std::string::~string(&local_10c4);
        std::string::~string(asStack_10d0);
        uVar1 = 1;
      }
      else {
        auStack_1010[local_10d4] = 0;
        _OutputDebugStringA();
        std::string::~string(&local_109c);
        std::string::~string(&local_10c4);
        std::string::~string(asStack_10d0);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


