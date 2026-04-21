/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref22io15Win32FileSystem8copyFileERKSsS5_u7__bool8
 * Entry: 0028d0a0
 * Naming: semantic
 */


ulonglong __ZN4dice4ref22io15Win32FileSystem8copyFileERKSsS5_u7__bool8(void)

{
  ulonglong uVar1;
  undefined1 in_r6;
  string local_30;
  undefined1 auStack_2f [7];
  undefined1 *local_28;
  string local_24;
  undefined1 auStack_23 [7];
  undefined1 *local_1c;
  
  dice::ref2::io::Win32FileSystem::fixFileName(&local_30);
  dice::ref2::io::Win32FileSystem::fixFileName(&local_24);
  if (((ulonglong)(byte)local_24 << 0x20) >> 0x27 == 0) {
    local_1c = auStack_23;
  }
  if (((ulonglong)(byte)local_30 << 0x20) >> 0x27 == 0) {
    local_28 = auStack_2f;
  }
  uVar1 = _CopyFileA(local_28,local_1c,in_r6);
  std::string::~string(&local_24);
  std::string::~string(&local_30);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


