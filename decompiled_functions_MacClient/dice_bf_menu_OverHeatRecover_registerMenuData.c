/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::OverHeatRecover::registerMenuData
 * Entry: 004310bc
 * Naming: semantic
 */


/* dice::bf::menu::OverHeatRecover::registerMenuData() */

undefined1 __thiscall dice::bf::menu::OverHeatRecover::registerMenuData(OverHeatRecover *this)

{
  System *this_00;
  char *pcVar1;
  FloatRefData *local_1d8;
  System *local_1d4;
  Data *local_1d0;
  IntRefData *local_1cc;
  System *local_1c8;
  Data *local_1c4;
  FloatRefData *local_1c0;
  string *local_1bc;
  string *local_1b8;
  char *local_1b4;
  char *local_1b0;
  string *local_1ac;
  char *local_1a8;
  char *local_1a4;
  FloatRefData **local_1a0;
  char *local_19c;
  char *local_198;
  char *local_194;
  char *local_190;
  string *local_18c;
  string *local_188;
  char *local_184;
  char *local_180;
  string *local_17c;
  char *local_178;
  char *local_174;
  undefined1 *local_170;
  undefined1 *local_16c;
  undefined1 *local_168;
  undefined1 *local_164;
  char *local_160;
  char *local_15c;
  char *local_158;
  char *local_154;
  string *local_150;
  string *local_14c;
  char *local_148;
  char *local_144;
  string *local_140;
  char *local_13c;
  char *local_138;
  IntRefData **local_134;
  char *local_130;
  char *local_12c;
  char *local_128;
  char *local_124;
  string *local_120;
  string *local_11c;
  char *local_118;
  char *local_114;
  char *local_110;
  undefined1 *local_10c;
  undefined1 *local_108;
  undefined1 *local_104;
  char *local_100;
  char *local_fc;
  char *local_f8;
  string *local_f4;
  string *local_f0;
  char *local_ec;
  char *local_e8;
  char *local_e4;
  char *local_e0;
  char *local_dc;
  char *local_d8;
  string *local_d4;
  string *local_d0;
  char *local_cc;
  char *local_c8;
  char *local_c4;
  undefined1 *local_c0;
  undefined1 *local_bc;
  undefined1 *local_b8;
  char *local_b4;
  char *local_b0;
  char *local_ac;
  string local_a8;
  char acStack_a7 [7];
  char *local_a0;
  string local_9c;
  char acStack_9b [7];
  char *local_94;
  string local_90;
  char acStack_8f [7];
  char *local_88;
  string local_84;
  char acStack_83 [7];
  char *local_7c;
  string local_78;
  char acStack_77 [7];
  char *local_70;
  string local_6c;
  undefined1 auStack_6b [7];
  undefined1 *local_64;
  string local_60;
  undefined1 auStack_5f [7];
  undefined1 *local_58;
  string local_54;
  undefined1 auStack_53 [7];
  undefined1 *local_4c;
  
  std::string::string(&local_a8,"Overheat");
  pcVar1 = "OverHeat";
  std::string::string(&local_90,"OverHeat");
  this_00 = *(System **)(this + 4);
  local_1d8 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar1);
  if (local_1d8 != (FloatRefData *)0x0) {
    local_1bc = &local_90;
    if ((longlong)(-(((ulonglong)(byte)local_90 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1ac = &local_90;
      local_1a8 = local_88;
      local_1b0 = local_88;
    }
    else {
      local_1b8 = &local_90;
      local_1b4 = acStack_8f;
      local_1b0 = local_1b4;
    }
    local_1a4 = local_1b0;
    meme::FloatRefData::FloatRefData(local_1d8,(float *)(this + 8),local_1b0);
  }
  local_1a0 = &local_1d8;
  if (local_1d8 == (FloatRefData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_a8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_194 = local_a0;
      local_198 = local_a0;
    }
    else {
      local_19c = acStack_a7;
      local_198 = local_19c;
    }
    local_18c = &local_90;
    local_190 = local_198;
    if ((longlong)(-(((ulonglong)(byte)local_90 << 0x20) >> 0x27) << 0x20) < 0) {
      local_17c = &local_90;
      local_178 = local_88;
      local_180 = local_88;
    }
    else {
      local_188 = &local_90;
      local_184 = acStack_8f;
      local_180 = local_184;
    }
    local_174 = local_180;
    ref2::formatString((char *)&local_6c,"Failed to register: %s in %s",local_180,local_198);
    if ((longlong)(-(((ulonglong)(byte)local_6c << 0x20) >> 0x27) << 0x20) < 0) {
      local_168 = local_64;
      local_16c = local_64;
    }
    else {
      local_170 = auStack_6b;
      local_16c = local_170;
    }
    local_164 = local_16c;
    _MessageBoxA(0,"Error RegisterData",local_16c,0);
    std::string::~string(&local_6c);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_a8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_158 = local_a0;
      local_15c = local_a0;
    }
    else {
      local_160 = acStack_a7;
      local_15c = local_160;
    }
    local_154 = local_15c;
    meme::System::registerData(this_00,(Data *)local_1d8,local_15c);
  }
  std::string::~string(&local_90);
  std::string::string(&local_9c,"Recover");
  pcVar1 = "ShowRecover";
  std::string::string(&local_84,"ShowRecover");
  local_1d4 = *(System **)(this + 4);
  local_1cc = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar1);
  if (local_1cc != (IntRefData *)0x0) {
    local_150 = &local_84;
    if ((longlong)(-(((ulonglong)(byte)local_84 << 0x20) >> 0x27) << 0x20) < 0) {
      local_140 = &local_84;
      local_13c = local_7c;
      local_144 = local_7c;
    }
    else {
      local_14c = &local_84;
      local_148 = acStack_83;
      local_144 = local_148;
    }
    local_138 = local_144;
    meme::IntRefData::IntRefData(local_1cc,(int *)(this + 0xc),local_144);
  }
  local_134 = &local_1cc;
  local_1d0 = (Data *)local_1cc;
  if (local_1cc == (IntRefData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_9c << 0x20) >> 0x27) << 0x20) < 0) {
      local_128 = local_94;
      local_12c = local_94;
    }
    else {
      local_130 = acStack_9b;
      local_12c = local_130;
    }
    local_120 = &local_84;
    local_124 = local_12c;
    if ((longlong)(-(((ulonglong)(byte)local_84 << 0x20) >> 0x27) << 0x20) < 0) {
      local_114 = local_7c;
    }
    else {
      local_11c = &local_84;
      local_7c = acStack_83;
      local_118 = local_7c;
    }
    local_110 = local_7c;
    ref2::formatString((char *)&local_60,"Failed to register: %s in %s",local_7c,local_12c);
    if ((longlong)(-(((ulonglong)(byte)local_60 << 0x20) >> 0x27) << 0x20) < 0) {
      local_108 = local_58;
    }
    else {
      local_58 = auStack_5f;
      local_10c = local_58;
    }
    local_104 = local_58;
    _MessageBoxA(0,"Error RegisterData",local_58,0);
    std::string::~string(&local_60);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_9c << 0x20) >> 0x27) << 0x20) < 0) {
      local_fc = local_94;
      local_f8 = local_94;
    }
    else {
      local_100 = acStack_9b;
      local_f8 = local_100;
    }
    meme::System::registerData(local_1d4,(Data *)local_1cc,local_f8);
  }
  std::string::~string(&local_84);
  pcVar1 = "Recover";
  std::string::string(&local_78,"Recover");
  local_1c8 = *(System **)(this + 4);
  local_1c0 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar1);
  if (local_1c0 != (FloatRefData *)0x0) {
    local_f4 = &local_78;
    if ((longlong)(-(((ulonglong)(byte)local_78 << 0x20) >> 0x27) << 0x20) < 0) {
      local_e8 = local_70;
      local_e4 = local_70;
    }
    else {
      local_f0 = &local_78;
      local_ec = acStack_77;
      local_e4 = local_ec;
    }
    meme::FloatRefData::FloatRefData(local_1c0,(float *)(this + 0x10),local_e4);
  }
  local_1c4 = (Data *)local_1c0;
  if (local_1c0 == (FloatRefData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_9c << 0x20) >> 0x27) << 0x20) < 0) {
      local_dc = local_94;
    }
    else {
      local_94 = acStack_9b;
      local_e0 = local_94;
    }
    local_d4 = &local_78;
    if ((longlong)(-(((ulonglong)(byte)local_78 << 0x20) >> 0x27) << 0x20) < 0) {
      local_c8 = local_70;
    }
    else {
      local_d0 = &local_78;
      local_70 = acStack_77;
      local_cc = local_70;
    }
    local_d8 = local_94;
    local_c4 = local_70;
    ref2::formatString((char *)&local_54,"Failed to register: %s in %s",local_70,local_94);
    if ((longlong)(-(((ulonglong)(byte)local_54 << 0x20) >> 0x27) << 0x20) < 0) {
      local_bc = local_4c;
    }
    else {
      local_4c = auStack_53;
      local_c0 = local_4c;
    }
    local_b8 = local_4c;
    _MessageBoxA(0,"Error RegisterData",local_4c,0);
    std::string::~string(&local_54);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_9c << 0x20) >> 0x27) << 0x20) < 0) {
      local_b0 = local_94;
    }
    else {
      local_94 = acStack_9b;
      local_b4 = local_94;
    }
    local_ac = local_94;
    meme::System::registerData(local_1c8,(Data *)local_1c0,local_94);
  }
  std::string::~string(&local_78);
  std::string::~string(&local_9c);
  std::string::~string(&local_a8);
  return 1;
}


