/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VoteFeedback::registerMenuData
 * Entry: 00504078
 * Naming: semantic
 */


/* dice::bf::menu::VoteFeedback::registerMenuData() */

undefined1 __thiscall dice::bf::menu::VoteFeedback::registerMenuData(VoteFeedback *this)

{
  System *pSVar1;
  BoolRefData *this_00;
  char *pcVar2;
  VoteFeedback *pVVar3;
  WstringData *local_138;
  char *local_11c;
  string local_84;
  char acStack_83 [7];
  char *local_7c;
  string local_78;
  char acStack_77 [7];
  char *local_70;
  string local_6c;
  char acStack_6b [7];
  char *local_64;
  string local_60;
  undefined1 auStack_5f [7];
  undefined1 *local_58;
  string local_54;
  undefined1 auStack_53 [7];
  undefined1 *local_4c;
  
  std::string::string(&local_84,"Scoreboard");
  pcVar2 = "ShowVoteMessageIngame";
  std::string::string(&local_78,"ShowVoteMessageIngame");
  pSVar1 = *(System **)(this + 4);
  this_00 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar2);
  if (this_00 != (BoolRefData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_78 << 0x20) >> 0x27) << 0x20) < 0) {
      local_11c = local_70;
    }
    else {
      local_11c = acStack_77;
    }
    meme::BoolRefData::BoolRefData(this_00,this + 8,local_11c);
  }
  if (this_00 == (BoolRefData *)0x0) {
    pcVar2 = local_7c;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_84 << 0x20) >> 0x27) << 0x20)) {
      pcVar2 = acStack_83;
    }
    if (-1 < (longlong)(-(((ulonglong)(byte)local_78 << 0x20) >> 0x27) << 0x20)) {
      local_70 = acStack_77;
    }
    ref2::formatString((char *)&local_60,"Failed to register: %s in %s",local_70,ZEXT48(pcVar2));
    if (-1 < (longlong)(-(((ulonglong)(byte)local_60 << 0x20) >> 0x27) << 0x20)) {
      local_58 = auStack_5f;
    }
    _MessageBoxA(0,"Error RegisterData",local_58,0);
    std::string::~string(&local_60);
  }
  else {
    pcVar2 = local_7c;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_84 << 0x20) >> 0x27) << 0x20)) {
      pcVar2 = acStack_83;
    }
    meme::System::registerData(pSVar1,(Data *)this_00,pcVar2);
  }
  std::string::~string(&local_78);
  pcVar2 = "VoteMessageIngame";
  std::string::string(&local_6c,"VoteMessageIngame");
  pSVar1 = *(System **)(this + 4);
  local_138 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar2);
  if (local_138 != (WstringData *)0x0) {
    pcVar2 = local_64;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_6c << 0x20) >> 0x27) << 0x20)) {
      pcVar2 = acStack_6b;
    }
    if ((longlong)(-(((ulonglong)(byte)this[0x18] << 0x20) >> 0x27) << 0x20) < 0) {
      pVVar3 = *(VoteFeedback **)(this + 0x20);
    }
    else {
      pVVar3 = this + 0x1c;
    }
    meme::WstringData::WstringData(local_138,(wchar_t *)pVVar3,pcVar2);
  }
  if (local_138 == (WstringData *)0x0) {
    if (-1 < (longlong)(-(((ulonglong)(byte)local_84 << 0x20) >> 0x27) << 0x20)) {
      local_7c = acStack_83;
    }
    if (-1 < (longlong)(-(((ulonglong)(byte)local_6c << 0x20) >> 0x27) << 0x20)) {
      local_64 = acStack_6b;
    }
    ref2::formatString((char *)&local_54,"Failed to register: %s in %s",local_64,ZEXT48(local_7c));
    if (-1 < (longlong)(-(((ulonglong)(byte)local_54 << 0x20) >> 0x27) << 0x20)) {
      local_4c = auStack_53;
    }
    _MessageBoxA(0,"Error RegisterData",local_4c,0);
    std::string::~string(&local_54);
    local_138 = (WstringData *)0x0;
  }
  else {
    if (-1 < (longlong)(-(((ulonglong)(byte)local_84 << 0x20) >> 0x27) << 0x20)) {
      local_7c = acStack_83;
    }
    meme::System::registerData(pSVar1,(Data *)local_138,local_7c);
  }
  *(WstringData **)(this + 0x24) = local_138;
  std::string::~string(&local_6c);
  std::string::~string(&local_84);
  return 1;
}


