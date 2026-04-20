/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::getFullFileName
 * Entry: 0028d9b4
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::getFullFileName(std::string&) */

bool __thiscall
dice::ref2::io::Win32FileSystem::getFullFileName(Win32FileSystem *this,string *param_1)

{
  ulonglong uVar1;
  int iVar2;
  char acStack_210 [528];
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar1 = (longlong)(int)param_1 + 1;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_1 + 8);
  }
  iVar2 = _GetFullPathNameA(uVar1,0x200,acStack_210,0);
  if (iVar2 != 0) {
    std::string::assign(param_1,acStack_210);
  }
  return iVar2 != 0;
}


