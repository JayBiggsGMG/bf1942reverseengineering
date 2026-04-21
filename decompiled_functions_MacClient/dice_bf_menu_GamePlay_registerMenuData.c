/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GamePlay::registerMenuData
 * Entry: 0044743c
 * Naming: semantic
 */


/* dice::bf::menu::GamePlay::registerMenuData() */

undefined8 __thiscall dice::bf::menu::GamePlay::registerMenuData(GamePlay *this)

{
  System *this_00;
  BoolRefData *this_01;
  char *pcVar1;
  string local_70;
  char acStack_6f [7];
  char *local_68;
  string local_64;
  char acStack_63 [7];
  char *local_5c;
  string local_58;
  undefined1 auStack_57 [7];
  undefined1 *local_50;
  
  std::string::string(&local_70,"ShowMineIcon");
  pcVar1 = "";
  std::string::string(&local_64,"");
  this_00 = *(System **)(this + 4);
  this_01 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar1);
  if (this_01 != (BoolRefData *)0x0) {
    pcVar1 = local_68;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_70 << 0x20) >> 0x27) << 0x20)) {
      pcVar1 = acStack_6f;
    }
    meme::BoolRefData::BoolRefData(this_01,this + 8,pcVar1);
  }
  if (this_01 == (BoolRefData *)0x0) {
    if (-1 < (longlong)(-(((ulonglong)(byte)local_64 << 0x20) >> 0x27) << 0x20)) {
      local_5c = acStack_63;
    }
    if (-1 < (longlong)(-(((ulonglong)(byte)local_70 << 0x20) >> 0x27) << 0x20)) {
      local_68 = acStack_6f;
    }
    ref2::formatString((char *)&local_58,"Failed to register: %s in %s",local_68,ZEXT48(local_5c));
    if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
      local_50 = auStack_57;
    }
    _MessageBoxA(0,"Error RegisterData",local_50,0);
    std::string::~string(&local_58);
  }
  else {
    if (-1 < (longlong)(-(((ulonglong)(byte)local_64 << 0x20) >> 0x27) << 0x20)) {
      local_5c = acStack_63;
    }
    meme::System::registerData(this_00,(Data *)this_01,local_5c);
  }
  std::string::~string(&local_64);
  std::string::~string(&local_70);
  return 1;
}


