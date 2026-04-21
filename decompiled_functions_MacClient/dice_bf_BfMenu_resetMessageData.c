/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::resetMessageData
 * Entry: 00424fb0
 * Naming: semantic
 */


/* dice::bf::BfMenu::resetMessageData() */

void * __thiscall dice::bf::BfMenu::resetMessageData(BfMenu *this)

{
  void *pvVar1;
  int iVar2;
  wstring awStack_40 [12];
  wstring awStack_34 [52];
  
  *(undefined4 *)(this + 0x57c) = 0;
  *(undefined4 *)(this + 0x578) = 1;
  *(undefined4 *)(this + 0x574) = 2;
  *(undefined4 *)(this + 0x58c) = *(undefined4 *)(this + 0x568);
  *(undefined4 *)(this + 0x590) = *(undefined4 *)(this + 0x56c);
  *(undefined4 *)(this + 0x594) = *(undefined4 *)(this + 0x570);
  *(undefined4 *)(this + 0x588) = 0;
  *(int *)(this + 0x584) = *(int *)(this + 0x568) + 1;
  *(int *)(this + 0x580) = *(int *)(this + 0x568) + 1 + *(int *)(this + 0x56c) + 1;
  _memset(this + 0x598,0,0xc);
  pvVar1 = _memset(this + 0x5a4,0,0xc);
  *(float *)(this + 0x5b0) = 5.0;
  this[0x5bc] = (BfMenu)0x0;
  this[0x5b4] = (BfMenu)0x0;
  *(undefined4 *)(this + 0x5b8) = 8;
  for (iVar2 = 0; iVar2 < 0xf; iVar2 = iVar2 + 1) {
    std::wstring::wstring(awStack_40,L"");
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,*(undefined4 *)(this + 0x38c),0,awStack_40);
    std::wstring::~wstring(awStack_40);
    std::wstring::wstring(awStack_34,L"");
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,*(undefined4 *)(this + 0x38c),1,awStack_34);
    pvVar1 = (void *)std::wstring::~wstring(awStack_34);
  }
  *(undefined4 *)(this + 0x354) = 0;
  *(undefined4 *)(this + 0x358) = 0;
  *(undefined4 *)(this + 0x35c) = 0;
  *(int *)(this + 0x36c) = *(int *)(this + 0x580) * 0xe + 0x11;
  *(int *)(this + 0x370) = *(int *)(this + 0x584) * 0xe + 0x11;
  *(int *)(this + 0x374) = *(int *)(this + 0x588) * 0xe + 0x11;
  return pvVar1;
}


