/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Profile::registerMenuData
 * Entry: 004f4f04
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::menu::Profile::registerMenuData() */

undefined1 __thiscall dice::bf::menu::Profile::registerMenuData(Profile *this)

{
  undefined1 uVar1;
  System *this_00;
  BoolRefData *this_01;
  BfListBoxData *this_02;
  char *pcVar2;
  char *pcVar3;
  Data *local_31c;
  StringData *local_310;
  Data *local_30c;
  System *local_308;
  Data *local_304;
  StringData *local_300;
  System *local_2fc;
  Data *local_2f8;
  IntRefData *local_2f4;
  System *local_2f0;
  Data *local_2ec;
  Data *local_2e8;
  System *local_2e4;
  Data *local_2e0;
  IntRefData *local_2dc;
  char *local_2d8;
  char *local_2d4;
  char *local_2d0;
  char *local_2cc;
  Profile *local_2c8;
  Profile *local_2c4;
  Profile *local_2c0;
  Profile *local_2bc;
  Profile *local_2b8;
  Profile *local_2b4;
  Profile *local_2b0;
  StringData **local_2ac;
  char *local_2a8;
  char *local_2a4;
  char *local_2a0;
  char *local_29c;
  char *local_298;
  char *local_294;
  char *local_290;
  char *local_28c;
  undefined1 *local_288;
  undefined1 *local_284;
  undefined1 *local_280;
  undefined1 *local_27c;
  char *local_278;
  char *local_274;
  char *local_270;
  char *local_26c;
  char *local_268;
  char *local_264;
  char *local_260;
  char *local_25c;
  Profile *local_258;
  Profile *local_254;
  Profile *local_250;
  Profile *local_24c;
  Profile *local_248;
  Profile *local_244;
  Profile *local_240;
  StringData **local_23c;
  char *local_238;
  char *local_234;
  char *local_230;
  char *local_22c;
  char *local_228;
  char *local_224;
  char *local_220;
  char *local_21c;
  undefined1 *local_218;
  undefined1 *local_214;
  undefined1 *local_210;
  undefined1 *local_20c;
  char *local_208;
  char *local_204;
  char *local_200;
  char *local_1fc;
  string *local_1f8;
  string *local_1f4;
  char *local_1f0;
  char *local_1ec;
  string *local_1e8;
  char *local_1e4;
  char *local_1e0;
  IntRefData **local_1dc;
  char *local_1d8;
  char *local_1d4;
  char *local_1d0;
  char *local_1cc;
  string *local_1c8;
  string *local_1c4;
  char *local_1c0;
  char *local_1bc;
  string *local_1b8;
  char *local_1b4;
  char *local_1b0;
  undefined1 *local_1ac;
  undefined1 *local_1a8;
  undefined1 *local_1a4;
  undefined1 *local_1a0;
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
  Data **local_170;
  char *local_16c;
  char *local_168;
  char *local_164;
  char *local_160;
  string *local_15c;
  string *local_158;
  char *local_154;
  char *local_150;
  string *local_14c;
  char *local_148;
  char *local_144;
  undefined1 *local_140;
  undefined1 *local_13c;
  undefined1 *local_138;
  char *local_134;
  char *local_130;
  char *local_12c;
  string *local_128;
  string *local_124;
  char *local_120;
  char *local_11c;
  char *local_118;
  char *local_114;
  char *local_110;
  char *local_10c;
  string *local_108;
  string *local_104;
  char *local_100;
  char *local_fc;
  char *local_f8;
  undefined1 *local_f4;
  undefined1 *local_f0;
  undefined1 *local_ec;
  char *local_e8;
  char *local_e4;
  char *local_e0;
  char *local_dc;
  char *local_d8;
  char *local_d4;
  string local_d0;
  char acStack_cf [7];
  char *local_c8;
  string local_c4;
  char acStack_c3 [7];
  char *local_bc;
  string local_b8;
  char acStack_b7 [7];
  char *local_b0;
  string local_ac;
  char acStack_ab [7];
  char *local_a4;
  string local_a0;
  char acStack_9f [7];
  char *local_98;
  string local_94;
  char acStack_93 [7];
  char *local_8c;
  string local_88;
  char acStack_87 [7];
  char *local_80;
  string local_7c;
  undefined1 auStack_7b [7];
  undefined1 *local_74;
  string local_70;
  undefined1 auStack_6f [7];
  undefined1 *local_68;
  string local_64;
  undefined1 auStack_63 [7];
  undefined1 *local_5c;
  string local_58;
  undefined1 auStack_57 [7];
  undefined1 *local_50;
  string local_4c;
  undefined1 auStack_4b [7];
  undefined1 *local_44;
  
  pcVar3 = "Error RegisterData";
  std::string::string(&local_d0,"Profile");
  std::string::string(&local_c4,"Profile");
  pcVar2 = "Options";
  std::string::string(&local_b8,"Options");
  this_00 = *(System **)(this + 4);
  local_310 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar2);
  if (local_310 != (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_c4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2d0 = local_bc;
      local_2d4 = local_bc;
    }
    else {
      local_2d8 = acStack_c3;
      local_2d4 = local_2d8;
    }
    local_2c8 = this + 0xc;
    local_2cc = local_2d4;
    if ((longlong)(-(((ulonglong)(byte)this[0xc] << 0x20) >> 0x27) << 0x20) < 0) {
      local_2b8 = this + 0xc;
      local_2bc = *(Profile **)(this + 0x14);
      local_2b4 = local_2bc;
    }
    else {
      local_2c4 = this + 0xc;
      local_2c0 = this + 0xd;
      local_2bc = local_2c0;
    }
    local_2b0 = local_2bc;
    meme::StringData::StringData(local_310,(char *)local_2bc,local_2d4);
  }
  local_31c = (Data *)local_310;
  local_2ac = &local_310;
  if (local_310 == (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_b8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2a0 = local_b0;
      local_2a4 = local_b0;
    }
    else {
      local_2a8 = acStack_b7;
      local_2a4 = local_2a8;
    }
    local_29c = local_2a4;
    if ((longlong)(-(((ulonglong)(byte)local_c4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_290 = local_bc;
      local_294 = local_bc;
    }
    else {
      local_298 = acStack_c3;
      local_294 = local_298;
    }
    local_28c = local_294;
    ref2::formatString((char *)&local_7c,"Failed to register: %s in %s",local_294,local_2a4);
    if ((longlong)(-(((ulonglong)(byte)local_7c << 0x20) >> 0x27) << 0x20) < 0) {
      local_280 = local_74;
      local_284 = local_74;
    }
    else {
      local_288 = auStack_7b;
      local_284 = local_288;
    }
    local_27c = local_284;
    _MessageBoxA(0,"Error RegisterData",local_284,0);
    std::string::~string(&local_7c);
    local_31c = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_b8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_270 = local_b0;
      local_274 = local_b0;
    }
    else {
      local_278 = acStack_b7;
      local_274 = local_278;
    }
    local_26c = local_274;
    meme::System::registerData(this_00,(Data *)local_310,local_274);
  }
  *(Data **)(this + 0x18) = local_31c;
  std::string::~string(&local_b8);
  std::string::~string(&local_c4);
  pcVar2 = "ProfileName";
  std::string::string(&local_ac,"ProfileName");
  local_308 = *(System **)(this + 4);
  local_300 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar2);
  if (local_300 != (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_ac << 0x20) >> 0x27) << 0x20) < 0) {
      local_260 = local_a4;
      local_264 = local_a4;
    }
    else {
      local_268 = acStack_ab;
      local_264 = local_268;
    }
    local_258 = this + 0x1c;
    local_25c = local_264;
    if ((longlong)(-(((ulonglong)(byte)this[0x1c] << 0x20) >> 0x27) << 0x20) < 0) {
      local_24c = *(Profile **)(this + 0x24);
      local_248 = this + 0x1c;
      local_244 = local_24c;
    }
    else {
      local_254 = this + 0x1c;
      local_250 = this + 0x1d;
      local_24c = local_250;
    }
    local_240 = local_24c;
    meme::StringData::StringData(local_300,(char *)local_24c,local_264);
  }
  local_23c = &local_300;
  local_304 = (Data *)local_300;
  if (local_300 == (StringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_d0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_230 = local_c8;
      local_234 = local_c8;
    }
    else {
      local_238 = acStack_cf;
      local_234 = local_238;
    }
    local_22c = local_234;
    if ((longlong)(-(((ulonglong)(byte)local_ac << 0x20) >> 0x27) << 0x20) < 0) {
      local_220 = local_a4;
      local_224 = local_a4;
    }
    else {
      local_228 = acStack_ab;
      local_224 = local_228;
    }
    local_21c = local_224;
    ref2::formatString((char *)&local_70,"Failed to register: %s in %s",local_224,local_234);
    if ((longlong)(-(((ulonglong)(byte)local_70 << 0x20) >> 0x27) << 0x20) < 0) {
      local_210 = local_68;
      local_214 = local_68;
    }
    else {
      local_218 = auStack_6f;
      local_214 = local_218;
    }
    local_20c = local_214;
    _MessageBoxA(0,"Error RegisterData",local_214,0);
    std::string::~string(&local_70);
    local_30c = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_d0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_200 = local_c8;
      local_204 = local_c8;
    }
    else {
      local_208 = acStack_cf;
      local_204 = local_208;
    }
    local_1fc = local_204;
    meme::System::registerData(local_308,(Data *)local_300,local_204);
    local_30c = local_304;
  }
  *(Data **)(this + 0x28) = local_30c;
  std::string::~string(&local_ac);
  pcVar2 = "ShowProfileError";
  std::string::string(&local_a0,"ShowProfileError");
  local_2fc = *(System **)(this + 4);
  local_2f4 = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar2);
  if (local_2f4 != (IntRefData *)0x0) {
    local_1f8 = &local_a0;
    if ((longlong)(-(((ulonglong)(byte)local_a0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1e8 = &local_a0;
      local_1e4 = local_98;
      local_1ec = local_98;
    }
    else {
      local_1f4 = &local_a0;
      local_1f0 = acStack_9f;
      local_1ec = local_1f0;
    }
    local_1e0 = local_1ec;
    meme::IntRefData::IntRefData(local_2f4,(int *)(this + 0x2c),local_1ec);
  }
  local_1dc = &local_2f4;
  local_2f8 = (Data *)local_2f4;
  if (local_2f4 == (IntRefData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_d0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1d0 = local_c8;
      local_1d4 = local_c8;
    }
    else {
      local_1d8 = acStack_cf;
      local_1d4 = local_1d8;
    }
    local_1c8 = &local_a0;
    local_1cc = local_1d4;
    if ((longlong)(-(((ulonglong)(byte)local_a0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1b8 = &local_a0;
      local_1b4 = local_98;
      local_1bc = local_98;
    }
    else {
      local_1c4 = &local_a0;
      local_1c0 = acStack_9f;
      local_1bc = local_1c0;
    }
    local_1b0 = local_1bc;
    ref2::formatString((char *)&local_64,"Failed to register: %s in %s",local_1bc,local_1d4);
    if ((longlong)(-(((ulonglong)(byte)local_64 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1a4 = local_5c;
      local_1a8 = local_5c;
    }
    else {
      local_1ac = auStack_63;
      local_1a8 = local_1ac;
    }
    local_1a0 = local_1a8;
    _MessageBoxA(0,"Error RegisterData",local_1a8,0);
    std::string::~string(&local_64);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_d0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_194 = local_c8;
      local_198 = local_c8;
    }
    else {
      local_19c = acStack_cf;
      local_198 = local_19c;
    }
    local_190 = local_198;
    meme::System::registerData(local_2fc,(Data *)local_2f4,local_198);
  }
  std::string::~string(&local_a0);
  pcVar2 = "ShowProfile";
  std::string::string(&local_94,"ShowProfile");
  local_2f0 = *(System **)(this + 4);
  this_01 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar2);
  if (this_01 != (BoolRefData *)0x0) {
    local_18c = &local_94;
    if ((longlong)(-(((ulonglong)(byte)local_94 << 0x20) >> 0x27) << 0x20) < 0) {
      local_17c = &local_94;
      local_178 = local_8c;
      local_180 = local_8c;
    }
    else {
      local_188 = &local_94;
      local_184 = acStack_93;
      local_180 = local_184;
    }
    local_174 = local_180;
    meme::BoolRefData::BoolRefData(this_01,this + 0x30,local_180);
  }
  local_170 = &local_2e8;
  local_2ec = local_2e8;
  if (local_2e8 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_d0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_164 = local_c8;
      local_168 = local_c8;
    }
    else {
      local_16c = acStack_cf;
      local_168 = local_16c;
    }
    local_15c = &local_94;
    local_160 = local_168;
    if ((longlong)(-(((ulonglong)(byte)local_94 << 0x20) >> 0x27) << 0x20) < 0) {
      local_14c = &local_94;
      local_148 = local_8c;
      local_150 = local_8c;
    }
    else {
      local_158 = &local_94;
      local_154 = acStack_93;
      local_150 = local_154;
    }
    local_144 = local_150;
    ref2::formatString((char *)&local_58,"Failed to register: %s in %s",local_150,local_168);
    if ((longlong)(-(((ulonglong)(byte)local_58 << 0x20) >> 0x27) << 0x20) < 0) {
      local_13c = local_50;
    }
    else {
      local_50 = auStack_57;
      local_140 = local_50;
    }
    local_138 = local_50;
    _MessageBoxA(0,"Error RegisterData",local_50,0);
    std::string::~string(&local_58);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_d0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_130 = local_c8;
      local_12c = local_c8;
    }
    else {
      local_134 = acStack_cf;
      local_12c = local_134;
    }
    meme::System::registerData(local_2f0,local_2e8,local_12c);
  }
  std::string::~string(&local_94);
  pcVar2 = "ShowMainProfile";
  std::string::string(&local_88,"ShowMainProfile");
  local_2e4 = *(System **)(this + 4);
  local_2dc = meme::Memory::operator_new((Memory *)0x14,(ulong)pcVar2);
  if (local_2dc != (IntRefData *)0x0) {
    local_128 = &local_88;
    if ((longlong)(-(((ulonglong)(byte)local_88 << 0x20) >> 0x27) << 0x20) < 0) {
      local_11c = local_80;
      local_118 = local_80;
    }
    else {
      local_124 = &local_88;
      local_120 = acStack_87;
      local_118 = local_120;
    }
    meme::IntRefData::IntRefData(local_2dc,(int *)(this + 0x34),local_118);
  }
  local_2e0 = (Data *)local_2dc;
  if (local_2dc == (IntRefData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_d0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_110 = local_c8;
      local_10c = local_c8;
    }
    else {
      local_114 = acStack_cf;
      local_10c = local_114;
    }
    local_108 = &local_88;
    if ((longlong)(-(((ulonglong)(byte)local_88 << 0x20) >> 0x27) << 0x20) < 0) {
      local_fc = local_80;
    }
    else {
      local_104 = &local_88;
      local_80 = acStack_87;
      local_100 = local_80;
    }
    local_f8 = local_80;
    ref2::formatString((char *)&local_4c,"Failed to register: %s in %s",local_80,local_10c);
    if ((longlong)(-(((ulonglong)(byte)local_4c << 0x20) >> 0x27) << 0x20) < 0) {
      local_f0 = local_44;
    }
    else {
      local_44 = auStack_4b;
      local_f4 = local_44;
    }
    local_ec = local_44;
    _MessageBoxA(0,"Error RegisterData",local_44,0);
    std::string::~string(&local_4c);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_d0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_e4 = local_c8;
      local_e0 = local_c8;
    }
    else {
      local_e8 = acStack_cf;
      local_e0 = local_e8;
    }
    pcVar3 = (char *)local_2dc;
    meme::System::registerData(local_2e4,(Data *)local_2dc,local_e0);
  }
  std::string::~string(&local_88);
  this_02 = meme::Memory::operator_new((Memory *)0x6c,(ulong)pcVar3);
  if (this_02 != (BfListBoxData *)0x0) {
    meme::BfListBoxData::BfListBoxData(this_02,"ProfileList");
  }
  *(BfListBoxData **)(this + 0x38) = this_02;
  if (this_02 == (BfListBoxData *)0x0) {
    std::string::~string(&local_d0);
    uVar1 = 0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_d0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_d8 = local_c8;
    }
    else {
      local_c8 = acStack_cf;
      local_dc = local_c8;
    }
    local_d4 = local_c8;
    meme::System::registerData(*(System **)(this + 4),*(Data **)(this + 0x38),local_c8);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x38),0xfa);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x38),400);
    std::string::~string(&local_d0);
    uVar1 = 1;
  }
  return uVar1;
}


