/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::handleCorrection
 * Entry: 0040c5a8
 * Naming: semantic
 */


/* dice::bf::GameClient::handleCorrection(dice::ref2::io::BitStream*, unsigned short, int, unsigned
   int, float) */

void dice::bf::GameClient::handleCorrection
               (BitStream *param_1,ushort param_2,int param_3,uint param_4,float param_5)

{
  ActionBuffer *this;
  ActionBuffer *pAVar1;
  bool bVar2;
  GameClient *this_00;
  int *piVar3;
  int iVar4;
  longlong lVar5;
  uint in_r7;
  undefined8 uVar6;
  bf *pbVar12;
  double dVar7;
  double dVar8;
  double dVar9;
  bf *pbVar13;
  double dVar10;
  double dVar11;
  undefined1 auStack_1a0 [4];
  undefined4 local_19c;
  uint local_198 [2];
  ushort local_190;
  ushort local_18e;
  ushort local_18c;
  ushort local_18a;
  ushort local_188;
  ushort local_186;
  undefined4 local_17c;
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
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_88;
  uint uStack_84;
  undefined4 local_80;
  uint uStack_7c;
  
  lVar5 = (longlong)param_3;
  this_00 = (GameClient *)FUN_007a44c8((double)param_5,param_1,param_2,lVar5);
  local_98 = 0;
  local_9c = 0;
  local_90 = 0;
  local_94 = 0;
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
  local_c4 = 0.0;
  local_c0 = 0.0;
  local_bc = 0.0;
  local_b8 = 0.0;
  local_b4 = 0.0;
  local_b0 = 0.0;
  local_ac = 0.0;
  local_a8 = 0.0;
  local_a4 = 0.0;
  local_a0 = 0.0;
  *(uint *)(this_00 + 0x180) = param_4;
  local_88 = 0x43300000;
  this = *(ActionBuffer **)(*(int *)(this_00 + 0x140) + 0x15c);
  local_80 = 0x43300000;
  _pbVar13 = _pbVar12;
  ActionBuffer::removeOlderThanIndex(this,param_4);
  piVar3 = (int *)(**(code **)(*ref2::io::networkManager + 0x28))(ref2::io::networkManager,lVar5);
  if (((piVar3 != (int *)0x0) && (this_00[0x189] != (GameClient)0x0)) && (*(int *)this != 0)) {
    ref2::WorldPref::mWorldTime =
         ((double)CONCAT44(local_88,in_r7) - 4503599627370496.0) * (1.0 / (double)_g_simulationFps);
    ref2::WorldPref::mTickCount = in_r7;
    if (*(int *)this != 0) {
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(*(int *)(this + 8) + 0x1c);
      iVar4 = *(int *)(this + 8);
      uVar6 = *(undefined8 *)(iVar4 + 0x10);
      *(undefined8 *)(this + 0x14) = *(undefined8 *)(iVar4 + 8);
      *(undefined8 *)(this + 0x1c) = uVar6;
      *(undefined8 *)(this + 0x24) = *(undefined8 *)(iVar4 + 0x18);
    }
    local_19c = *(undefined4 *)(this + 8);
    uStack_84 = in_r7;
    std::__list_deleter<dice::bf::ActionBufferEntry,std::allocator<dice::bf::ActionBufferEntry>>::
    erase(auStack_1a0,this,&local_19c);
    (**(code **)(*ref2::io::networkManager + 0x2c))(ref2::io::networkManager,lVar5);
    bVar2 = false;
    if ((int *)piVar3[0x13] != (int *)0x0) {
      iVar4 = (**(code **)(*(int *)piVar3[0x13] + 0xc))();
      if (iVar4 == 0x9493) {
        bVar2 = true;
      }
    }
    if (bVar2) {
      *(undefined1 *)((int)piVar3 + 0x5a9) = 1;
    }
    pAVar1 = *(ActionBuffer **)(this + 8);
    dVar10 = 100.0;
    dVar11 = 4503601774854144.0;
    dVar8 = 4503599627370496.0;
    dVar9 = 1.0;
    while( true ) {
      if (pAVar1 == this + 4) break;
      PlayerAction::PlayerAction((PlayerAction *)&local_190,(PlayerAction *)(pAVar1 + 8));
      ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::clearAllInput
                ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_178);
      ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
                ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_178,0,1);
      dVar7 = (double)fixedToFloat((uint)local_190,0xc,16.0);
      ref2::floatToInt((int *)local_198,(float)(dVar10 * dVar7));
      uStack_7c = local_198[0] ^ 0x80000000;
      ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
                ((Input<dice::ref2::io::PlayerInputMap,55u> *)
                 (double)(float)((double)(float)((double)(CONCAT44(local_80,local_198[0]) ^
                                                         0x80000000) - dVar11) / dVar10),&local_178,
                 0);
      ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
                ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_178,1,1);
      dVar7 = (double)fixedToFloat((uint)local_18e,0xc,16.0);
      ref2::floatToInt((int *)local_198,(float)(dVar10 * dVar7));
      uStack_84 = local_198[0] ^ 0x80000000;
      ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
                ((Input<dice::ref2::io::PlayerInputMap,55u> *)
                 (double)(float)((double)(float)((double)(CONCAT44(local_88,local_198[0]) ^
                                                         0x80000000) - dVar11) / dVar10),&local_178,
                 1);
      ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
                ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_178,2,1);
      dVar7 = (double)fixedToFloat((uint)local_18c,0xc,16.0);
      ref2::floatToInt((int *)local_198,(float)(dVar10 * dVar7));
      uStack_7c = local_198[0] ^ 0x80000000;
      ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
                ((Input<dice::ref2::io::PlayerInputMap,55u> *)
                 (double)(float)((double)(float)((double)(CONCAT44(local_80,local_198[0]) ^
                                                         0x80000000) - dVar11) / dVar10),&local_178,
                 2);
      ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
                ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_178,3,1);
      dVar7 = (double)fixedToFloat((uint)local_18a,0xc,16.0);
      ref2::floatToInt((int *)local_198,(float)(dVar10 * dVar7));
      uStack_84 = local_198[0] ^ 0x80000000;
      ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
                ((Input<dice::ref2::io::PlayerInputMap,55u> *)
                 (double)(float)((double)(float)((double)(CONCAT44(local_88,local_198[0]) ^
                                                         0x80000000) - dVar11) / dVar10),&local_178,
                 3);
      ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
                ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_178,4,1);
      dVar7 = (double)fixedToFloat((uint)local_188,0xc,16.0);
      ref2::floatToInt((int *)local_198,(float)(dVar10 * dVar7));
      uStack_7c = local_198[0] ^ 0x80000000;
      ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
                ((Input<dice::ref2::io::PlayerInputMap,55u> *)
                 (double)(float)((double)(float)((double)(CONCAT44(local_80,local_198[0]) ^
                                                         0x80000000) - dVar11) / dVar10),&local_178,
                 4);
      ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
                ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_178,5,1);
      dVar7 = (double)fixedToFloat((uint)local_186,0xc,16.0);
      ref2::floatToInt((int *)local_198,(float)(dVar10 * dVar7));
      uStack_84 = local_198[0] ^ 0x80000000;
      ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
                ((Input<dice::ref2::io::PlayerInputMap,55u> *)
                 (double)(float)((double)(float)((double)(CONCAT44(local_88,local_198[0]) ^
                                                         0x80000000) - dVar11) / dVar10),&local_178,
                 5);
      PlayerAction::PAGET((PlayerAction *)&local_190,0x18,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0x19,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0xe,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0xf,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0x10,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0x11,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0x12,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0x13,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0x14,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0x15,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0x16,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,8,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0x17,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,9,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,10,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0xd,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0xc,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0x1c,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0x1d,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0x30,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0x1b,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0x1a,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0x1e,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0x1f,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0x20,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0x21,&local_178);
      PlayerAction::PAGET((PlayerAction *)&local_190,0xb,&local_178);
      *(undefined4 *)(this_00 + 0x70) = local_17c;
      if ((bVar2) && (*(char *)((int)ref2::io::networkManager + 0x51) != '\0')) {
        this_00[0x1e4] = (GameClient)0x1;
      }
      else {
        this_00[0x1e4] = (GameClient)0x0;
      }
      predictPlayerTriggers(this_00,*(BFPlayer **)(this_00 + 0x140),(PlayerInput *)&local_178,4);
      (**(code **)(**(int **)(this_00 + 0x140) + 0x34))
                ((undefined8)_pbVar13,*(int **)(this_00 + 0x140),&local_178);
      if (piVar3 == (int *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
      performHandleUpdate(_pbVar13,uVar6,uVar6,4,0);
      if (piVar3 == (int *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
      performMobilePhysicsUpdate(_pbVar13,uVar6,uVar6,0);
      (**(code **)(*ref2::world::objectManager + 0x6c))();
      (**(code **)(*ref2::world::responsePhysicsManager + 0x18))();
      if (piVar3 == (int *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
      performMobileCollisionUpdate(_pbVar13,uVar6,uVar6,0);
      if (*(int *)(this_00 + 0x58) == 1) {
        ref2::WorldPref::mTickCount = ref2::WorldPref::mTickCount + 1;
        ref2::WorldPref::mWorldTime =
             ((double)CONCAT44(local_80,ref2::WorldPref::mTickCount) - dVar8) *
             (dVar9 / (double)_g_simulationFps);
        uStack_7c = ref2::WorldPref::mTickCount;
      }
      pAVar1 = *(ActionBuffer **)(pAVar1 + 4);
    }
    if (bVar2) {
      *(undefined1 *)((int)piVar3 + 0x5a9) = 0;
    }
  }
  FUN_007a4514(1);
  return;
}


