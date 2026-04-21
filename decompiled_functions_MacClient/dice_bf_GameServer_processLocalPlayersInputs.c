/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::processLocalPlayersInputs
 * Entry: 003eac00
 * Naming: semantic
 */


/* dice::bf::GameServer::processLocalPlayersInputs(int) */

void __thiscall dice::bf::GameServer::processLocalPlayersInputs(GameServer *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  char cVar9;
  undefined4 *puVar6;
  bf *pbVar7;
  ostream *poVar8;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  double extraout_f1;
  double extraout_f1_00;
  double extraout_f1_01;
  double extraout_f1_02;
  double extraout_f1_03;
  double extraout_f1_04;
  double dVar14;
  GameServer *local_200;
  string asStack_1fc [12];
  string asStack_1f0 [16];
  undefined2 local_1e0;
  undefined2 local_1de;
  undefined2 local_1dc;
  undefined2 local_1da;
  undefined2 local_1d8;
  undefined2 local_1d6;
  uint local_1d4;
  uint local_1d0;
  undefined4 local_1cc;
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
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  Debug aDStack_d8 [216];
  
  local_e8 = 0;
  dVar14 = 0.0;
  local_ec = 0;
  local_e0 = 0;
  local_e4 = 0;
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
  local_200 = *(GameServer **)(this + 0x34);
  while (local_200 != this + 0x30) {
    piVar5 = (int *)getPlayer((int)this);
    if (piVar5 == (int *)0x0) {
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::erase((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
               *)(this + 0x2c),local_200);
      local_200 = *(GameServer **)(this + 0x34);
    }
    else {
      cVar9 = (**(code **)(*piVar5 + 0x5c))();
      if (cVar9 == '\0') {
        iVar11 = 0;
        iVar1 = *(int *)(local_200 + 0x10);
        iVar12 = *(int *)(iVar1 + 8);
        if (0 < param_1) {
          for (; iVar11 < param_1; iVar11 = iVar11 + 1) {
            if (iVar12 == iVar1 + 4) {
              local_1c8 = (float)dVar14;
              local_1c4 = (float)dVar14;
              local_1c0 = (float)dVar14;
              local_1bc = (float)dVar14;
              local_1b8 = (float)dVar14;
              local_1b4 = (float)dVar14;
              local_1b0 = (float)dVar14;
              local_1ac = (float)dVar14;
              local_1a8 = (float)dVar14;
              local_1a4 = (float)dVar14;
              local_1a0 = (float)dVar14;
              local_19c = (float)dVar14;
              local_198 = (float)dVar14;
              local_194 = (float)dVar14;
              local_190 = (float)dVar14;
              local_18c = (float)dVar14;
              local_188 = (float)dVar14;
              local_184 = (float)dVar14;
              local_180 = (float)dVar14;
              local_17c = (float)dVar14;
              local_178 = (float)dVar14;
              local_174 = (float)dVar14;
              local_170 = (float)dVar14;
              local_16c = (float)dVar14;
              local_168 = (float)dVar14;
              local_164 = (float)dVar14;
              local_160 = (float)dVar14;
              local_15c = (float)dVar14;
              local_158 = (float)dVar14;
              local_154 = (float)dVar14;
              local_150 = (float)dVar14;
              local_14c = (float)dVar14;
              local_148 = (float)dVar14;
              local_144 = (float)dVar14;
              local_140 = (float)dVar14;
              local_13c = (float)dVar14;
              local_138 = (float)dVar14;
              local_134 = (float)dVar14;
              local_130 = (float)dVar14;
              local_12c = (float)dVar14;
              local_128 = (float)dVar14;
              local_124 = (float)dVar14;
              local_120 = (float)dVar14;
              local_11c = (float)dVar14;
              local_118 = (float)dVar14;
              local_114 = (float)dVar14;
              local_110 = (float)dVar14;
              local_10c = (float)dVar14;
              local_108 = (float)dVar14;
              local_104 = (float)dVar14;
              local_100 = (float)dVar14;
              local_fc = (float)dVar14;
              local_f8 = (float)dVar14;
              local_f4 = (float)dVar14;
              local_f0 = (float)dVar14;
            }
            else {
              lVar13 = 0x1b;
              puVar3 = (undefined4 *)(iVar12 + 4);
              puVar4 = &local_1cc;
              do {
                puVar10 = puVar4;
                puVar6 = puVar3;
                uVar2 = puVar6[2];
                puVar10[1] = puVar6[1];
                puVar10[2] = uVar2;
                lVar13 = lVar13 + -1;
                puVar3 = puVar6 + 2;
                puVar4 = puVar10 + 2;
              } while (lVar13 != 0);
              puVar10[3] = puVar6[3];
              local_ec = *(undefined4 *)(iVar12 + 0xe4);
              local_e8 = *(undefined4 *)(iVar12 + 0xe8);
              local_e4 = *(undefined4 *)(iVar12 + 0xec);
              local_e0 = *(undefined4 *)(iVar12 + 0xf0);
              iVar12 = *(int *)(iVar12 + 4);
            }
            pbVar7 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                                     ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0);
            local_1e0 = floatToFixed(pbVar7,(float)extraout_f1,0xc,16.0);
            pbVar7 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                                     ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,1);
            local_1de = floatToFixed(pbVar7,(float)extraout_f1_00,0xc,16.0);
            pbVar7 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                                     ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,2);
            local_1dc = floatToFixed(pbVar7,(float)extraout_f1_01,0xc,16.0);
            pbVar7 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                                     ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,3);
            local_1da = floatToFixed(pbVar7,(float)extraout_f1_02,0xc,16.0);
            pbVar7 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                                     ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,4);
            local_1d8 = floatToFixed(pbVar7,(float)extraout_f1_03,0xc,16.0);
            pbVar7 = (bf *)ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::getInput
                                     ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,5);
            local_1d6 = floatToFixed(pbVar7,(float)extraout_f1_04,0xc,16.0);
            local_1d4 = 0;
            local_1d0 = 0;
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,8);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 1;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0x17);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x8000;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,9);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 2;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,10);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 4;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0xd);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x20;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0xc);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x10;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0x18);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x10000;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0x19);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x20000;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0xe);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x40;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0xf);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x80;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0x10);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x100;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0x11);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x200;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0x12);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x400;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0x13);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x800;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0x14);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x1000;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0x15);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x2000;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0x16);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x4000;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0x1c);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x100000;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0x1d);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x200000;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0x30);
            if (cVar9 != '\0') {
              std::string::string(asStack_1f0,"");
              std::string::string(asStack_1fc,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_1f0,0,asStack_1fc)
              ;
              poVar8 = (ostream *)ref2::Debug::stream(aDStack_d8);
              poVar8 = std::operator<<(poVar8,
                                       "playeraction, input out of range, only supports 32:buttons at the momemnt. bit:"
                                      );
              std::ostream::operator<<(poVar8,0x28);
              ref2::Debug::~Debug(aDStack_d8);
              std::string::~string(asStack_1fc);
              std::string::~string(asStack_1f0);
              local_1d0 = local_1d0 | 0x100;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0x1b);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x80000;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0x1a);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x40000;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0x1e);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x400000;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0x1f);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x800000;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0x20);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x1000000;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0x21);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 0x2000000;
            }
            cVar9 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::testInput
                              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_1c8,0xb);
            if (cVar9 != '\0') {
              local_1d4 = local_1d4 | 8;
            }
            local_1cc = *(undefined4 *)(this + 0x1d4);
            ActionBuffer::pushBack((ActionBuffer *)piVar5[0x57],(PlayerAction *)&local_1e0);
          }
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_200);
    }
  }
  return;
}


