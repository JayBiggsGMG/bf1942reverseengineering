/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::fileExists
 * Entry: 0028cefc
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::fileExists(std::string const&) */

ulonglong __thiscall
dice::ref2::io::Win32FileSystem::fileExists(Win32FileSystem *this,string *param_1)

{
  int iVar1;
  string local_20;
  char acStack_1f [7];
  char *local_18;
  
  LoadStat::setCurrentFile(loadStat,param_1);
  fixFileName(&local_20);
  if (((ulonglong)(byte)local_20 << 0x20) >> 0x27 == 0) {
    local_18 = acStack_1f;
  }
  iVar1 = _access(local_18,0);
  std::string::~string(&local_20);
  return (ulonglong)(LZCOUNT(iVar1) << 0x20) >> 0x25;
}


