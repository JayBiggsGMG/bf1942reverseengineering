/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::removeAllMessages
 * Entry: 00424db4
 * Naming: semantic
 */


/* dice::bf::BfMenu::removeAllMessages() */

void * __thiscall dice::bf::BfMenu::removeAllMessages(BfMenu *this)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  wstring awStack_50 [12];
  wstring local_44 [4];
  uint local_40;
  string asStack_38 [56];
  
  for (iVar4 = 0; iVar1 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x38c)),
      iVar4 < iVar1; iVar4 = iVar4 + 1) {
    meme::BfListBoxData::getWCellData((int)awStack_50,*(int *)(this + 0x38c));
    wideStringToString(local_44);
    uVar3 = local_40;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_44[0] << 0x20) >> 0x27) << 0x20)) {
      uVar3 = (byte)local_44[0] & 0x7f;
    }
    if (uVar3 != 0) {
      std::string::string(asStack_38,(string *)local_44);
      outputToConsole(this,asStack_38);
      std::string::~string(asStack_38);
    }
    meme::BfListBoxData::clearRow(*(BfListBoxData **)(this + 0x38c),iVar4);
    std::string::~string((string *)local_44);
    std::wstring::~wstring(awStack_50);
  }
  *(undefined4 *)(this + 0x354) = 0;
  *(undefined4 *)(this + 0x358) = 0;
  *(undefined4 *)(this + 0x35c) = 0;
  _memset(this + 0x598,0,0xc);
  pvVar2 = _memset(this + 0x5a4,0,0xc);
  return pvVar2;
}


