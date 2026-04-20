/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::selectLevel
 * Entry: 004b341c
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::selectLevel() */

undefined1 __thiscall dice::bf::menu::CreateGameMenu::selectLevel(CreateGameMenu *this)

{
  char cVar2;
  undefined8 uVar1;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  int local_c8;
  string local_78 [4];
  uint local_74;
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [84];
  
  if (this[0x84] == (CreateGameMenu)0x0) {
    meme::BfListBoxData::getActiveCellData((int)local_78);
    cVar2 = std::operator==(&DAT_00a705c0,local_78);
    if (cVar2 == '\0') {
      std::string::assign((string *)&DAT_00a705c0,local_78);
      uVar3 = local_74;
      if (-1 < (longlong)(-(((ulonglong)(byte)local_78[0] << 0x20) >> 0x27) << 0x20)) {
        uVar3 = (byte)local_78[0] & 0x7f;
      }
      if (uVar3 == 0) {
        (**(code **)(**(int **)(this + 0x7c) + 0x74))(*(int **)(this + 0x7c),0);
        meme::BfListBoxData::getActiveCellData((int)asStack_6c);
        std::string::assign(local_78,asStack_6c);
        std::string::~string(asStack_6c);
        if (-1 < (longlong)(-(((ulonglong)(byte)local_78[0] << 0x20) >> 0x27) << 0x20)) {
          local_74 = (byte)local_78[0] & 0x7f;
        }
        if (local_74 == 0) {
          std::string::~string(local_78);
          return 1;
        }
      }
      iVar5 = 0;
      for (local_c8 = *(int *)(levelManager + 0x10); local_c8 != levelManager + 0xc;
          local_c8 = *(int *)(local_c8 + 4)) {
        iVar5 = *(int *)(local_c8 + 8);
        Level::getName();
        cVar2 = std::operator==(asStack_60,local_78);
        std::string::~string(asStack_60);
        if (cVar2 != '\0') break;
      }
      if (iVar5 != 0) {
        Level::getThumbnail();
        std::string::assign((string *)(this + 8),asStack_54);
        std::string::~string(asStack_54);
        if ((longlong)(-(((ulonglong)(byte)this[8] << 0x20) >> 0x27) << 0x20) < 0) {
          uVar4 = (ulonglong)*(uint *)(this + 0x10);
        }
        else {
          uVar4 = (longlong)(int)this + 9;
        }
        (**(code **)(**(int **)(this + 0x14) + 0x44))
                  (*(int **)(this + 0x14),*(undefined4 *)(this + 4),uVar4);
        uVar1 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x80));
        (**(code **)(**(int **)(this + 0x80) + 0x74))(*(int **)(this + 0x80),uVar1);
      }
      BfMenu::playMenuHighLight(bfMenu);
      this[0x84] = (CreateGameMenu)0x1;
      std::string::~string(local_78);
    }
    else {
      std::string::~string(local_78);
    }
  }
  else {
    this[0x84] = (CreateGameMenu)0x0;
  }
  return 1;
}


