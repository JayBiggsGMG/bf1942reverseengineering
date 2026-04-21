/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::saveFilter
 * Entry: 004d047c
 * Naming: semantic
 */


/* dice::bf::menu::Filter::saveFilter() */

void __thiscall dice::bf::menu::Filter::saveFilter(Filter *this)

{
  longlong lVar1;
  char cVar2;
  ulonglong uVar3;
  File aFStack_1b8 [4];
  byte *local_1b4;
  byte *local_1b0;
  byte *local_1ac;
  byte *local_1a8;
  byte *local_1a4;
  byte *local_1a0;
  byte *local_19c;
  string *local_198;
  Filter *local_194;
  Filter *local_190;
  undefined4 local_18c;
  uint local_188;
  undefined4 local_184;
  Filter *local_180;
  Filter *local_17c;
  undefined4 local_178;
  uint local_174;
  undefined4 local_170;
  Filter *local_16c;
  Filter *local_168;
  undefined4 local_164;
  uint local_160;
  undefined4 local_15c;
  Filter *local_158;
  Filter *local_154;
  undefined4 local_150;
  uint local_14c;
  undefined4 local_148;
  Filter *local_144;
  Filter *local_140;
  undefined4 local_13c;
  uint local_138;
  undefined4 local_134;
  Filter *local_130;
  Filter *local_12c;
  undefined4 local_128;
  uint local_124;
  undefined4 local_120;
  string asStack_11c [12];
  string asStack_110 [12];
  string asStack_104 [12];
  string asStack_f8 [12];
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  string asStack_c8 [12];
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [80];
  
  lVar1 = (longlong)(int)this;
  ref2::io::File::File(aFStack_1b8);
  local_1b4 = (byte *)MenuManager::getProfile(menuManager);
  if ((longlong)(-(((ulonglong)*local_1b4 << 0x20) >> 0x27) << 0x20) < 0) {
    local_1a8 = *(byte **)(local_1b4 + 8);
    local_1a4 = local_1a8;
  }
  else {
    local_1ac = local_1b4 + 1;
    local_1b0 = local_1b4;
    local_1a8 = local_1ac;
  }
  local_1a0 = local_1a8;
  local_19c = local_1a8;
  ref2::formatString((char *)asStack_11c,"%s/%s/%s","Settings/Profiles",local_1a8,"Filter.con");
  std::string::string(asStack_110,asStack_11c);
  local_198 = asStack_110;
  Setup::getValidSaveSettingsDir(asStack_104,setup);
  cVar2 = ref2::io::File::open(aFStack_1b8,asStack_104,0,1,0);
  std::string::~string(asStack_104);
  std::string::~string(asStack_110);
  if (cVar2 == '\0') {
    std::string::~string(asStack_11c);
    ref2::io::File::~File(aFStack_1b8);
  }
  else {
    meme::BfListBoxData::getActiveCellData((int)asStack_f8);
    std::string::assign((string *)(this + 0x8c),asStack_f8);
    std::string::~string(asStack_f8);
    ref2::formatString((char *)asStack_ec,"rem *** Saved Filters ***\n");
    ref2::io::File::write(aFStack_1b8,asStack_ec);
    std::string::~string(asStack_ec);
    local_194 = this + 0xc;
    if ((longlong)(-(((ulonglong)(byte)*local_194 << 0x20) >> 0x27) << 0x20) < 0) {
      local_188 = *(uint *)(this + 0x14);
      uVar3 = (ulonglong)local_188;
    }
    else {
      local_190 = this + 0xc;
      uVar3 = lVar1 + 0xd;
      local_18c = (undefined4)uVar3;
    }
    local_184 = (undefined4)uVar3;
    ref2::formatString((char *)asStack_e0,"game.setServerFilter \"%s\"\n",uVar3);
    ref2::io::File::write(aFStack_1b8,asStack_e0);
    std::string::~string(asStack_e0);
    local_180 = this + 0x1c;
    if ((longlong)(-(((ulonglong)(byte)*local_180 << 0x20) >> 0x27) << 0x20) < 0) {
      local_174 = *(uint *)(this + 0x24);
      uVar3 = (ulonglong)local_174;
    }
    else {
      local_17c = this + 0x1c;
      uVar3 = lVar1 + 0x1d;
      local_178 = (undefined4)uVar3;
    }
    local_170 = (undefined4)uVar3;
    ref2::formatString((char *)asStack_d4,"game.setPlayersFilter \"%s\"\n",uVar3);
    ref2::io::File::write(aFStack_1b8,asStack_d4);
    std::string::~string(asStack_d4);
    local_16c = this + 0x34;
    if ((longlong)(-(((ulonglong)(byte)*local_16c << 0x20) >> 0x27) << 0x20) < 0) {
      local_160 = *(uint *)(this + 0x3c);
      uVar3 = (ulonglong)local_160;
    }
    else {
      local_168 = this + 0x34;
      uVar3 = lVar1 + 0x35;
      local_164 = (undefined4)uVar3;
    }
    local_15c = (undefined4)uVar3;
    ref2::formatString((char *)asStack_c8,"game.setPingFilter \"%s\"\n",uVar3);
    ref2::io::File::write(aFStack_1b8,asStack_c8);
    std::string::~string(asStack_c8);
    local_158 = this + 0x4c;
    if ((longlong)(-(((ulonglong)(byte)*local_158 << 0x20) >> 0x27) << 0x20) < 0) {
      local_14c = *(uint *)(this + 0x54);
      uVar3 = (ulonglong)local_14c;
    }
    else {
      local_154 = this + 0x4c;
      uVar3 = lVar1 + 0x4d;
      local_150 = (undefined4)uVar3;
    }
    local_148 = (undefined4)uVar3;
    ref2::formatString((char *)asStack_bc,"game.setGameTypeFilter \"%s\"\n",uVar3);
    ref2::io::File::write(aFStack_1b8,asStack_bc);
    std::string::~string(asStack_bc);
    local_144 = this + 0x5c;
    if ((longlong)(-(((ulonglong)(byte)*local_144 << 0x20) >> 0x27) << 0x20) < 0) {
      local_138 = *(uint *)(this + 100);
      uVar3 = (ulonglong)local_138;
    }
    else {
      local_140 = this + 0x5c;
      uVar3 = lVar1 + 0x5d;
      local_13c = (undefined4)uVar3;
    }
    local_134 = (undefined4)uVar3;
    ref2::formatString((char *)asStack_b0,"game.setMapFilter \"%s\"\n",uVar3);
    ref2::io::File::write(aFStack_1b8,asStack_b0);
    std::string::~string(asStack_b0);
    ref2::formatString((char *)asStack_a4,"game.setNonPasswordOnlyFilter %d\n",
                       (ulonglong)(byte)this[0x80]);
    ref2::io::File::write(aFStack_1b8,asStack_a4);
    std::string::~string(asStack_a4);
    ref2::formatString((char *)asStack_98,"game.setDedicatedOnlyFilter %d\n",
                       (ulonglong)(byte)this[0x81]);
    ref2::io::File::write(aFStack_1b8,asStack_98);
    std::string::~string(asStack_98);
    ref2::formatString((char *)asStack_8c,"game.setNonEmptyOnlyFilter %d\n",
                       (ulonglong)(byte)this[0x82]);
    ref2::io::File::write(aFStack_1b8,asStack_8c);
    std::string::~string(asStack_8c);
    ref2::formatString((char *)asStack_80,"game.setFavoritesOnlyFilter %d\n",
                       (ulonglong)(byte)this[0x83]);
    ref2::io::File::write(aFStack_1b8,asStack_80);
    std::string::~string(asStack_80);
    ref2::formatString((char *)asStack_74,"game.setPureOnlyFilter %d\n",(ulonglong)(byte)this[0x84])
    ;
    ref2::io::File::write(aFStack_1b8,asStack_74);
    std::string::~string(asStack_74);
    ref2::formatString((char *)asStack_68,"game.setOfficialStatsOnlyFilter %d\n",
                       (ulonglong)(byte)this[0x85]);
    ref2::io::File::write(aFStack_1b8,asStack_68);
    std::string::~string(asStack_68);
    ref2::formatString((char *)asStack_5c,"game.setPunkbusterOnlyFilter %d\n",
                       (ulonglong)(byte)this[0x86]);
    ref2::io::File::write(aFStack_1b8,asStack_5c);
    std::string::~string(asStack_5c);
    local_130 = this + 0x8c;
    if ((longlong)(-(((ulonglong)(byte)*local_130 << 0x20) >> 0x27) << 0x20) < 0) {
      local_124 = *(uint *)(this + 0x94);
      uVar3 = (ulonglong)local_124;
    }
    else {
      local_12c = this + 0x8c;
      uVar3 = lVar1 + 0x8d;
      local_128 = (undefined4)uVar3;
    }
    local_120 = (undefined4)uVar3;
    ref2::formatString((char *)asStack_50,"game.setCustomGameFilter \"%s\"\n",uVar3);
    ref2::io::File::write(aFStack_1b8,asStack_50);
    std::string::~string(asStack_50);
    ref2::io::File::close(aFStack_1b8);
    std::string::~string(asStack_11c);
    ref2::io::File::~File(aFStack_1b8);
  }
  return;
}


