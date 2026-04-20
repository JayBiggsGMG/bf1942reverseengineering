/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::createDirectory
 * Entry: 0028dacc
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::createDirectory(std::string const&) */

void dice::ref2::io::Win32FileSystem::createDirectory(string *param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  string local_30;
  undefined1 local_2f [3];
  uint local_2c;
  undefined1 *local_28;
  string local_24;
  undefined1 auStack_23 [7];
  undefined1 *local_1c;
  
  fixPath(&local_30);
  uVar2 = local_2c;
  if (((ulonglong)(byte)local_30 << 0x20) >> 0x27 == 0) {
    uVar2 = (byte)local_30 & 0x7f;
  }
  for (iVar3 = 0; iVar3 < (int)uVar2; iVar3 = iVar3 + 1) {
    puVar1 = local_28;
    if (((ulonglong)(byte)local_30 << 0x20) >> 0x27 == 0) {
      puVar1 = local_2f;
    }
    if (puVar1[iVar3] == '\\') {
      std::string::substr((ulong)&local_24,(ulong)&local_30);
      puVar1 = local_1c;
      if (((ulonglong)(byte)local_24 << 0x20) >> 0x27 == 0) {
        puVar1 = auStack_23;
      }
      _CreateDirectoryA(puVar1,0);
      std::string::~string(&local_24);
    }
  }
  std::string::~string(&local_30);
  return;
}


