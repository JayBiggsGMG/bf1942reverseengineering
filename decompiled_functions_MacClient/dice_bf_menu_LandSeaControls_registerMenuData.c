/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LandSeaControls::registerMenuData
 * Entry: 00499430
 * Naming: semantic
 */


/* dice::bf::menu::LandSeaControls::registerMenuData() */

undefined1 __thiscall dice::bf::menu::LandSeaControls::registerMenuData(LandSeaControls *this)

{
  System *this_00;
  char *pcVar1;
  FloatRefData *local_1c8;
  System *local_1c4;
  Data *local_1c0;
  BoolRefData *local_1bc;
  System *local_1b8;
  Data *local_1b4;
  FloatRefData *local_1b0;
  string *local_1ac;
  string *local_1a8;
  char *local_1a4;
  char *local_1a0;
  string *local_19c;
  char *local_198;
  char *local_194;
  FloatRefData **local_190;
  char *local_18c;
  char *local_188;
  char *local_184;
  char *local_180;
  string *local_17c;
  string *local_178;
  char *local_174;
  char *local_170;
  string *local_16c;
  char *local_168;
  char *local_164;
  undefined1 *local_160;
  undefined1 *local_15c;
  undefined1 *local_158;
  undefined1 *local_154;
  char *local_150;
  char *local_14c;
  char *local_148;
  char *local_144;
  string *local_140;
  string *local_13c;
  char *local_138;
  char *local_134;
  string *local_130;
  char *local_12c;
  char *local_128;
  BoolRefData **local_124;
  char *local_120;
  char *local_11c;
  char *local_118;
  char *local_114;
  string *local_110;
  string *local_10c;
  char *local_108;
  char *local_104;
  char *local_100;
  undefined1 *local_fc;
  undefined1 *local_f8;
  undefined1 *local_f4;
  char *local_f0;
  char *local_ec;
  char *local_e8;
  string *local_e4;
  string *local_e0;
  char *local_dc;
  char *local_d8;
  char *local_d4;
  char *local_d0;
  char *local_cc;
  char *local_c8;
  string *local_c4;
  string *local_c0;
  char *local_bc;
  char *local_b8;
  char *local_b4;
  undefined1 *local_b0;
  undefined1 *local_ac;
  undefined1 *local_a8;
  char *local_a4;
  char *local_a0;
  char *local_9c;
  string local_98;
  char acStack_97 [7];
  char *local_90;
  string local_8c;
  char acStack_8b [7];
  char *local_84;
  string local_80;
  char acStack_7f [7];
  char *local_78;
  string local_74;
  char acStack_73 [7];
  char *local_6c;
  string local_68;
  undefined1 auStack_67 [7];
  undefined1 *local_60;
  string local_5c;
  undefined1 auStack_5b [7];
  undefined1 *local_54;
  string local_50;
  undefined1 auStack_4f [7];
  undefined1 *local_48;
  
  std::string::string(&local_98,"Options/Controls/LandSea");
  pcVar1 = "LandSeaMouseSensitivity";
  std::string::string(&local_8c,"LandSeaMouseSensitivity");
  this_00 = *(System **)(this + 4);
  local_1c8 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar1);
  if (local_1c8 != (FloatRefData *)0x0) {
    local_1ac = &local_8c;
    if ((longlong)(-(((ulonglong)(byte)local_8c << 0x20) >> 0x27) << 0x20) < 0) {
      local_19c = &local_8c;
      local_198 = local_84;
      local_1a0 = local_84;
    }
    else {
      local_1a8 = &local_8c;
      local_1a4 = acStack_8b;
      local_1a0 = local_1a4;
    }
    local_194 = local_1a0;
    meme::FloatRefData::FloatRefData(local_1c8,(float *)(this + 0x10),local_1a0);
  }
  local_190 = &local_1c8;
  if (local_1c8 == (FloatRefData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_98 << 0x20) >> 0x27) << 0x20) < 0) {
      local_184 = local_90;
      local_188 = local_90;
    }
    else {
      local_18c = acStack_97;
      local_188 = local_18c;
    }
    local_17c = &local_8c;
    local_180 = local_188;
    if ((longlong)(-(((ulonglong)(byte)local_8c << 0x20) >> 0x27) << 0x20) < 0) {
      local_16c = &local_8c;
      local_168 = local_84;
      local_170 = local_84;
    }
    else {
      local_178 = &local_8c;
      local_174 = acStack_8b;
      local_170 = local_174;
    }
    local_164 = local_170;
    ref2::formatString((char *)&local_68,"Failed to register: %s in %s",local_170,local_188);
    if ((longlong)(-(((ulonglong)(byte)local_68 << 0x20) >> 0x27) << 0x20) < 0) {
      local_158 = local_60;
      local_15c = local_60;
    }
    else {
      local_160 = auStack_67;
      local_15c = local_160;
    }
    local_154 = local_15c;
    _MessageBoxA(0,"Error RegisterData",local_15c,0);
    std::string::~string(&local_68);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_98 << 0x20) >> 0x27) << 0x20) < 0) {
      local_148 = local_90;
      local_14c = local_90;
    }
    else {
      local_150 = acStack_97;
      local_14c = local_150;
    }
    local_144 = local_14c;
    meme::System::registerData(this_00,(Data *)local_1c8,local_14c);
  }
  std::string::~string(&local_8c);
  pcVar1 = "LandSeaMouseInvert";
  std::string::string(&local_80,"LandSeaMouseInvert");
  local_1c4 = *(System **)(this + 4);
  local_1bc = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar1);
  if (local_1bc != (BoolRefData *)0x0) {
    local_140 = &local_80;
    if ((longlong)(-(((ulonglong)(byte)local_80 << 0x20) >> 0x27) << 0x20) < 0) {
      local_130 = &local_80;
      local_12c = local_78;
      local_134 = local_78;
    }
    else {
      local_13c = &local_80;
      local_138 = acStack_7f;
      local_134 = local_138;
    }
    local_128 = local_134;
    meme::BoolRefData::BoolRefData(local_1bc,this + 0x14,local_134);
  }
  local_124 = &local_1bc;
  local_1c0 = (Data *)local_1bc;
  if (local_1bc == (BoolRefData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_98 << 0x20) >> 0x27) << 0x20) < 0) {
      local_118 = local_90;
      local_11c = local_90;
    }
    else {
      local_120 = acStack_97;
      local_11c = local_120;
    }
    local_110 = &local_80;
    local_114 = local_11c;
    if ((longlong)(-(((ulonglong)(byte)local_80 << 0x20) >> 0x27) << 0x20) < 0) {
      local_104 = local_78;
    }
    else {
      local_10c = &local_80;
      local_78 = acStack_7f;
      local_108 = local_78;
    }
    local_100 = local_78;
    ref2::formatString((char *)&local_5c,"Failed to register: %s in %s",local_78,local_11c);
    if ((longlong)(-(((ulonglong)(byte)local_5c << 0x20) >> 0x27) << 0x20) < 0) {
      local_f8 = local_54;
    }
    else {
      local_54 = auStack_5b;
      local_fc = local_54;
    }
    local_f4 = local_54;
    _MessageBoxA(0,"Error RegisterData",local_54,0);
    std::string::~string(&local_5c);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_98 << 0x20) >> 0x27) << 0x20) < 0) {
      local_ec = local_90;
      local_e8 = local_90;
    }
    else {
      local_f0 = acStack_97;
      local_e8 = local_f0;
    }
    meme::System::registerData(local_1c4,(Data *)local_1bc,local_e8);
  }
  std::string::~string(&local_80);
  pcVar1 = "LandSeaKeyboardSensitivity";
  std::string::string(&local_74,"LandSeaKeyboardSensitivity");
  local_1b8 = *(System **)(this + 4);
  local_1b0 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar1);
  if (local_1b0 != (FloatRefData *)0x0) {
    local_e4 = &local_74;
    if ((longlong)(-(((ulonglong)(byte)local_74 << 0x20) >> 0x27) << 0x20) < 0) {
      local_d8 = local_6c;
      local_d4 = local_6c;
    }
    else {
      local_e0 = &local_74;
      local_dc = acStack_73;
      local_d4 = local_dc;
    }
    meme::FloatRefData::FloatRefData(local_1b0,(float *)(this + 0x18),local_d4);
  }
  local_1b4 = (Data *)local_1b0;
  if (local_1b0 == (FloatRefData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_98 << 0x20) >> 0x27) << 0x20) < 0) {
      local_cc = local_90;
    }
    else {
      local_90 = acStack_97;
      local_d0 = local_90;
    }
    local_c4 = &local_74;
    if ((longlong)(-(((ulonglong)(byte)local_74 << 0x20) >> 0x27) << 0x20) < 0) {
      local_b8 = local_6c;
    }
    else {
      local_c0 = &local_74;
      local_6c = acStack_73;
      local_bc = local_6c;
    }
    local_c8 = local_90;
    local_b4 = local_6c;
    ref2::formatString((char *)&local_50,"Failed to register: %s in %s",local_6c,local_90);
    if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
      local_ac = local_48;
    }
    else {
      local_48 = auStack_4f;
      local_b0 = local_48;
    }
    local_a8 = local_48;
    _MessageBoxA(0,"Error RegisterData",local_48,0);
    std::string::~string(&local_50);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_98 << 0x20) >> 0x27) << 0x20) < 0) {
      local_a0 = local_90;
    }
    else {
      local_90 = acStack_97;
      local_a4 = local_90;
    }
    local_9c = local_90;
    meme::System::registerData(local_1b8,(Data *)local_1b0,local_90);
  }
  std::string::~string(&local_74);
  std::string::~string(&local_98);
  return 1;
}


