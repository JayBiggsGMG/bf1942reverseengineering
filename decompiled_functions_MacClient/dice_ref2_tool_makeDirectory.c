/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::makeDirectory
 * Entry: 00210138
 * Naming: semantic
 */


/* dice::ref2::tool::makeDirectory(std::string) */

void dice::ref2::tool::makeDirectory(string *param_1)

{
  ulonglong uVar1;
  int iVar2;
  char *pcVar3;
  string local_30;
  char acStack_2f [3];
  uint local_2c;
  char *local_28;
  string asStack_24 [36];
  
  iVar2 = std::string::find(param_1,'\\',0);
  if ((iVar2 != -1) || (iVar2 = std::string::find(param_1,'/',0), iVar2 != -1)) {
    std::string::substr((ulong)&local_30,(ulong)param_1);
    uVar1 = (ulonglong)(LZCOUNT((uint)((byte)local_30 >> 7)) << 0x20) >> 0x25;
    if (uVar1 != 0) {
      local_2c = (byte)local_30 & 0x7f;
    }
    if (local_2c == 0) {
      std::string::~string(&local_30);
    }
    else {
      pcVar3 = local_28;
      if (uVar1 != 0) {
        pcVar3 = acStack_2f;
      }
      _mkdir(pcVar3,0x1ff);
      if (((ulonglong)(byte)local_30 << 0x20) >> 0x27 == 0) {
        local_28 = acStack_2f;
      }
      _chdir(local_28);
      std::string::substr((ulong)asStack_24,(ulong)param_1);
      makeDirectory(asStack_24);
      std::string::~string(asStack_24);
      _chdir("..");
      std::string::~string(&local_30);
    }
  }
  return;
}


