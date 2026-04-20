/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::fixFileName
 * Entry: 0028de28
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::fixFileName(std::string const&) */

void dice::ref2::io::Win32FileSystem::fixFileName(string *param_1)

{
  ulonglong uVar1;
  uint uVar2;
  undefined1 *puVar3;
  char cVar4;
  longlong in_r4;
  string *in_r5;
  string local_a0;
  undefined1 auStack_9f [3];
  uint local_9c;
  undefined1 *local_98;
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  std::string::string(&local_a0,in_r5);
  fixPathDelimiters(&local_a0,'\\');
  uVar1 = (ulonglong)(LZCOUNT((uint)((byte)local_a0 >> 7)) << 0x20) >> 0x25;
  uVar2 = local_9c;
  if (uVar1 != 0) {
    uVar2 = (byte)local_a0 & 0x7f;
  }
  if (2 < uVar2) {
    puVar3 = local_98;
    if (uVar1 != 0) {
      puVar3 = auStack_9f;
    }
    if (puVar3[1] == ':') {
      puVar3 = local_98;
      if (uVar1 != 0) {
        puVar3 = auStack_9f;
      }
      if (puVar3[2] == '\\') {
        std::string::substr((ulong)asStack_94,(ulong)&local_a0);
        FUN_0028ddf4(param_1,asStack_94);
        std::string::~string(asStack_94);
        std::string::~string(&local_a0);
        return;
      }
    }
  }
  if (uVar1 != 0) {
    local_9c = (byte)local_a0 & 0x7f;
  }
  if (5 < local_9c) {
    puVar3 = local_98;
    if (uVar1 != 0) {
      puVar3 = auStack_9f;
    }
    if (puVar3[4] == ':') {
      if (uVar1 != 0) {
        local_98 = auStack_9f;
      }
      if (local_98[5] == '\\') {
        std::string::string(asStack_88,"temp");
        cVar4 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_i(&local_a0,asStack_88,4);
        std::string::~string(asStack_88);
        if (cVar4 != '\0') {
          std::string::substr((ulong)asStack_7c,(ulong)&local_a0);
          std::operator+(asStack_70,in_r4 + 0x4c,asStack_7c);
          FUN_0028ddf4(param_1,asStack_70);
          std::string::~string(asStack_70);
          std::string::~string(asStack_7c);
          std::string::~string(&local_a0);
          return;
        }
        std::string::string(asStack_64,"pers");
        cVar4 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_i(&local_a0,asStack_64,4);
        std::string::~string(asStack_64);
        if (cVar4 != '\0') {
          std::string::substr((ulong)asStack_58,(ulong)&local_a0);
          std::operator+(asStack_4c,in_r4 + 0x58,asStack_58);
          FUN_0028ddf4(param_1,asStack_4c);
          std::string::~string(asStack_4c);
          std::string::~string(asStack_58);
          std::string::~string(&local_a0);
          return;
        }
        std::string::string(asStack_40,"user");
        cVar4 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_i(&local_a0,asStack_40,4);
        std::string::~string(asStack_40);
        if (cVar4 != '\0') {
          std::string::substr((ulong)asStack_34,(ulong)&local_a0);
          std::operator+(asStack_28,in_r4 + 100,asStack_34);
          FUN_0028ddf4(param_1,asStack_28);
          std::string::~string(asStack_28);
          std::string::~string(asStack_34);
          std::string::~string(&local_a0);
          return;
        }
        std::string::string(param_1,&local_a0);
        std::string::~string(&local_a0);
        return;
      }
    }
  }
  FUN_0028ddf4(param_1,&local_a0);
  std::string::~string(&local_a0);
  return;
}


