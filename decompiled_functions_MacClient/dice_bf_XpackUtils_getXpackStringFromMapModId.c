/*
 * Program: Battlefield 1942
 * Function: dice::bf::XpackUtils::getXpackStringFromMapModId
 * Entry: 005e9e7c
 * Naming: semantic
 */


/* dice::bf::XpackUtils::getXpackStringFromMapModId(std::string&) */

bool dice::bf::XpackUtils::getXpackStringFromMapModId(string *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  Setup local_40;
  undefined1 auStack_3f [7];
  undefined1 *local_38;
  string asStack_34 [12];
  string asStack_28 [40];
  
  Setup::getMapId(&local_40);
  if (((ulonglong)(byte)local_40 << 0x20) >> 0x27 == 0) {
    local_38 = auStack_3f;
  }
  uVar2 = _stricmp(local_38,"xpack1");
  std::string::~string((string *)&local_40);
  bVar1 = (ulonglong)(LZCOUNT(uVar2) << 0x20) >> 0x25 == 0;
  if (bVar1) {
    std::string::string(asStack_28,"bf1942");
    std::string::assign(param_1,asStack_28);
    std::string::~string(asStack_28);
  }
  else {
    std::string::string(asStack_34,"xpack1");
    std::string::assign(param_1,asStack_34);
    std::string::~string(asStack_34);
  }
  return !bVar1;
}


