/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::selectSelectedLevel
 * Entry: 004b36f8
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::selectSelectedLevel() */

undefined1 __thiscall dice::bf::menu::CreateGameMenu::selectSelectedLevel(CreateGameMenu *this)

{
  char cVar3;
  undefined4 uVar2;
  undefined8 uVar1;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  int iVar8;
  int local_e4;
  string local_74;
  undefined1 auStack_73 [3];
  uint local_70;
  undefined1 *local_6c;
  string asStack_68 [12];
  string local_5c;
  undefined1 auStack_5b [7];
  undefined1 *local_54;
  string asStack_50 [80];
  
  if (this[0x84] == (CreateGameMenu)0x0) {
    this[0x84] = (CreateGameMenu)0x1;
  }
  else {
    meme::BfListBoxData::getActiveCellData((int)&local_74);
    cVar3 = std::operator==(&DAT_00a705a8,&local_74);
    if (cVar3 == '\0') {
      std::string::assign((string *)&DAT_00a705a8,&local_74);
      uVar4 = local_70;
      if (-1 < (longlong)(-(((ulonglong)(byte)local_74 << 0x20) >> 0x27) << 0x20)) {
        uVar4 = (byte)local_74 & 0x7f;
      }
      if (uVar4 == 0) {
        (**(code **)(**(int **)(this + 0x80) + 0x74))(*(int **)(this + 0x80),0);
        meme::BfListBoxData::getActiveCellData((int)asStack_68);
        std::string::assign(&local_74,asStack_68);
        std::string::~string(asStack_68);
        if (-1 < (longlong)(-(((ulonglong)(byte)local_74 << 0x20) >> 0x27) << 0x20)) {
          local_70 = (byte)local_74 & 0x7f;
        }
        if (local_70 == 0) {
          std::string::~string(&local_74);
          return 1;
        }
      }
      iVar8 = 0;
      for (local_e4 = *(int *)(levelManager + 0x10); local_e4 != levelManager + 0xc;
          local_e4 = *(int *)(local_e4 + 4)) {
        iVar8 = *(int *)(local_e4 + 8);
        Level::getName();
        puVar5 = local_6c;
        if (-1 < (longlong)(-(((ulonglong)(byte)local_74 << 0x20) >> 0x27) << 0x20)) {
          puVar5 = auStack_73;
        }
        puVar6 = local_54;
        if (-1 < (longlong)(-(((ulonglong)(byte)local_5c << 0x20) >> 0x27) << 0x20)) {
          puVar6 = auStack_5b;
        }
        uVar2 = _stricmp(puVar6,puVar5);
        std::string::~string(&local_5c);
        if ((char)((ulonglong)(LZCOUNT(uVar2) << 0x20) >> 0x25) != '\0') break;
      }
      if (iVar8 != 0) {
        Level::getThumbnail();
        std::string::assign((string *)(this + 8),asStack_50);
        std::string::~string(asStack_50);
        if ((longlong)(-(((ulonglong)(byte)this[8] << 0x20) >> 0x27) << 0x20) < 0) {
          uVar7 = (ulonglong)*(uint *)(this + 0x10);
        }
        else {
          uVar7 = (longlong)(int)this + 9;
        }
        (**(code **)(**(int **)(this + 0x14) + 0x44))
                  (*(int **)(this + 0x14),*(undefined4 *)(this + 4),uVar7);
        uVar1 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x7c));
        (**(code **)(**(int **)(this + 0x7c) + 0x74))(*(int **)(this + 0x7c),uVar1);
      }
      BfMenu::playMenuHighLight(bfMenu);
      this[0x84] = (CreateGameMenu)0x0;
      std::string::~string(&local_74);
    }
    else {
      std::string::~string(&local_74);
    }
  }
  return 1;
}


