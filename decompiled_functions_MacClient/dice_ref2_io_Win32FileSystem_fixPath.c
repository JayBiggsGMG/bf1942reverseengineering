/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::fixPath
 * Entry: 0028dc3c
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::fixPath(std::string const&) */

void dice::ref2::io::Win32FileSystem::fixPath(string *param_1)

{
  uint uVar1;
  string *psVar2;
  
  fixFileName(param_1);
  if (((ulonglong)(uint)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar1 = (byte)*param_1 & 0x7f;
  }
  else {
    uVar1 = *(uint *)(param_1 + 4);
  }
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    psVar2 = param_1 + 1;
  }
  else {
    psVar2 = *(string **)(param_1 + 8);
  }
  if (psVar2[uVar1 - 1] != (string)0x5c) {
    std::string::append(param_1,"\\");
  }
  return;
}


