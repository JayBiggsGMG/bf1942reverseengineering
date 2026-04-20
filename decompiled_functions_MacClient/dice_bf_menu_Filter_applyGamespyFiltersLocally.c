/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::applyGamespyFiltersLocally
 * Entry: 004d0f10
 * Naming: semantic
 */


/* dice::bf::menu::Filter::applyGamespyFiltersLocally(std::string, std::string, std::string,
   std::string, std::string) */

undefined8 __thiscall
dice::bf::menu::Filter::applyGamespyFiltersLocally
          (Filter *this,string *param_2,string *param_3,string *param_4,string *param_5,
          string *param_6)

{
  int iVar1;
  char cVar2;
  string *psStack0000001c;
  string *psStack00000020;
  string *psStack00000024;
  string *psStack00000028;
  string *psStack0000002c;
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [76];
  
  psStack0000001c = param_2;
  psStack00000020 = param_3;
  psStack00000024 = param_4;
  psStack00000028 = param_5;
  psStack0000002c = param_6;
  iVar1 = std::string::compare((string *)(this + 0x34),"");
  if (iVar1 != 0) {
    std::string::string(asStack_a0,psStack00000028);
    cVar2 = applyNumericFilter(this,*(undefined4 *)(this + 0x48),*(undefined4 *)(this + 0x44),
                               asStack_a0);
    std::string::~string(asStack_a0);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  iVar1 = std::string::compare((string *)(this + 0xc),"");
  if (iVar1 != 0) {
    std::string::string(asStack_94,(string *)(this + 0xc));
    std::string::string(asStack_88,psStack0000001c);
    cVar2 = applyTextFilter(this,asStack_94,asStack_88);
    std::string::~string(asStack_88);
    std::string::~string(asStack_94);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  iVar1 = std::string::compare((string *)(this + 0x1c),"");
  if (iVar1 != 0) {
    std::string::string(asStack_7c,psStack00000020);
    cVar2 = applyNumericFilter(this,*(undefined4 *)(this + 0x30),*(undefined4 *)(this + 0x2c),
                               asStack_7c);
    std::string::~string(asStack_7c);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  iVar1 = std::string::compare((string *)(this + 0x4c),"");
  if (iVar1 != 0) {
    std::string::string(asStack_70,(string *)(this + 0x4c));
    std::string::string(asStack_64,psStack00000024);
    cVar2 = applyTextFilter(this,asStack_70,asStack_64);
    std::string::~string(asStack_64);
    std::string::~string(asStack_70);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  iVar1 = std::string::compare((string *)(this + 0x5c),"");
  if (iVar1 != 0) {
    std::string::string(asStack_58,(string *)(this + 0x5c));
    std::string::string(asStack_4c,psStack0000002c);
    cVar2 = applyTextFilter(this,asStack_58,asStack_4c);
    std::string::~string(asStack_4c);
    std::string::~string(asStack_58);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return 1;
}


