/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getGameIdFromModId
 * Entry: 005cf5b0
 * Naming: semantic
 */


/* dice::bf::Setup::getGameIdFromModId(std::string) */

void dice::bf::Setup::getGameIdFromModId(string *param_1,Setup *param_2,string *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  string local_30;
  undefined1 auStack_2f [7];
  undefined1 *local_28;
  string asStack_24 [36];
  
  std::string::string(param_1,"BF1942");
  getGameId();
  if (((ulonglong)(byte)local_30 << 0x20) >> 0x27 == 0) {
    local_28 = auStack_2f;
  }
  iVar1 = _stricmp(local_28,"BF1942");
  std::string::~string(&local_30);
  if (iVar1 == 0) {
    std::string::string(asStack_24,param_3);
    iVar1 = getCustomGame(_param_2,asStack_24);
    std::string::~string(asStack_24);
    iVar3 = 0;
    for (uVar2 = 0; uVar2 < *(uint *)(iVar1 + 0x4c); uVar2 = uVar2 + 1) {
      XpackUtils::getXpackGameIdFromPath((string *)(*(int *)(iVar1 + 0x48) + iVar3),param_1);
      iVar3 = iVar3 + 0xc;
    }
  }
  XpackUtils::getXpackGameId(param_1);
  return;
}


