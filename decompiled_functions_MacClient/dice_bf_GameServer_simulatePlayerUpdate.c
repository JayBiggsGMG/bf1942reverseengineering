/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::simulatePlayerUpdate
 * Entry: 00401fac
 * Naming: semantic
 */


/* dice::bf::GameServer::simulatePlayerUpdate(dice::bf::BFPlayer*, float) */

undefined8 __thiscall
dice::bf::GameServer::simulatePlayerUpdate(GameServer *this,BFPlayer *param_1,float param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar4;
  int iVar5;
  char cVar8;
  undefined4 *puVar6;
  undefined8 uVar3;
  undefined4 uVar7;
  undefined4 *puVar9;
  PlayerAction *pPVar10;
  longlong lVar11;
  bf *pbVar13;
  double dVar12;
  undefined4 uStack_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined1 auStack_180 [4];
  int local_17c;
  uint local_178;
  uint local_174 [16];
  undefined4 uStack_134;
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
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  
  _pbVar13 = (bf *)(double)param_2;
  local_50 = 0;
  local_54 = 0;
  local_48 = 0;
  local_4c = 0;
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
  local_9c = 0.0;
  local_98 = 0.0;
  local_94 = 0.0;
  local_90 = 0.0;
  local_8c = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  local_80 = 0.0;
  local_7c = 0.0;
  local_78 = 0.0;
  local_74 = 0.0;
  local_70 = 0.0;
  local_6c = 0.0;
  local_68 = 0.0;
  local_64 = 0.0;
  local_60 = 0.0;
  local_5c = 0.0;
  local_58 = 0.0;
  param_1[0x163] = (BFPlayer)0x0;
  piVar4 = *(int **)(param_1 + 0x15c);
  local_40 = 0x43300000;
  local_38 = 0x43300000;
  if (*piVar4 == 0) {
    pPVar10 = (PlayerAction *)(piVar4 + 5);
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::clearAllInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_130);
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_130,0,1);
    dVar12 = (double)fixedToFloat((uint)*(ushort *)pPVar10,0xc,16.0);
    ref2::floatToInt((int *)&local_178,(float)(dVar12 * 100.0));
    uStack_3c = local_178 ^ 0x80000000;
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)
               (double)((float)((double)(CONCAT44(local_40,local_178) ^ 0x80000000) -
                               4503601774854144.0) / 100.0),&local_130,0);
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_130,1,1);
    dVar12 = (double)fixedToFloat((uint)*(ushort *)((int)piVar4 + 0x16),0xc,16.0);
    ref2::floatToInt((int *)&local_178,(float)(dVar12 * 100.0));
    uStack_34 = local_178 ^ 0x80000000;
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)
               (double)((float)((double)(CONCAT44(local_38,local_178) ^ 0x80000000) -
                               4503601774854144.0) / 100.0),&local_130,1);
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_130,2,1);
    dVar12 = (double)fixedToFloat((uint)*(ushort *)(piVar4 + 6),0xc,16.0);
    ref2::floatToInt((int *)&local_178,(float)(dVar12 * 100.0));
    uStack_3c = local_178 ^ 0x80000000;
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)
               (double)((float)((double)(CONCAT44(local_40,local_178) ^ 0x80000000) -
                               4503601774854144.0) / 100.0),&local_130,2);
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_130,3,1);
    dVar12 = (double)fixedToFloat((uint)*(ushort *)((int)piVar4 + 0x1a),0xc,16.0);
    ref2::floatToInt((int *)&local_178,(float)(dVar12 * 100.0));
    uStack_34 = local_178 ^ 0x80000000;
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)
               (double)((float)((double)(CONCAT44(local_38,local_178) ^ 0x80000000) -
                               4503601774854144.0) / 100.0),&local_130,3);
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_130,4,1);
    dVar12 = (double)fixedToFloat((uint)*(ushort *)(piVar4 + 7),0xc,16.0);
    ref2::floatToInt((int *)&local_178,(float)(dVar12 * 100.0));
    uStack_3c = local_178 ^ 0x80000000;
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)
               (double)((float)((double)(CONCAT44(local_40,local_178) ^ 0x80000000) -
                               4503601774854144.0) / 100.0),&local_130,4);
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_130,5,1);
    dVar12 = (double)fixedToFloat((uint)*(ushort *)((int)piVar4 + 0x1e),0xc,16.0);
    ref2::floatToInt((int *)&local_178,(float)(dVar12 * 100.0));
    uStack_34 = local_178 ^ 0x80000000;
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)
               (double)((float)((double)(CONCAT44(local_38,local_178) ^ 0x80000000) -
                               4503601774854144.0) / 100.0),&local_130,5);
    PlayerAction::PAGET(pPVar10,0x18,&local_130);
    PlayerAction::PAGET(pPVar10,0x19,&local_130);
    PlayerAction::PAGET(pPVar10,0xe,&local_130);
    PlayerAction::PAGET(pPVar10,0xf,&local_130);
    PlayerAction::PAGET(pPVar10,0x10,&local_130);
    PlayerAction::PAGET(pPVar10,0x11,&local_130);
    PlayerAction::PAGET(pPVar10,0x12,&local_130);
    PlayerAction::PAGET(pPVar10,0x13,&local_130);
    PlayerAction::PAGET(pPVar10,0x14,&local_130);
    PlayerAction::PAGET(pPVar10,0x15,&local_130);
    PlayerAction::PAGET(pPVar10,0x16,&local_130);
    PlayerAction::PAGET(pPVar10,8,&local_130);
    PlayerAction::PAGET(pPVar10,0x17,&local_130);
    PlayerAction::PAGET(pPVar10,9,&local_130);
    PlayerAction::PAGET(pPVar10,10,&local_130);
    PlayerAction::PAGET(pPVar10,0xd,&local_130);
    PlayerAction::PAGET(pPVar10,0xc,&local_130);
    PlayerAction::PAGET(pPVar10,0x1c,&local_130);
    PlayerAction::PAGET(pPVar10,0x1d,&local_130);
    PlayerAction::PAGET(pPVar10,0x30,&local_130);
    PlayerAction::PAGET(pPVar10,0x1b,&local_130);
    PlayerAction::PAGET(pPVar10,0x1a,&local_130);
    PlayerAction::PAGET(pPVar10,0x1e,&local_130);
    PlayerAction::PAGET(pPVar10,0x1f,&local_130);
    PlayerAction::PAGET(pPVar10,0x20,&local_130);
    PlayerAction::PAGET(pPVar10,0x21,&local_130);
    PlayerAction::PAGET(pPVar10,0xb,&local_130);
    iVar5 = *(int *)(*(int *)(param_1 + 0x15c) + 0x10);
    *(int *)(this + 0x70) = iVar5;
    if (iVar5 == -1) {
      *(undefined4 *)(this + 0x70) = 0;
    }
    else {
      *(int *)(this + 0x70) = *(int *)(this + 0x70) + 1;
    }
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
    local_9c = 0.0;
    local_98 = 0.0;
    local_94 = 0.0;
    local_90 = 0.0;
    local_8c = 0.0;
    local_88 = 0.0;
    local_84 = 0.0;
    local_80 = 0.0;
    local_7c = 0.0;
    local_78 = 0.0;
    local_74 = 0.0;
    local_70 = 0.0;
    local_6c = 0.0;
    local_68 = 0.0;
    local_64 = 0.0;
    local_60 = 0.0;
    local_5c = 0.0;
    local_58 = 0.0;
  }
  else {
    iVar5 = piVar4[2];
    pPVar10 = (PlayerAction *)(iVar5 + 8);
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::clearAllInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_130);
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_130,0,1);
    dVar12 = (double)fixedToFloat((uint)*(ushort *)pPVar10,0xc,16.0);
    ref2::floatToInt((int *)local_174,(float)(dVar12 * 100.0));
    uStack_3c = local_174[0] ^ 0x80000000;
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)
               (double)((float)((double)(CONCAT44(local_40,local_174[0]) ^ 0x80000000) -
                               4503601774854144.0) / 100.0),&local_130,0);
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_130,1,1);
    dVar12 = (double)fixedToFloat((uint)*(ushort *)(iVar5 + 10),0xc,16.0);
    ref2::floatToInt((int *)local_174,(float)(dVar12 * 100.0));
    uStack_34 = local_174[0] ^ 0x80000000;
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)
               (double)((float)((double)(CONCAT44(local_38,local_174[0]) ^ 0x80000000) -
                               4503601774854144.0) / 100.0),&local_130,1);
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_130,2,1);
    dVar12 = (double)fixedToFloat((uint)*(ushort *)(iVar5 + 0xc),0xc,16.0);
    ref2::floatToInt((int *)local_174,(float)(dVar12 * 100.0));
    uStack_3c = local_174[0] ^ 0x80000000;
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)
               (double)((float)((double)(CONCAT44(local_40,local_174[0]) ^ 0x80000000) -
                               4503601774854144.0) / 100.0),&local_130,2);
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_130,3,1);
    dVar12 = (double)fixedToFloat((uint)*(ushort *)(iVar5 + 0xe),0xc,16.0);
    ref2::floatToInt((int *)local_174,(float)(dVar12 * 100.0));
    uStack_34 = local_174[0] ^ 0x80000000;
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)
               (double)((float)((double)(CONCAT44(local_38,local_174[0]) ^ 0x80000000) -
                               4503601774854144.0) / 100.0),&local_130,3);
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_130,4,1);
    dVar12 = (double)fixedToFloat((uint)*(ushort *)(iVar5 + 0x10),0xc,16.0);
    ref2::floatToInt((int *)local_174,(float)(dVar12 * 100.0));
    uStack_3c = local_174[0] ^ 0x80000000;
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)
               (double)((float)((double)(CONCAT44(local_40,local_174[0]) ^ 0x80000000) -
                               4503601774854144.0) / 100.0),&local_130,4);
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInputIsMapped
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)&local_130,5,1);
    dVar12 = (double)fixedToFloat((uint)*(ushort *)(iVar5 + 0x12),0xc,16.0);
    ref2::floatToInt((int *)local_174,(float)(dVar12 * 100.0));
    uStack_34 = local_174[0] ^ 0x80000000;
    ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::setInput
              ((Input<dice::ref2::io::PlayerInputMap,55u> *)
               (double)((float)((double)(CONCAT44(local_38,local_174[0]) ^ 0x80000000) -
                               4503601774854144.0) / 100.0),&local_130,5);
    PlayerAction::PAGET(pPVar10,0x18,&local_130);
    PlayerAction::PAGET(pPVar10,0x19,&local_130);
    PlayerAction::PAGET(pPVar10,0xe,&local_130);
    PlayerAction::PAGET(pPVar10,0xf,&local_130);
    PlayerAction::PAGET(pPVar10,0x10,&local_130);
    PlayerAction::PAGET(pPVar10,0x11,&local_130);
    PlayerAction::PAGET(pPVar10,0x12,&local_130);
    PlayerAction::PAGET(pPVar10,0x13,&local_130);
    PlayerAction::PAGET(pPVar10,0x14,&local_130);
    PlayerAction::PAGET(pPVar10,0x15,&local_130);
    PlayerAction::PAGET(pPVar10,0x16,&local_130);
    PlayerAction::PAGET(pPVar10,8,&local_130);
    PlayerAction::PAGET(pPVar10,0x17,&local_130);
    PlayerAction::PAGET(pPVar10,9,&local_130);
    PlayerAction::PAGET(pPVar10,10,&local_130);
    PlayerAction::PAGET(pPVar10,0xd,&local_130);
    PlayerAction::PAGET(pPVar10,0xc,&local_130);
    PlayerAction::PAGET(pPVar10,0x1c,&local_130);
    PlayerAction::PAGET(pPVar10,0x1d,&local_130);
    PlayerAction::PAGET(pPVar10,0x30,&local_130);
    PlayerAction::PAGET(pPVar10,0x1b,&local_130);
    PlayerAction::PAGET(pPVar10,0x1a,&local_130);
    PlayerAction::PAGET(pPVar10,0x1e,&local_130);
    PlayerAction::PAGET(pPVar10,0x1f,&local_130);
    PlayerAction::PAGET(pPVar10,0x20,&local_130);
    PlayerAction::PAGET(pPVar10,0x21,&local_130);
    PlayerAction::PAGET(pPVar10,0xb,&local_130);
    *(undefined4 *)(this + 0x70) = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x15c) + 8) + 0x1c);
    piVar4 = *(int **)(param_1 + 0x15c);
    if (*piVar4 != 0) {
      piVar4[4] = *(int *)(piVar4[2] + 0x1c);
      iVar5 = piVar4[2];
      uVar3 = *(undefined8 *)(iVar5 + 0x10);
      *(undefined8 *)(piVar4 + 5) = *(undefined8 *)(iVar5 + 8);
      *(undefined8 *)(piVar4 + 7) = uVar3;
      *(undefined8 *)(piVar4 + 9) = *(undefined8 *)(iVar5 + 0x18);
    }
    local_17c = piVar4[2];
    std::__list_deleter<dice::bf::ActionBufferEntry,std::allocator<dice::bf::ActionBufferEntry>>::
    erase(auStack_180,piVar4,&local_17c);
  }
  piVar4 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
  iVar5 = (**(code **)(*game + 0x74))();
  if (iVar5 != 1) {
    iVar5 = (**(code **)(*game + 0x74))();
    if ((iVar5 != 3) || (cVar8 = (**(code **)(*(int *)param_1 + 0x5c))(param_1), cVar8 == '\0')) {
      (**(code **)(**(int **)(param_1 + 0x84) + 0x90))
                ((undefined8)_pbVar13,*(int **)(param_1 + 0x84),param_1,&local_130);
      goto LAB_00402c30;
    }
  }
  lVar11 = 0x1d;
  puVar1 = &uStack_134;
  puVar2 = &uStack_274;
  do {
    puVar9 = puVar2;
    puVar6 = puVar1;
    uVar7 = puVar6[2];
    puVar9[1] = puVar6[1];
    puVar9[2] = uVar7;
    lVar11 = lVar11 + -1;
    puVar1 = puVar6 + 2;
    puVar2 = puVar9 + 2;
  } while (lVar11 != 0);
  puVar9[3] = puVar6[3];
  checkPlayerTriggers(this,param_1,local_270,local_26c,local_268,local_264,local_260,local_25c);
  (**(code **)(*(int *)param_1 + 0x34))((undefined8)_pbVar13,param_1,&local_130);
  if (piVar4 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
  }
  performHandleUpdate(_pbVar13,uVar3,uVar3,0,0);
LAB_00402c30:
  param_1[0x163] = (BFPlayer)0x1;
  if (*(int **)(this + 0x1a4) != (int *)0x0) {
    uVar7 = (**(code **)(**(int **)(this + 0x1a4) + 0x70))();
    *(undefined4 *)(this + 0x1dc) = uVar7;
  }
  cVar8 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
  if (((cVar8 != '\0') && (cVar8 = (**(code **)(*(int *)param_1 + 0x5c))(param_1), cVar8 == '\0'))
     && (iVar5 = (**(code **)(*(int *)param_1 + 0x38))(param_1), iVar5 != 0)) {
    piVar4 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
    (**(code **)(*piVar4 + 0xc))((undefined8)_pbVar13);
  }
  return 1;
}


