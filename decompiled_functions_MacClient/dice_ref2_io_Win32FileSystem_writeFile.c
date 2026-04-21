/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::writeFile
 * Entry: 0028d15c
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::writeFile(std::string const&, void const*, unsigned int,
   __bool8) */

undefined8 __thiscall
dice::ref2::io::Win32FileSystem::writeFile
          (Win32FileSystem *this,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          ulonglong param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined1 *local_70 [16];
  int local_30;
  string local_2c;
  undefined1 auStack_2b [7];
  undefined1 *local_24;
  string asStack_20 [32];
  
  local_70[0] = (undefined1 *)register0x0000000c;
  fixFileName(&local_2c);
  extractFilePath(asStack_20,(char)local_70 + 'D');
  createDirectory((string *)this);
  std::string::~string(asStack_20);
  if (((ulonglong)(byte)local_2c << 0x20) >> 0x27 == 0) {
    local_24 = auStack_2b;
  }
  lVar1 = _CreateFileA(local_24,0x40000000,1,0,1 - ((longlong)(-(param_5 & 0xff) << 0x20) >> 0x3f),
                       0x80,0);
  if ((lVar1 + 0x10000U & 0xffffffff) == 0xffff) {
    std::string::~string(&local_2c);
    uVar2 = 0;
  }
  else {
    local_30 = 0;
    iVar3 = _WriteFile(lVar1,param_3,param_4,&local_30,0);
    if (iVar3 == 0) {
      _CloseHandle(lVar1);
      std::string::~string(&local_2c);
      uVar2 = 0;
    }
    else if (local_30 == 0) {
      _CloseHandle(lVar1);
      std::string::~string(&local_2c);
      uVar2 = 0;
    }
    else {
      _CloseHandle(lVar1);
      std::string::~string(&local_2c);
      uVar2 = 1;
    }
  }
  return uVar2;
}


