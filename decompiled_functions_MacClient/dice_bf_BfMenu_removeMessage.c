/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::removeMessage
 * Entry: 00424bfc
 * Naming: semantic
 */


/* dice::bf::BfMenu::removeMessage(int, int*) */

void __thiscall dice::bf::BfMenu::removeMessage(BfMenu *this,int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  wstring awStack_90 [12];
  wstring local_84 [4];
  uint local_80;
  wstring awStack_78 [12];
  wstring local_6c [4];
  uint local_68;
  string asStack_60 [12];
  string asStack_54 [84];
  
  meme::BfListBoxData::getWCellData((int)awStack_90,*(int *)(this + 0x38c));
  wideStringToString(local_84);
  if (-1 < (longlong)(-(((ulonglong)(byte)local_84[0] << 0x20) >> 0x27) << 0x20)) {
    local_80 = (byte)local_84[0] & 0x7f;
  }
  if (local_80 != 0) {
    std::string::string(asStack_60,(string *)local_84);
    outputToConsole(this,asStack_60);
    std::string::~string(asStack_60);
  }
  if (*param_2 == 0) {
    std::string::~string((string *)local_84);
    std::wstring::~wstring(awStack_90);
  }
  else {
    iVar2 = param_1;
    if (*param_2 == 1) {
      meme::BfListBoxData::clearRow(*(BfListBoxData **)(this + 0x38c),param_1);
    }
    else {
      for (; iVar2 < param_1 + *param_2 + -1; iVar2 = iVar2 + 1) {
        meme::BfListBoxData::getWCellData((int)awStack_78,*(int *)(this + 0x38c));
        wideStringToString(local_6c);
        uVar1 = local_68;
        if (-1 < (longlong)(-(((ulonglong)(byte)local_6c[0] << 0x20) >> 0x27) << 0x20)) {
          uVar1 = (byte)local_6c[0] & 0x7f;
        }
        if ((uVar1 != 0) && (param_1 != iVar2)) {
          std::string::string(asStack_54,(string *)local_6c);
          outputToConsole(this,asStack_54);
          std::string::~string(asStack_54);
        }
        meme::BfListBoxData::moveRow(*(BfListBoxData **)(this + 0x38c),iVar2 + 1,iVar2);
        std::string::~string((string *)local_6c);
        std::wstring::~wstring(awStack_78);
      }
    }
    *param_2 = *param_2 + -1;
    std::string::~string((string *)local_84);
    std::wstring::~wstring(awStack_90);
  }
  return;
}


