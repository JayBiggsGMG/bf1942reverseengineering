/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::selectGameType
 * Entry: 004b2f10
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::selectGameType() */

undefined1 __thiscall dice::bf::menu::CreateGameMenu::selectGameType(CreateGameMenu *this)

{
  int iVar1;
  uint uVar2;
  char cVar4;
  int iVar3;
  undefined1 *puVar5;
  int local_168;
  int local_164;
  string local_bc;
  undefined1 auStack_bb [7];
  undefined1 *local_b4;
  ref2 arStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  ref2 arStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [80];
  
  meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0x7c));
  meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0x80));
  meme::BfListBoxData::getActiveCellData((int)&local_bc);
  Setup::getModId();
  ref2::getLowerCase(arStack_b0,asStack_98);
  std::string::~string(asStack_98);
  local_164 = *(int *)(levelManager + 0x10);
  do {
    if (local_164 == levelManager + 0xc) {
      (**(code **)(**(int **)(this + 0x7c) + 0x74))(*(int **)(this + 0x7c),0);
      puVar5 = local_b4;
      if (-1 < (longlong)(-(((ulonglong)(byte)local_bc << 0x20) >> 0x27) << 0x20)) {
        puVar5 = auStack_bb;
      }
      iVar3 = _stricmp(puVar5,"CONQUEST");
      if (iVar3 == 0) {
        *(undefined4 *)(this + 0x8c) = 2;
      }
      else {
        puVar5 = local_b4;
        if (-1 < (longlong)(-(((ulonglong)(byte)local_bc << 0x20) >> 0x27) << 0x20)) {
          puVar5 = auStack_bb;
        }
        iVar3 = _stricmp(puVar5,"CTF");
        if (iVar3 == 0) {
          *(undefined4 *)(this + 0x8c) = 1;
        }
        else {
          puVar5 = local_b4;
          if (-1 < (longlong)(-(((ulonglong)(byte)local_bc << 0x20) >> 0x27) << 0x20)) {
            puVar5 = auStack_bb;
          }
          iVar3 = _stricmp(puVar5,"TDM");
          if (iVar3 == 0) {
            *(undefined4 *)(this + 0x8c) = 3;
          }
          else {
            puVar5 = local_b4;
            if (-1 < (longlong)(-(((ulonglong)(byte)local_bc << 0x20) >> 0x27) << 0x20)) {
              puVar5 = auStack_bb;
            }
            iVar3 = _stricmp(puVar5,"COOP");
            if (iVar3 == 0) {
              *(undefined4 *)(this + 0x8c) = 4;
            }
            else {
              if (-1 < (longlong)(-(((ulonglong)(byte)local_bc << 0x20) >> 0x27) << 0x20)) {
                local_b4 = auStack_bb;
              }
              iVar3 = _stricmp(local_b4,"OBJECTIVEMODE");
              if (iVar3 == 0) {
                *(undefined4 *)(this + 0x8c) = 5;
              }
              else {
                *(undefined4 *)(this + 0x8c) = 2;
              }
            }
          }
        }
      }
      BfMenu::playMenuHighLight(bfMenu);
      selectLevel(this);
      std::string::~string((string *)arStack_b0);
      std::string::~string(&local_bc);
      return 1;
    }
    iVar3 = *(int *)(local_164 + 8);
    iVar1 = std::string::compare((string *)arStack_b0,"xpack1");
    if (iVar1 == 0) {
      Level::getMapId();
      ref2::getLowerCase(arStack_80,asStack_8c);
      uVar2 = std::operator==(arStack_80,arStack_b0);
      std::string::~string((string *)arStack_80);
      std::string::~string(asStack_8c);
      if ((char)((ulonglong)(LZCOUNT(uVar2 & 0xff) << 0x20) >> 0x25) == '\0') goto LAB_004b302c;
    }
    else {
LAB_004b302c:
      for (local_168 = *(int *)(iVar3 + 0x3c); local_168 != iVar3 + 0x38;
          local_168 = *(int *)(local_168 + 4)) {
        std::string::string(asStack_a4,(string *)(local_168 + 8));
        cVar4 = std::operator==(asStack_a4,&local_bc);
        if (cVar4 == '\0') {
          std::string::~string(asStack_a4);
        }
        else {
          Level::getServerInfoIcon();
          iVar1 = meme::BfListBoxData::getPictureHandle
                            (*(BfListBoxData **)(this + 0x7c),*(undefined4 *)(this + 4),asStack_74);
          meme::BfListBoxData::addCellData
                    (*(BfListBoxData **)(this + 0x7c),0,iVar1,16.0,16.0,-5.0,14.0);
          std::string::~string(asStack_74);
          Level::getName();
          ref2::Locale::getWideLocale(asStack_5c);
          meme::BfListBoxData::addCellData
                    ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                     0x3ff0000000000000,*(undefined4 *)(this + 0x7c),1,asStack_5c);
          std::wstring::~wstring((wstring *)asStack_5c);
          std::string::~string(asStack_68);
          Level::getName();
          meme::BfListBoxData::addCellData
                    ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                     0x3ff0000000000000,*(undefined4 *)(this + 0x7c),3,asStack_50);
          std::string::~string(asStack_50);
          std::string::~string(asStack_a4);
        }
      }
    }
    local_164 = *(int *)(local_164 + 4);
  } while( true );
}


