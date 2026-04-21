/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InfantryControls::registerMenuData
 * Entry: 004955b8
 * Naming: semantic
 */


/* dice::bf::menu::InfantryControls::registerMenuData() */

undefined1 __thiscall dice::bf::menu::InfantryControls::registerMenuData(InfantryControls *this)

{
  System *pSVar1;
  FloatRefData *this_00;
  BoolRefData *this_01;
  char *pcVar2;
  char *local_110;
  string local_7c;
  char acStack_7b [7];
  char *local_74;
  string local_70;
  char acStack_6f [7];
  char *local_68;
  string local_64;
  char acStack_63 [7];
  char *local_5c;
  string local_58;
  undefined1 auStack_57 [7];
  undefined1 *local_50;
  string local_4c;
  undefined1 auStack_4b [7];
  undefined1 *local_44;
  
  std::string::string(&local_7c,"Options/Controls/Infantry");
  pcVar2 = "InfMouseSensitivity";
  std::string::string(&local_70,"InfMouseSensitivity");
  pSVar1 = *(System **)(this + 4);
  this_00 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar2);
  if (this_00 != (FloatRefData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_70 << 0x20) >> 0x27) << 0x20) < 0) {
      local_110 = local_68;
    }
    else {
      local_110 = acStack_6f;
    }
    meme::FloatRefData::FloatRefData(this_00,(float *)(this + 0x10),local_110);
  }
  if (this_00 == (FloatRefData *)0x0) {
    pcVar2 = local_74;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_7c << 0x20) >> 0x27) << 0x20)) {
      pcVar2 = acStack_7b;
    }
    if (-1 < (longlong)(-(((ulonglong)(byte)local_70 << 0x20) >> 0x27) << 0x20)) {
      local_68 = acStack_6f;
    }
    ref2::formatString((char *)&local_58,"Failed to register: %s in %s",local_68,ZEXT48(pcVar2));
    if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
      local_50 = auStack_57;
    }
    _MessageBoxA(0,"Error RegisterData",local_50,0);
    std::string::~string(&local_58);
  }
  else {
    pcVar2 = local_74;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_7c << 0x20) >> 0x27) << 0x20)) {
      pcVar2 = acStack_7b;
    }
    meme::System::registerData(pSVar1,(Data *)this_00,pcVar2);
  }
  std::string::~string(&local_70);
  pcVar2 = "InfMouseInvert";
  std::string::string(&local_64,"InfMouseInvert");
  pSVar1 = *(System **)(this + 4);
  this_01 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar2);
  if (this_01 != (BoolRefData *)0x0) {
    pcVar2 = local_5c;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_64 << 0x20) >> 0x27) << 0x20)) {
      pcVar2 = acStack_63;
    }
    meme::BoolRefData::BoolRefData(this_01,this + 0x14,pcVar2);
  }
  if (this_01 == (BoolRefData *)0x0) {
    if (-1 < (longlong)(-(((ulonglong)(byte)local_7c << 0x20) >> 0x27) << 0x20)) {
      local_74 = acStack_7b;
    }
    if (-1 < (longlong)(-(((ulonglong)(byte)local_64 << 0x20) >> 0x27) << 0x20)) {
      local_5c = acStack_63;
    }
    ref2::formatString((char *)&local_4c,"Failed to register: %s in %s",local_5c,ZEXT48(local_74));
    if (-1 < (longlong)(-(((ulonglong)(byte)local_4c << 0x20) >> 0x27) << 0x20)) {
      local_44 = auStack_4b;
    }
    _MessageBoxA(0,"Error RegisterData",local_44,0);
    std::string::~string(&local_4c);
  }
  else {
    if (-1 < (longlong)(-(((ulonglong)(byte)local_7c << 0x20) >> 0x27) << 0x20)) {
      local_74 = acStack_7b;
    }
    meme::System::registerData(pSVar1,(Data *)this_01,local_74);
  }
  std::string::~string(&local_64);
  std::string::~string(&local_7c);
  return 1;
}


