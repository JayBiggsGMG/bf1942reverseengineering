/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::saveAllEffects
 * Entry: 00217b20
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::saveAllEffects() */

void __thiscall dice::ref2::tool::ObjectTemplateAdm::saveAllEffects(ObjectTemplateAdm *this)

{
  longlong lVar1;
  string *psVar2;
  int iVar3;
  string asStack_1b0 [12];
  string local_1a4;
  undefined1 auStack_1a3 [7];
  undefined1 *local_19c;
  string asStack_198 [12];
  string asStack_18c [12];
  string asStack_180 [12];
  string asStack_174 [12];
  uint local_168 [11];
  char local_13c [316];
  
  std::string::string(asStack_1b0,"Objects\\Effects\\");
  std::operator+(&local_1a4,(char *)asStack_1b0);
  if (((ulonglong)(byte)local_1a4 << 0x20) >> 0x27 == 0) {
    local_19c = auStack_1a3;
  }
  lVar1 = _FindFirstFileA(local_19c,local_168);
  std::string::~string(&local_1a4);
  if ((lVar1 + 0x10000U & 0xffffffff) != 0xffff) {
    if (((local_168[0] & 0x10) != 0) && (local_13c[0] != '.')) {
      std::string::string(asStack_198,local_13c);
      psVar2 = (string *)getTemplateFromName(this,asStack_198);
      std::string::~string(asStack_198);
      if (psVar2 != (string *)0x0) {
        std::string::string(asStack_18c,"apa");
        saveTemplate((IObjectTemplate *)this,psVar2);
        std::string::~string(asStack_18c);
      }
    }
    while (iVar3 = _FindNextFileA(lVar1,local_168), iVar3 != 0) {
      if (((local_168[0] & 0x10) != 0) && (local_13c[0] != '.')) {
        std::string::string(asStack_180,local_13c);
        psVar2 = (string *)getTemplateFromName(this,asStack_180);
        std::string::~string(asStack_180);
        if (psVar2 != (string *)0x0) {
          std::string::string(asStack_174,"apa");
          saveTemplate((IObjectTemplate *)this,psVar2);
          std::string::~string(asStack_174);
        }
      }
    }
  }
  std::string::~string(asStack_1b0);
  return;
}


