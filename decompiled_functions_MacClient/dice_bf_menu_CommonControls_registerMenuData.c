/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CommonControls::registerMenuData
 * Entry: 00474a78
 * Naming: semantic
 */


/* dice::bf::menu::CommonControls::registerMenuData() */

undefined1 __thiscall dice::bf::menu::CommonControls::registerMenuData(CommonControls *this)

{
  System *this_00;
  FloatRefData *this_01;
  char *pcVar1;
  string local_64;
  char acStack_63 [7];
  char *local_5c;
  string local_58;
  char acStack_57 [7];
  char *local_50;
  string local_4c;
  undefined1 auStack_4b [7];
  undefined1 *local_44;
  
  std::string::string(&local_64,"Options/Controls/Common");
  pcVar1 = "MenuMouseSensitivity";
  std::string::string(&local_58,"MenuMouseSensitivity");
  this_00 = *(System **)(this + 4);
  this_01 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar1);
  if (this_01 != (FloatRefData *)0x0) {
    pcVar1 = local_50;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
      pcVar1 = acStack_57;
    }
    meme::FloatRefData::FloatRefData(this_01,(float *)(this + 0x10),pcVar1);
  }
  if (this_01 == (FloatRefData *)0x0) {
    if (-1 < (longlong)(-(((ulonglong)(byte)local_64 << 0x20) >> 0x27) << 0x20)) {
      local_5c = acStack_63;
    }
    if (-1 < (longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20)) {
      local_50 = acStack_57;
    }
    ref2::formatString((char *)&local_4c,"Failed to register: %s in %s",local_50,ZEXT48(local_5c));
    if (-1 < (longlong)(-(((ulonglong)(byte)local_4c << 0x20) >> 0x27) << 0x20)) {
      local_44 = auStack_4b;
    }
    _MessageBoxA(0,"Error RegisterData",local_44,0);
    std::string::~string(&local_4c);
  }
  else {
    if (-1 < (longlong)(-(((ulonglong)(byte)local_64 << 0x20) >> 0x27) << 0x20)) {
      local_5c = acStack_63;
    }
    meme::System::registerData(this_00,(Data *)this_01,local_5c);
  }
  std::string::~string(&local_58);
  std::string::~string(&local_64);
  return 1;
}


