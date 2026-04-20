/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SingleplayerMenu::registerMenuData
 * Entry: 004c6944
 * Naming: semantic
 */


/* dice::bf::menu::SingleplayerMenu::registerMenuData() */

undefined8 __thiscall dice::bf::menu::SingleplayerMenu::registerMenuData(SingleplayerMenu *this)

{
  System *this_00;
  IntRefData *this_01;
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
  
  (**(code **)(**(int **)(this + 8) + 0xc))();
  (**(code **)(**(int **)(this + 0xc) + 0xc))();
  std::string::string(&local_70,"Team");
  pcVar1 = "Campaign";
  std::string::string(&local_64,"Campaign");
  this_00 = *(System **)(this + 4);
  this_01 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar1);
  if (this_01 != (IntRefData *)0x0) {
    pcVar1 = local_68;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_70 << 0x20) >> 0x27) << 0x20)) {
      pcVar1 = acStack_6f;
    }
    meme::IntRefData::IntRefData(this_01,(int *)(this + 0x10),pcVar1);
  }
  if (this_01 == (IntRefData *)0x0) {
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


