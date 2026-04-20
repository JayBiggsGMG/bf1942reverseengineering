/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Level::Level
 * Entry: 004c27a8
 * Naming: semantic
 */


/* dice::bf::menu::Level::Level(std::string, std::string, std::string, std::string) */

void __thiscall
dice::bf::menu::Level::Level
          (Level *this,string *param_2,string *param_3,string *param_4,string *param_5)

{
  int iVar1;
  uint uVar2;
  string *psStack0000001c;
  string *psStack00000020;
  string *psStack00000024;
  string *psStack00000028;
  uint local_194;
  uint local_18c;
  uint local_184;
  uint local_17c;
  uint local_170;
  uint local_168;
  uint local_160;
  uint local_158;
  uint local_150;
  uint local_148;
  uint local_140;
  uint local_138;
  uint local_130;
  uint local_128;
  uint local_120;
  uint local_118;
  uint local_110;
  uint local_108;
  
  local_194 = 0;
  while (local_194 < 3) {
    iVar1 = local_194 * 4;
    local_194 = local_194 + 1;
    *(undefined4 *)(this + iVar1) = 0;
  }
  local_18c = 0;
  while (local_18c < 3) {
    iVar1 = local_18c * 4;
    local_18c = local_18c + 1;
    *(undefined4 *)(this + iVar1 + 0xc) = 0;
  }
  local_184 = 0;
  while (local_184 < 3) {
    iVar1 = local_184 * 4;
    local_184 = local_184 + 1;
    *(undefined4 *)(this + iVar1 + 0x18) = 0;
  }
  local_17c = 0;
  while (local_17c < 3) {
    iVar1 = local_17c * 4;
    local_17c = local_17c + 1;
    *(undefined4 *)(this + iVar1 + 0x24) = 0;
  }
  psStack0000001c = param_2;
  psStack00000020 = param_3;
  psStack00000024 = param_4;
  psStack00000028 = param_5;
  std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter
            ((__list_deleter<std::string,std::allocator<std::string>> *)(this + 0x34));
  local_170 = 0;
  while (local_170 < 3) {
    iVar1 = local_170 * 4;
    local_170 = local_170 + 1;
    *(undefined4 *)(this + iVar1 + 0x40) = 0;
  }
  local_168 = 0;
  while (local_168 < 3) {
    iVar1 = local_168 * 4;
    local_168 = local_168 + 1;
    *(undefined4 *)(this + iVar1 + 0x4c) = 0;
  }
  local_160 = 0;
  while (local_160 < 3) {
    iVar1 = local_160 * 4;
    local_160 = local_160 + 1;
    *(undefined4 *)(this + iVar1 + 0x58) = 0;
  }
  local_158 = 0;
  while (local_158 < 3) {
    iVar1 = local_158 * 4;
    local_158 = local_158 + 1;
    *(undefined4 *)(this + iVar1 + 100) = 0;
  }
  local_148 = 0;
  while (local_148 < 3) {
    iVar1 = local_148 * 4;
    local_148 = local_148 + 1;
    *(undefined4 *)(this + iVar1 + 0x74) = 0;
  }
  local_140 = 0;
  while (local_140 < 3) {
    iVar1 = local_140 * 4;
    local_140 = local_140 + 1;
    *(undefined4 *)(this + iVar1 + 0x80) = 0;
  }
  local_138 = 0;
  while (local_138 < 3) {
    iVar1 = local_138 * 4;
    local_138 = local_138 + 1;
    *(undefined4 *)(this + iVar1 + 0x8c) = 0;
  }
  local_130 = 0;
  while (local_130 < 3) {
    iVar1 = local_130 * 4;
    local_130 = local_130 + 1;
    *(undefined4 *)(this + iVar1 + 0x98) = 0;
  }
  local_128 = 0;
  while (local_128 < 3) {
    iVar1 = local_128 * 4;
    local_128 = local_128 + 1;
    *(undefined4 *)(this + iVar1 + 0xa4) = 0;
  }
  local_120 = 0;
  while (local_120 < 3) {
    iVar1 = local_120 * 4;
    local_120 = local_120 + 1;
    *(undefined4 *)(this + iVar1 + 0xb0) = 0;
  }
  local_118 = 0;
  while (local_118 < 3) {
    iVar1 = local_118 * 4;
    local_118 = local_118 + 1;
    *(undefined4 *)(this + iVar1 + 0xbc) = 0;
  }
  local_110 = 0;
  while (local_110 < 3) {
    iVar1 = local_110 * 4;
    local_110 = local_110 + 1;
    *(undefined4 *)(this + iVar1 + 200) = 0;
  }
  local_108 = 0;
  while (local_108 < 3) {
    iVar1 = local_108 * 4;
    local_108 = local_108 + 1;
    *(undefined4 *)(this + iVar1 + 0xd4) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0xe0) = 0;
  }
  local_150 = 0;
  while (local_150 < 3) {
    iVar1 = local_150 * 4;
    local_150 = local_150 + 1;
    *(undefined4 *)(this + iVar1 + 0xec) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0xf8) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x104) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x110) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x11c) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x128) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x134) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x140) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x14c) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x158) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x164) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x170) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x17c) = 0;
  }
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4 + 0x188) = 0;
  }
  std::string::assign((string *)this,psStack0000001c);
  std::string::assign((string *)(this + 0xc),psStack00000020);
  std::string::assign((string *)(this + 0x18),psStack00000024);
  std::string::assign((string *)(this + 0x24),psStack00000028);
  this[0x30] = (Level)0x0;
  this[0x31] = (Level)0x0;
  return;
}


