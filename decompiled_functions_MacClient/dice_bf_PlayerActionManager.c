/*
 * Program: Battlefield 1942
 * Function: dice::bf::PlayerActionManager::PlayerActionManager
 * Entry: 003e21f0
 * Naming: semantic
 */


/* dice::bf::PlayerActionManager::PlayerActionManager() */

void __thiscall dice::bf::PlayerActionManager::PlayerActionManager(PlayerActionManager *this)

{
  bf *pbVar1;
  undefined2 uVar3;
  char cVar4;
  ostream *poVar2;
  double extraout_f1;
  double extraout_f1_00;
  double extraout_f1_01;
  double extraout_f1_02;
  double extraout_f1_03;
  double extraout_f1_04;
  string asStack_1d0 [12];
  string asStack_1c4 [12];
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  uint local_1ac;
  uint local_1a8;
  undefined4 local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  Debug aDStack_b0 [176];
  
  local_1a4 = 0;
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096ecc8;
  *(undefined ***)this = &PTR_addRef_009297f0;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0xffffffff;
  *(undefined4 *)(this + 0x68) = 0xffffffff;
  this[0x6c] = (PlayerActionManager)0x0;
  *(undefined4 *)(this + 0x70) = 0;
  local_c0 = 0;
  local_c4 = 0;
  local_b8 = 0;
  local_bc = 0;
  local_1a0 = 0.0;
  local_19c = 0.0;
  local_198 = 0.0;
  local_194 = 0.0;
  local_190 = 0.0;
  local_18c = 0.0;
  local_188 = 0.0;
  local_184 = 0.0;
  local_180 = 0.0;
  local_17c = 0.0;
  local_178 = 0.0;
  local_174 = 0.0;
  local_170 = 0.0;
  local_16c = 0.0;
  local_168 = 0.0;
  local_164 = 0.0;
  local_160 = 0.0;
  local_15c = 0.0;
  local_158 = 0.0;
  local_154 = 0.0;
  local_150 = 0.0;
  local_14c = 0.0;
  local_148 = 0.0;
  local_144 = 0.0;
  local_140 = 0.0;
  local_13c = 0.0;
  local_138 = 0.0;
  local_134 = 0.0;
  local_130 = 0.0;
  local_12c = 0.0;
  local_128 = 0.0;
  local_124 = 0.0;
  local_120 = 0.0;
  local_11c = 0.0;
  local_118 = 0.0;
  local_114 = 0.0;
  local_110 = 0.0;
  local_10c = 0.0;
  local_108 = 0.0;
  local_104 = 0.0;
  local_100 = 0.0;
  local_fc = 0.0;
  local_f8 = 0.0;
  local_f4 = 0.0;
  local_f0 = 0.0;
  local_ec = 0.0;
  local_e8 = 0.0;
  local_e4 = 0.0;
  local_e0 = 0.0;
  local_dc = 0.0;
  local_d8 = 0.0;
  local_d4 = 0.0;
  local_d0 = 0.0;
  local_cc = 0.0;
  local_c8 = 0.0;
  pbVar1 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                           ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0);
  local_1b8._0_2_ = floatToFixed(pbVar1,(float)extraout_f1,0xc,16.0);
  pbVar1 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                           ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,1);
  uVar3 = floatToFixed(pbVar1,(float)extraout_f1_00,0xc,16.0);
  local_1b8 = CONCAT22(local_1b8._0_2_,uVar3);
  pbVar1 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                           ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,2);
  local_1b4._0_2_ = floatToFixed(pbVar1,(float)extraout_f1_01,0xc,16.0);
  pbVar1 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                           ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,3);
  uVar3 = floatToFixed(pbVar1,(float)extraout_f1_02,0xc,16.0);
  local_1b4 = CONCAT22(local_1b4._0_2_,uVar3);
  pbVar1 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                           ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,4);
  local_1b0._0_2_ = floatToFixed(pbVar1,(float)extraout_f1_03,0xc,16.0);
  pbVar1 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                           ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,5);
  uVar3 = floatToFixed(pbVar1,(float)extraout_f1_04,0xc,16.0);
  local_1b0 = CONCAT22(local_1b0._0_2_,uVar3);
  local_1ac = 0;
  local_1a8 = 0;
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,8);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 1;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0x17);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x8000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,9);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 2;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,10);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 4;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0xd);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x20;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0xc);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x10;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0x18);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x10000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0x19);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x20000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0xe);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x40;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0xf);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x80;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0x10);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x100;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0x11);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x200;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0x12);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x400;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0x13);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x800;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0x14);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x1000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0x15);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x2000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0x16);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x4000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0x1c);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x100000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0x1d);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x200000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0x30);
  if (cVar4 != '\0') {
    std::string::string(asStack_1c4,"");
    std::string::string(asStack_1d0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_1c4,0,asStack_1d0);
    poVar2 = (ostream *)ref2::Debug::stream(aDStack_b0);
    poVar2 = std::operator<<(poVar2,
                             "playeraction, input out of range, only supports 32:buttons at the momemnt. bit:"
                            );
    std::ostream::operator<<(poVar2,0x28);
    ref2::Debug::~Debug(aDStack_b0);
    std::string::~string(asStack_1d0);
    std::string::~string(asStack_1c4);
    local_1a8 = local_1a8 | 0x100;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0x1b);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x80000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0x1a);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x40000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0x1e);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x400000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0x1f);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x800000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0x20);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x1000000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0x21);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 0x2000000;
  }
  cVar4 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1a0,0xb);
  if (cVar4 != '\0') {
    local_1ac = local_1ac | 8;
  }
  *(undefined4 *)(this + 0x14) = local_1b8;
  *(undefined4 *)(this + 0x18) = local_1b4;
  *(undefined4 *)(this + 0x1c) = local_1b0;
  *(uint *)(this + 0x20) = local_1ac;
  *(uint *)(this + 0x24) = local_1a8;
  *(undefined4 *)(this + 0x28) = local_1a4;
  *(undefined4 *)(this + 0x2c) = local_1b8;
  *(undefined4 *)(this + 0x30) = local_1b4;
  *(undefined4 *)(this + 0x34) = local_1b0;
  *(uint *)(this + 0x38) = local_1ac;
  *(uint *)(this + 0x3c) = local_1a8;
  *(undefined4 *)(this + 0x40) = local_1a4;
  *(undefined4 *)(this + 0x44) = local_1b8;
  *(undefined4 *)(this + 0x48) = local_1b4;
  *(undefined4 *)(this + 0x4c) = local_1b0;
  *(uint *)(this + 0x50) = local_1ac;
  *(uint *)(this + 0x54) = local_1a8;
  *(undefined4 *)(this + 0x58) = local_1a4;
  return;
}


