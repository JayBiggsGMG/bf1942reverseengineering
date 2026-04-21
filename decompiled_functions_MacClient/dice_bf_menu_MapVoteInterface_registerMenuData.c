/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MapVoteInterface::registerMenuData
 * Entry: 004ff30c
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::menu::MapVoteInterface::registerMenuData() */

undefined1 __thiscall dice::bf::menu::MapVoteInterface::registerMenuData(MapVoteInterface *this)

{
  undefined1 uVar1;
  System *this_00;
  BoolRefData *pBVar2;
  BfListBoxData *this_01;
  char *pcVar3;
  char *pcVar4;
  Data *local_308;
  System *local_304;
  Data *local_300;
  BoolRefData *local_2fc;
  System *local_2f8;
  Data *local_2f4;
  Data *local_2f0;
  System *local_2ec;
  Data *local_2e8;
  BoolRefData *local_2e4;
  Data *local_2e0;
  System *local_2dc;
  Data *local_2d8;
  WstringData *local_2d4;
  int local_2d0;
  string *local_2cc;
  string *local_2c8;
  char *local_2c4;
  char *local_2c0;
  string *local_2bc;
  char *local_2b8;
  char *local_2b4;
  Data **local_2b0;
  char *local_2ac;
  char *local_2a8;
  char *local_2a4;
  char *local_2a0;
  string *local_29c;
  string *local_298;
  char *local_294;
  char *local_290;
  string *local_28c;
  char *local_288;
  char *local_284;
  undefined1 *local_280;
  undefined1 *local_27c;
  undefined1 *local_278;
  undefined1 *local_274;
  char *local_270;
  char *local_26c;
  char *local_268;
  char *local_264;
  string *local_260;
  string *local_25c;
  char *local_258;
  char *local_254;
  string *local_250;
  char *local_24c;
  char *local_248;
  BoolRefData **local_244;
  char *local_240;
  char *local_23c;
  char *local_238;
  char *local_234;
  string *local_230;
  string *local_22c;
  char *local_228;
  char *local_224;
  string *local_220;
  char *local_21c;
  char *local_218;
  undefined1 *local_214;
  undefined1 *local_210;
  undefined1 *local_20c;
  undefined1 *local_208;
  char *local_204;
  char *local_200;
  char *local_1fc;
  char *local_1f8;
  string *local_1f4;
  string *local_1f0;
  char *local_1ec;
  char *local_1e8;
  string *local_1e4;
  char *local_1e0;
  char *local_1dc;
  Data **local_1d8;
  char *local_1d4;
  char *local_1d0;
  char *local_1cc;
  char *local_1c8;
  string *local_1c4;
  string *local_1c0;
  char *local_1bc;
  char *local_1b8;
  string *local_1b4;
  char *local_1b0;
  char *local_1ac;
  undefined1 *local_1a8;
  undefined1 *local_1a4;
  undefined1 *local_1a0;
  undefined1 *local_19c;
  char *local_198;
  char *local_194;
  char *local_190;
  char *local_18c;
  string *local_188;
  string *local_184;
  char *local_180;
  char *local_17c;
  string *local_178;
  char *local_174;
  char *local_170;
  BoolRefData **local_16c;
  char *local_168;
  char *local_164;
  char *local_160;
  char *local_15c;
  string *local_158;
  string *local_154;
  char *local_150;
  char *local_14c;
  string *local_148;
  char *local_144;
  char *local_140;
  undefined1 *local_13c;
  undefined1 *local_138;
  undefined1 *local_134;
  char *local_130;
  char *local_12c;
  char *local_128;
  char *local_124;
  char *local_120;
  char *local_11c;
  MapVoteInterface *local_118;
  MapVoteInterface *local_114;
  MapVoteInterface *local_110;
  MapVoteInterface *local_10c;
  MapVoteInterface *local_108;
  char *local_104;
  char *local_100;
  char *local_fc;
  char *local_f8;
  char *local_f4;
  char *local_f0;
  undefined1 *local_ec;
  undefined1 *local_e8;
  undefined1 *local_e4;
  char *local_e0;
  char *local_dc;
  char *local_d8;
  char *local_d4;
  char *local_d0;
  char *local_cc;
  string local_c8;
  char acStack_c7 [7];
  char *local_c0;
  string local_bc;
  char acStack_bb [7];
  char *local_b4;
  string local_b0;
  char acStack_af [7];
  char *local_a8;
  string local_a4;
  char acStack_a3 [7];
  char *local_9c;
  string local_98;
  char acStack_97 [7];
  char *local_90;
  string local_8c;
  char acStack_8b [7];
  char *local_84;
  string local_80;
  undefined1 auStack_7f [7];
  undefined1 *local_78;
  string local_74;
  undefined1 auStack_73 [7];
  undefined1 *local_6c;
  string local_68;
  undefined1 auStack_67 [7];
  undefined1 *local_60;
  string local_5c;
  undefined1 auStack_5b [7];
  undefined1 *local_54;
  string local_50;
  undefined1 auStack_4f [7];
  undefined1 *local_48;
  
  pcVar4 = "Error RegisterData";
  std::string::string(&local_c8,"ScoreboardMapVote");
  pcVar3 = "MapVoteActive";
  std::string::string(&local_bc,"MapVoteActive");
  this_00 = *(System **)(this + 4);
  pBVar2 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar3);
  if (pBVar2 != (BoolRefData *)0x0) {
    local_2cc = &local_bc;
    if ((longlong)(-(((ulonglong)(byte)local_bc << 0x20) >> 0x27) << 0x20) < 0) {
      local_2bc = &local_bc;
      local_2b8 = local_b4;
      local_2c0 = local_b4;
    }
    else {
      local_2c8 = &local_bc;
      local_2c4 = acStack_bb;
      local_2c0 = local_2c4;
    }
    local_2b4 = local_2c0;
    meme::BoolRefData::BoolRefData(pBVar2,this + 10,local_2c0);
  }
  local_2b0 = &local_308;
  if (local_308 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_c8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_2a4 = local_c0;
      local_2a8 = local_c0;
    }
    else {
      local_2ac = acStack_c7;
      local_2a8 = local_2ac;
    }
    local_29c = &local_bc;
    local_2a0 = local_2a8;
    if ((longlong)(-(((ulonglong)(byte)local_bc << 0x20) >> 0x27) << 0x20) < 0) {
      local_28c = &local_bc;
      local_288 = local_b4;
      local_290 = local_b4;
    }
    else {
      local_298 = &local_bc;
      local_294 = acStack_bb;
      local_290 = local_294;
    }
    local_284 = local_290;
    ref2::formatString((char *)&local_80,"Failed to register: %s in %s",local_290,local_2a8);
    if ((longlong)(-(((ulonglong)(byte)local_80 << 0x20) >> 0x27) << 0x20) < 0) {
      local_278 = local_78;
      local_27c = local_78;
    }
    else {
      local_280 = auStack_7f;
      local_27c = local_280;
    }
    local_274 = local_27c;
    _MessageBoxA(0,"Error RegisterData",local_27c,0);
    std::string::~string(&local_80);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_c8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_268 = local_c0;
      local_26c = local_c0;
    }
    else {
      local_270 = acStack_c7;
      local_26c = local_270;
    }
    local_264 = local_26c;
    meme::System::registerData(this_00,local_308,local_26c);
  }
  std::string::~string(&local_bc);
  pcVar3 = "RemoteAdmin";
  std::string::string(&local_b0,"RemoteAdmin");
  local_304 = *(System **)(this + 4);
  local_2fc = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar3);
  if (local_2fc != (BoolRefData *)0x0) {
    local_260 = &local_b0;
    if ((longlong)(-(((ulonglong)(byte)local_b0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_250 = &local_b0;
      local_24c = local_a8;
      local_254 = local_a8;
    }
    else {
      local_25c = &local_b0;
      local_258 = acStack_af;
      local_254 = local_258;
    }
    local_248 = local_254;
    meme::BoolRefData::BoolRefData(local_2fc,this + 9,local_254);
  }
  local_244 = &local_2fc;
  local_300 = (Data *)local_2fc;
  if (local_2fc == (BoolRefData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_c8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_238 = local_c0;
      local_23c = local_c0;
    }
    else {
      local_240 = acStack_c7;
      local_23c = local_240;
    }
    local_230 = &local_b0;
    local_234 = local_23c;
    if ((longlong)(-(((ulonglong)(byte)local_b0 << 0x20) >> 0x27) << 0x20) < 0) {
      local_220 = &local_b0;
      local_21c = local_a8;
      local_224 = local_a8;
    }
    else {
      local_22c = &local_b0;
      local_228 = acStack_af;
      local_224 = local_228;
    }
    local_218 = local_224;
    ref2::formatString((char *)&local_74,"Failed to register: %s in %s",local_224,local_23c);
    if ((longlong)(-(((ulonglong)(byte)local_74 << 0x20) >> 0x27) << 0x20) < 0) {
      local_20c = local_6c;
      local_210 = local_6c;
    }
    else {
      local_214 = auStack_73;
      local_210 = local_214;
    }
    local_208 = local_210;
    _MessageBoxA(0,"Error RegisterData",local_210,0);
    std::string::~string(&local_74);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_c8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1fc = local_c0;
      local_200 = local_c0;
    }
    else {
      local_204 = acStack_c7;
      local_200 = local_204;
    }
    local_1f8 = local_200;
    meme::System::registerData(local_304,(Data *)local_2fc,local_200);
  }
  std::string::~string(&local_b0);
  pcVar3 = "ShowMapScrollbar";
  std::string::string(&local_a4,"ShowMapScrollbar");
  local_2f8 = *(System **)(this + 4);
  pBVar2 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar3);
  if (pBVar2 != (BoolRefData *)0x0) {
    local_1f4 = &local_a4;
    if ((longlong)(-(((ulonglong)(byte)local_a4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1e4 = &local_a4;
      local_1e0 = local_9c;
      local_1e8 = local_9c;
    }
    else {
      local_1f0 = &local_a4;
      local_1ec = acStack_a3;
      local_1e8 = local_1ec;
    }
    local_1dc = local_1e8;
    meme::BoolRefData::BoolRefData(pBVar2,this + 0xb,local_1e8);
  }
  local_1d8 = &local_2f0;
  local_2f4 = local_2f0;
  if (local_2f0 == (Data *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_c8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1cc = local_c0;
      local_1d0 = local_c0;
    }
    else {
      local_1d4 = acStack_c7;
      local_1d0 = local_1d4;
    }
    local_1c4 = &local_a4;
    local_1c8 = local_1d0;
    if ((longlong)(-(((ulonglong)(byte)local_a4 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1b4 = &local_a4;
      local_1b0 = local_9c;
      local_1b8 = local_9c;
    }
    else {
      local_1c0 = &local_a4;
      local_1bc = acStack_a3;
      local_1b8 = local_1bc;
    }
    local_1ac = local_1b8;
    ref2::formatString((char *)&local_68,"Failed to register: %s in %s",local_1b8,local_1d0);
    if ((longlong)(-(((ulonglong)(byte)local_68 << 0x20) >> 0x27) << 0x20) < 0) {
      local_1a0 = local_60;
      local_1a4 = local_60;
    }
    else {
      local_1a8 = auStack_67;
      local_1a4 = local_1a8;
    }
    local_19c = local_1a4;
    _MessageBoxA(0,"Error RegisterData",local_1a4,0);
    std::string::~string(&local_68);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_c8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_190 = local_c0;
      local_194 = local_c0;
    }
    else {
      local_198 = acStack_c7;
      local_194 = local_198;
    }
    local_18c = local_194;
    meme::System::registerData(local_2f8,local_2f0,local_194);
  }
  std::string::~string(&local_a4);
  pcVar3 = "FromSpawnMapVote";
  std::string::string(&local_98,"FromSpawnMapVote");
  local_2ec = *(System **)(this + 4);
  local_2e4 = meme::Memory::operator_new((Memory *)0x10,(ulong)pcVar3);
  if (local_2e4 != (BoolRefData *)0x0) {
    local_188 = &local_98;
    if ((longlong)(-(((ulonglong)(byte)local_98 << 0x20) >> 0x27) << 0x20) < 0) {
      local_178 = &local_98;
      local_174 = local_90;
      local_17c = local_90;
    }
    else {
      local_184 = &local_98;
      local_180 = acStack_97;
      local_17c = local_180;
    }
    local_170 = local_17c;
    meme::BoolRefData::BoolRefData(local_2e4,this + 0x15,local_17c);
  }
  local_16c = &local_2e4;
  local_2e8 = (Data *)local_2e4;
  if (local_2e4 == (BoolRefData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_c8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_160 = local_c0;
      local_164 = local_c0;
    }
    else {
      local_168 = acStack_c7;
      local_164 = local_168;
    }
    local_158 = &local_98;
    local_15c = local_164;
    if ((longlong)(-(((ulonglong)(byte)local_98 << 0x20) >> 0x27) << 0x20) < 0) {
      local_148 = &local_98;
      local_144 = local_90;
      local_14c = local_90;
    }
    else {
      local_154 = &local_98;
      local_150 = acStack_97;
      local_14c = local_150;
    }
    local_140 = local_14c;
    ref2::formatString((char *)&local_5c,"Failed to register: %s in %s",local_14c,local_164);
    if ((longlong)(-(((ulonglong)(byte)local_5c << 0x20) >> 0x27) << 0x20) < 0) {
      local_138 = local_54;
    }
    else {
      local_54 = auStack_5b;
      local_13c = local_54;
    }
    local_134 = local_54;
    _MessageBoxA(0,"Error RegisterData",local_54,0);
    std::string::~string(&local_5c);
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_c8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_12c = local_c0;
      local_128 = local_c0;
    }
    else {
      local_130 = acStack_c7;
      local_128 = local_130;
    }
    meme::System::registerData(local_2ec,(Data *)local_2e4,local_128);
  }
  std::string::~string(&local_98);
  pcVar3 = "MapVoteActiveMsg";
  std::string::string(&local_8c,"MapVoteActiveMsg");
  local_2dc = *(System **)(this + 4);
  local_2d4 = meme::Memory::operator_new((Memory *)0xc,(ulong)pcVar3);
  if (local_2d4 != (WstringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_8c << 0x20) >> 0x27) << 0x20) < 0) {
      local_120 = local_84;
      local_11c = local_84;
    }
    else {
      local_124 = acStack_8b;
      local_11c = local_124;
    }
    local_118 = this + 0x20;
    if ((longlong)(-(((ulonglong)(byte)this[0x20] << 0x20) >> 0x27) << 0x20) < 0) {
      local_108 = *(MapVoteInterface **)(this + 0x28);
      local_10c = local_108;
    }
    else {
      local_114 = this + 0x20;
      local_108 = this + 0x24;
      local_110 = local_108;
    }
    meme::WstringData::WstringData(local_2d4,(wchar_t *)local_108,local_11c);
  }
  local_2d8 = (Data *)local_2d4;
  if (local_2d4 == (WstringData *)0x0) {
    if ((longlong)(-(((ulonglong)(byte)local_c8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_100 = local_c0;
      local_fc = local_c0;
    }
    else {
      local_104 = acStack_c7;
      local_fc = local_104;
    }
    if ((longlong)(-(((ulonglong)(byte)local_8c << 0x20) >> 0x27) << 0x20) < 0) {
      local_f4 = local_84;
    }
    else {
      local_84 = acStack_8b;
      local_f8 = local_84;
    }
    local_f0 = local_84;
    ref2::formatString((char *)&local_50,"Failed to register: %s in %s",local_84,local_fc);
    if ((longlong)(-(((ulonglong)(byte)local_50 << 0x20) >> 0x27) << 0x20) < 0) {
      local_e8 = local_48;
    }
    else {
      local_48 = auStack_4f;
      local_ec = local_48;
    }
    local_e4 = local_48;
    _MessageBoxA(0,"Error RegisterData",local_48,0);
    std::string::~string(&local_50);
    local_2e0 = (Data *)0x0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_c8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_dc = local_c0;
      local_d8 = local_c0;
    }
    else {
      local_e0 = acStack_c7;
      local_d8 = local_e0;
    }
    pcVar4 = (char *)local_2d4;
    meme::System::registerData(local_2dc,(Data *)local_2d4,local_d8);
    local_2e0 = local_2d8;
  }
  *(Data **)(this + 0x2c) = local_2e0;
  std::string::~string(&local_8c);
  this_01 = meme::Memory::operator_new((Memory *)0x6c,(ulong)pcVar4);
  if (this_01 != (BfListBoxData *)0x0) {
    meme::BfListBoxData::BfListBoxData(this_01,"MapList22");
  }
  *(BfListBoxData **)(this + 0x1c) = this_01;
  if (this_01 == (BfListBoxData *)0x0) {
    std::string::~string(&local_c8);
    uVar1 = 0;
  }
  else {
    if ((longlong)(-(((ulonglong)(byte)local_c8 << 0x20) >> 0x27) << 0x20) < 0) {
      local_d0 = local_c0;
    }
    else {
      local_c0 = acStack_c7;
      local_d4 = local_c0;
    }
    local_cc = local_c0;
    meme::System::registerData(*(System **)(this + 4),*(Data **)(this + 0x1c),local_c0);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x1c),10);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x1c),0x32);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x1c),0xae);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x1c),0xbe);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x1c),0x122);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x1c),0x19a);
    meme::BfListBoxData::addColumn(*(BfListBoxData **)(this + 0x1c),0x1cc);
    local_2d0 = *(int *)(this + 0x1c);
    *(undefined4 *)(local_2d0 + 0x28) = 0xc;
    std::string::~string(&local_c8);
    uVar1 = 1;
  }
  return uVar1;
}


