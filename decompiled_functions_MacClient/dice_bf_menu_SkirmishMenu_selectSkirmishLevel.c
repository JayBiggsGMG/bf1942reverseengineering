/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SkirmishMenu::selectSkirmishLevel
 * Entry: 004ca06c
 * Naming: semantic
 */


/* dice::bf::menu::SkirmishMenu::selectSkirmishLevel() */

undefined1 __thiscall dice::bf::menu::SkirmishMenu::selectSkirmishLevel(SkirmishMenu *this)

{
  undefined4 uVar1;
  string *psVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int *local_dc;
  string local_7c [8];
  string *local_74;
  string asStack_70 [12];
  string local_64;
  undefined1 auStack_63 [7];
  undefined1 *local_5c;
  string asStack_58 [12];
  menu amStack_4c [76];
  
  for (uVar4 = 0; uVar4 < 3; uVar4 = uVar4 + 1) {
    *(undefined4 *)(local_7c + uVar4 * 4) = 0;
  }
  meme::BfListBoxData::getActiveCellData((int)asStack_70);
  std::string::assign(local_7c,asStack_70);
  std::string::~string(asStack_70);
  iVar5 = 0;
  for (local_dc = (int *)levelManager[4]; local_dc != levelManager + 3;
      local_dc = (int *)local_dc[1]) {
    iVar5 = local_dc[2];
    Level::getName();
    psVar2 = local_74;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_7c[0] << 0x20) >> 0x27) << 0x20)) {
      psVar2 = local_7c + 1;
    }
    puVar3 = local_5c;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_64 << 0x20) >> 0x27) << 0x20)) {
      puVar3 = auStack_63;
    }
    uVar1 = _stricmp(puVar3,psVar2);
    std::string::~string(&local_64);
    if ((char)((ulonglong)(LZCOUNT(uVar1) << 0x20) >> 0x25) != '\0') break;
  }
  if (iVar5 != 0) {
    *levelManager = iVar5;
    levelManager[1] = iVar5;
    Level::getThumbnail();
    menu::set(amStack_4c,*(Ref2System **)(this + 4),*(StringData **)(this + 0x18),asStack_58);
    std::string::assign((string *)(this + 0xc),(string *)amStack_4c);
    std::string::~string((string *)amStack_4c);
    std::string::~string(asStack_58);
  }
  BfMenu::playMenuHighLight(bfMenu);
  std::string::~string(local_7c);
  return 1;
}


