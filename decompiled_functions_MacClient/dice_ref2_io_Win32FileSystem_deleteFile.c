/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::deleteFile
 * Entry: 0028cf8c
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::deleteFile(std::string const&) */

ulonglong dice::ref2::io::Win32FileSystem::deleteFile(string *param_1)

{
  ulonglong uVar1;
  string local_20;
  undefined1 auStack_1f [7];
  undefined1 *local_18;
  
  fixFileName(&local_20);
  if (((ulonglong)(byte)local_20 << 0x20) >> 0x27 == 0) {
    local_18 = auStack_1f;
  }
  uVar1 = _DeleteFileA(local_18);
  std::string::~string(&local_20);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


