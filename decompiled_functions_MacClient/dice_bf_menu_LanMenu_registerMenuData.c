/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LanMenu::registerMenuData
 * Entry: 004beac4
 * Naming: semantic
 */


/* dice::bf::menu::LanMenu::registerMenuData() */

undefined1 __thiscall dice::bf::menu::LanMenu::registerMenuData(LanMenu *this)

{
  undefined1 uVar1;
  System *this_00;
  char *pcVar2;
  BfListBoxData *this_01;
  char *pcVar3;
  string local_6c;
  char acStack_6b [7];
  char *local_64;
  string local_60;
  char acStack_5f [7];
  char *local_58;
  string local_54;
  undefined1 auStack_53 [7];
  undefined1 *local_4c;
  
  std::string::string(&local_6c,"Join/Lan");
  pcVar2 = "ShowLanJoinDisconnectConfirm";
  std::string::string(&local_60,"ShowLanJoinDisconnectConfirm");
  this_00 = *(System **)(this + 4);
  pcVar2 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar2);
  if ((IntRefData *)pcVar2 != (IntRefData *)0x0) {
    pcVar3 = local_58;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_60 << 0x20) >> 0x27) << 0x20)) {
      pcVar3 = acStack_5f;
    }
    meme::IntRefData::IntRefData((IntRefData *)pcVar2,(int *)(this + 0x18),pcVar3);
  }
  if ((IntRefData *)pcVar2 == (IntRefData *)0x0) {
    pcVar2 = local_64;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_6c << 0x20) >> 0x27) << 0x20)) {
      pcVar2 = acStack_6b;
    }
    if (-1 < (longlong)(-(((ulonglong)(byte)local_60 << 0x20) >> 0x27) << 0x20)) {
      local_58 = acStack_5f;
    }
    ref2::formatString((char *)&local_54,"Failed to register: %s in %s",local_58,ZEXT48(pcVar2));
    if (-1 < (longlong)(-(((ulonglong)(byte)local_54 << 0x20) >> 0x27) << 0x20)) {
      local_4c = auStack_53;
    }
    pcVar2 = "Error RegisterData";
    _MessageBoxA(0,"Error RegisterData",local_4c,0);
    std::string::~string(&local_54);
  }
  else {
    pcVar3 = local_64;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_6c << 0x20) >> 0x27) << 0x20)) {
      pcVar3 = acStack_6b;
    }
    meme::System::registerData(this_00,(Data *)pcVar2,pcVar3);
  }
  std::string::~string(&local_60);
  this_01 = meme::Memory::operator_new((Memory *)0x6c,(ulong)pcVar2);
  if (this_01 != (BfListBoxData *)0x0) {
    meme::BfListBoxData::BfListBoxData(this_01,"LanServerList");
  }
  *(BfListBoxData **)(this + 0xc) = this_01;
  if (this_01 == (BfListBoxData *)0x0) {
    std::string::~string(&local_6c);
    uVar1 = 0;
  }
  else {
    if (-1 < (longlong)(-(((ulonglong)(byte)local_6c << 0x20) >> 0x27) << 0x20)) {
      local_64 = acStack_6b;
    }
    meme::System::registerData(*(System **)(this + 4),*(Data **)(this + 0xc),local_64);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0xc),0x10);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0xc),0x14);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0xc),0x20);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0xc),0x2d);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0xc),0x39);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0xc),0x45);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0xc),0xdf);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0xc),0x11b);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0xc),0x143);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0xc),0x1a3);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0xc),0x21c);
    meme::BfListBoxData::addHiddenColumn(*(BfListBoxData **)(this + 0xc));
    meme::BfListBoxData::addHiddenColumn(*(BfListBoxData **)(this + 0xc));
    *(undefined4 *)(*(int *)(this + 0xc) + 0x28) = 0x14;
    std::string::~string(&local_6c);
    uVar1 = 1;
  }
  return uVar1;
}


