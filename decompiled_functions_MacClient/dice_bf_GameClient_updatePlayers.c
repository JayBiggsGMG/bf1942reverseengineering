/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::updatePlayers
 * Entry: 004063cc
 * Naming: semantic
 */


/* dice::bf::GameClient::updatePlayers(float) */

void dice::bf::GameClient::updatePlayers(float param_1)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  GameClient *this;
  BFPlayer *pBVar7;
  undefined4 *puVar8;
  bf *pbVar9;
  char cVar12;
  ostream *poVar10;
  int iVar11;
  undefined8 uVar6;
  undefined4 *puVar13;
  GameClient GVar14;
  longlong lVar15;
  bf *pbVar20;
  double extraout_f1;
  double extraout_f1_00;
  double extraout_f1_01;
  double extraout_f1_02;
  double extraout_f1_03;
  double extraout_f1_04;
  double dVar16;
  bf *pbVar21;
  double dVar17;
  double dVar18;
  double dVar19;
  GameClient *local_240;
  undefined1 auStack_23c [4];
  undefined4 local_238;
  uint local_234;
  string asStack_230 [12];
  string asStack_224 [12];
  ushort local_218;
  ushort local_216;
  ushort local_214;
  ushort local_212;
  ushort local_210;
  ushort local_20e;
  uint local_20c;
  uint local_208;
  undefined4 uStack_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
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
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  Debug aDStack_110 [152];
  undefined4 local_78;
  uint uStack_74;
  undefined4 local_70;
  uint uStack_6c;
  
  this = (GameClient *)FUN_007a44cc((double)param_1);
  local_120 = 0;
  local_124 = 0;
  local_118 = 0;
  local_11c = 0;
  bVar3 = false;
  local_200 = 0.0;
  local_1fc = 0.0;
  local_1f8 = 0.0;
  local_1f4 = 0.0;
  local_1f0 = 0.0;
  local_1ec = 0.0;
  local_1e8 = 0.0;
  local_1e4 = 0.0;
  local_1e0 = 0.0;
  local_1dc = 0.0;
  local_1d8 = 0.0;
  local_1d4 = 0.0;
  local_1d0 = 0.0;
  local_1cc = 0.0;
  local_1c8 = 0.0;
  local_1c4 = 0.0;
  local_1c0 = 0.0;
  local_1bc = 0.0;
  local_1b8 = 0.0;
  local_1b4 = 0.0;
  local_1b0 = 0.0;
  local_1ac = 0.0;
  local_1a8 = 0.0;
  local_1a4 = 0.0;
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
  local_240 = *(GameClient **)(this + 0x34);
  local_78 = 0x43300000;
  local_70 = 0x43300000;
  _pbVar21 = _pbVar20;
  while( true ) {
    if (local_240 == this + 0x30) break;
    if (**(int **)(local_240 + 0x10) == 0) {
      bVar3 = true;
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_240);
  }
  local_240 = *(GameClient **)(this + 0x34);
  dVar17 = 0.0;
  dVar18 = 100.0;
  dVar19 = 4503601774854144.0;
  while (local_240 != this + 0x30) {
    pBVar7 = (BFPlayer *)(**(code **)(*(int *)this + 0x24))(this,*(undefined4 *)(local_240 + 0xc));
    *(undefined4 *)(this + 0x70) = *(undefined4 *)(*(int *)(pBVar7 + 0x15c) + 0xc);
    if (bVar3) {
      local_200 = (float)dVar17;
      local_1fc = (float)dVar17;
      local_1f8 = (float)dVar17;
      local_1f4 = (float)dVar17;
      local_1f0 = (float)dVar17;
      local_1ec = (float)dVar17;
      local_1e8 = (float)dVar17;
      local_1e4 = (float)dVar17;
      local_1e0 = (float)dVar17;
      local_1dc = (float)dVar17;
      local_1d8 = (float)dVar17;
      local_1d4 = (float)dVar17;
      local_1d0 = (float)dVar17;
      local_1cc = (float)dVar17;
      local_1c8 = (float)dVar17;
      local_1c4 = (float)dVar17;
      local_1c0 = (float)dVar17;
      local_1bc = (float)dVar17;
      local_1b8 = (float)dVar17;
      local_1b4 = (float)dVar17;
      local_1b0 = (float)dVar17;
      local_1ac = (float)dVar17;
      local_1a8 = (float)dVar17;
      local_1a4 = (float)dVar17;
      local_1a0 = (float)dVar17;
      local_19c = (float)dVar17;
      local_198 = (float)dVar17;
      local_194 = (float)dVar17;
      local_190 = (float)dVar17;
      local_18c = (float)dVar17;
      local_188 = (float)dVar17;
      local_184 = (float)dVar17;
      local_180 = (float)dVar17;
      local_17c = (float)dVar17;
      local_178 = (float)dVar17;
      local_174 = (float)dVar17;
      local_170 = (float)dVar17;
      local_16c = (float)dVar17;
      local_168 = (float)dVar17;
      local_164 = (float)dVar17;
      local_160 = (float)dVar17;
      local_15c = (float)dVar17;
      local_158 = (float)dVar17;
      local_154 = (float)dVar17;
      local_150 = (float)dVar17;
      local_14c = (float)dVar17;
      local_148 = (float)dVar17;
      local_144 = (float)dVar17;
      local_140 = (float)dVar17;
      local_13c = (float)dVar17;
      local_138 = (float)dVar17;
      local_134 = (float)dVar17;
      local_130 = (float)dVar17;
      local_12c = (float)dVar17;
      local_128 = (float)dVar17;
    }
    else {
      lVar15 = 0x1b;
      iVar11 = *(int *)(*(int *)(local_240 + 0x10) + 8);
      puVar4 = (undefined4 *)(iVar11 + 4);
      puVar5 = &uStack_204;
      do {
        puVar13 = puVar5;
        puVar8 = puVar4;
        uVar1 = puVar8[2];
        puVar13[1] = puVar8[1];
        puVar13[2] = uVar1;
        lVar15 = lVar15 + -1;
        puVar4 = puVar8 + 2;
        puVar5 = puVar13 + 2;
      } while (lVar15 != 0);
      puVar13[3] = puVar8[3];
      local_124 = *(undefined4 *)(iVar11 + 0xe4);
      local_120 = *(undefined4 *)(iVar11 + 0xe8);
      local_11c = *(undefined4 *)(iVar11 + 0xec);
      local_118 = *(undefined4 *)(iVar11 + 0xf0);
    }
    pbVar9 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                             ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0);
    local_218 = floatToFixed(pbVar9,(float)extraout_f1,0xc,16.0);
    pbVar9 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                             ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,1);
    local_216 = floatToFixed(pbVar9,(float)extraout_f1_00,0xc,16.0);
    pbVar9 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                             ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,2);
    local_214 = floatToFixed(pbVar9,(float)extraout_f1_01,0xc,16.0);
    pbVar9 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                             ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,3);
    local_212 = floatToFixed(pbVar9,(float)extraout_f1_02,0xc,16.0);
    pbVar9 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                             ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,4);
    local_210 = floatToFixed(pbVar9,(float)extraout_f1_03,0xc,16.0);
    pbVar9 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                             ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,5);
    local_20e = floatToFixed(pbVar9,(float)extraout_f1_04,0xc,16.0);
    local_20c = 0;
    local_208 = 0;
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,8);
    if (cVar12 != '\0') {
      local_20c = local_20c | 1;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0x17);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x8000;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,9);
    if (cVar12 != '\0') {
      local_20c = local_20c | 2;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,10);
    if (cVar12 != '\0') {
      local_20c = local_20c | 4;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0xd);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x20;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0xc);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x10;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0x18);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x10000;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0x19);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x20000;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0xe);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x40;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0xf);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x80;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0x10);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x100;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0x11);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x200;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0x12);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x400;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0x13);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x800;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0x14);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x1000;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0x15);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x2000;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0x16);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x4000;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0x1c);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x100000;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0x1d);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x200000;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0x30);
    if (cVar12 != '\0') {
      std::string::string(asStack_224,"");
      std::string::string(asStack_230,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_110,4,asStack_224,0,asStack_230);
      poVar10 = (ostream *)ref2::Debug::stream(aDStack_110);
      poVar10 = std::operator<<(poVar10,
                                "playeraction, input out of range, only supports 32:buttons at the momemnt. bit:"
                               );
      std::ostream::operator<<(poVar10,0x28);
      ref2::Debug::~Debug(aDStack_110);
      std::string::~string(asStack_230);
      std::string::~string(asStack_224);
      local_208 = local_208 | 0x100;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0x1b);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x80000;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0x1a);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x40000;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0x1e);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x400000;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0x1f);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x800000;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0x20);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x1000000;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0x21);
    if (cVar12 != '\0') {
      local_20c = local_20c | 0x2000000;
    }
    cVar12 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                       ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0xb);
    if (cVar12 != '\0') {
      local_20c = local_20c | 8;
    }
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::clearAllInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200);
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,0,1);
    dVar16 = (double)fixedToFloat((uint)local_218,0xc,16.0);
    ref2::floatToInt((int *)&local_234,(float)(dVar18 * dVar16));
    uStack_74 = local_234 ^ 0x80000000;
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)
               (double)(float)((double)(float)((double)(CONCAT44(local_78,local_234) ^ 0x80000000) -
                                              dVar19) / dVar18),&local_200,0);
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,1,1);
    dVar16 = (double)fixedToFloat((uint)local_216,0xc,16.0);
    ref2::floatToInt((int *)&local_234,(float)(dVar18 * dVar16));
    uStack_6c = local_234 ^ 0x80000000;
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)
               (double)(float)((double)(float)((double)(CONCAT44(local_70,local_234) ^ 0x80000000) -
                                              dVar19) / dVar18),&local_200,1);
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,2,1);
    dVar16 = (double)fixedToFloat((uint)local_214,0xc,16.0);
    ref2::floatToInt((int *)&local_234,(float)(dVar18 * dVar16));
    uStack_74 = local_234 ^ 0x80000000;
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)
               (double)(float)((double)(float)((double)(CONCAT44(local_78,local_234) ^ 0x80000000) -
                                              dVar19) / dVar18),&local_200,2);
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,3,1);
    dVar16 = (double)fixedToFloat((uint)local_212,0xc,16.0);
    ref2::floatToInt((int *)&local_234,(float)(dVar18 * dVar16));
    uStack_6c = local_234 ^ 0x80000000;
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)
               (double)(float)((double)(float)((double)(CONCAT44(local_70,local_234) ^ 0x80000000) -
                                              dVar19) / dVar18),&local_200,3);
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,4,1);
    dVar16 = (double)fixedToFloat((uint)local_210,0xc,16.0);
    ref2::floatToInt((int *)&local_234,(float)(dVar18 * dVar16));
    uStack_74 = local_234 ^ 0x80000000;
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)
               (double)(float)((double)(float)((double)(CONCAT44(local_78,local_234) ^ 0x80000000) -
                                              dVar19) / dVar18),&local_200,4);
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_200,5,1);
    dVar16 = (double)fixedToFloat((uint)local_20e,0xc,16.0);
    ref2::floatToInt((int *)&local_234,(float)(dVar18 * dVar16));
    uStack_6c = local_234 ^ 0x80000000;
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)
               (double)(float)((double)(float)((double)(CONCAT44(local_70,local_234) ^ 0x80000000) -
                                              dVar19) / dVar18),&local_200,5);
    PlayerAction::PAGET((PlayerAction *)&local_218,0x18,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0x19,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0xe,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0xf,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0x10,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0x11,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0x12,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0x13,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0x14,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0x15,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0x16,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,8,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0x17,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,9,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,10,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0xd,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0xc,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0x1c,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0x1d,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0x30,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0x1b,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0x1a,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0x1e,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0x1f,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0x20,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0x21,&local_200);
    PlayerAction::PAGET((PlayerAction *)&local_218,0xb,&local_200);
    GVar14 = (GameClient)0x0;
    bVar2 = false;
    iVar11 = (**(code **)(*(int *)pBVar7 + 0x3c))(pBVar7);
    if (*(int *)(iVar11 + 0x4c) != 0) {
      iVar11 = (**(code **)(*(int *)pBVar7 + 0x3c))(pBVar7);
      iVar11 = (**(code **)(**(int **)(iVar11 + 0x4c) + 0xc))();
      if (iVar11 == 0x9493) {
        bVar2 = true;
      }
    }
    if ((bVar2) && (*(char *)(ref2::io::networkManager + 0x51) != '\0')) {
      GVar14 = (GameClient)0x1;
    }
    this[0x1e4] = GVar14;
    if ((this[0x1e5] == (GameClient)0x0) && (this[0x189] != (GameClient)0x0)) {
      predictPlayerTriggers(this,pBVar7,(PlayerInput *)&local_200,0);
      (**(code **)(*(int *)pBVar7 + 0x34))((undefined8)_pbVar21,pBVar7,&local_200);
      uVar6 = (**(code **)(*(int *)pBVar7 + 0x3c))(pBVar7);
      performHandleUpdate(_pbVar21,uVar6,uVar6,0,0);
    }
    storeAndSendPlayerAction(this,pBVar7,(PlayerAction *)&local_218);
    if (!bVar3) {
      local_238 = *(undefined4 *)(*(int *)(local_240 + 0x10) + 8);
      std::__list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>::
      erase(auStack_23c,*(int *)(local_240 + 0x10),&local_238);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_240);
  }
  FUN_007a4518(1);
  return;
}


