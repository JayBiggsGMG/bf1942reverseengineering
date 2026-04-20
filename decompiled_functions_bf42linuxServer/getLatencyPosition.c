// Original: getLatencyPosition
// Cleaned: getLatencyPosition
// Address: 0x08278C70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BFSoldier::getLatencyPosition(dice::ref2::world::IPlayer*) */

undefined1 * __thiscall
dice::ref2::world::BFSoldier::getLatencyPosition(BFSoldier *this,IPlayer *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  double dVar8;
  double local_54 [8];
  
  if (getLatencyPosition(dice::ref2::world::IPlayer*)::pos == '\0') {
    getLatencyPosition(dice::ref2::world::IPlayer*)::pos._0_4_ = 0;
    getLatencyPosition(dice::ref2::world::IPlayer*)::pos._4_4_ = 0;
    getLatencyPosition(dice::ref2::world::IPlayer*)::pos._8_4_ = 0;
    getLatencyPosition(dice::ref2::world::IPlayer*)::pos = '\x01';
  }
  if ((((*(int *)(this + 0x50) == 0) && (iVar5 = (**(code **)(*bf::game + 8))(bf::game), iVar5 != 0)
       ) && (cVar3 = (**(code **)(*(int *)param_1 + 0x54))(param_1), cVar3 != '\0')) &&
     ((byte)(BFSoldierTemplate::latency < 0.0 |
             (byte)((ushort)((ushort)NAN(BFSoldierTemplate::latency) << 10) >> 8) |
            (byte)((ushort)((ushort)(BFSoldierTemplate::latency == 0.0) << 0xe) >> 8)) != 0x40)) {
    fVar1 = 1.0 / g_simulationFps;
    iVar5 = *(int *)(this + 0x134);
    iVar6 = bf::getBFPlayer(param_1);
    fVar2 = (float)*(uint *)(iVar6 + 0x94) / _DAT_08665fa8;
    if (_DAT_08679274 < fVar2) {
      fVar2 = _DAT_08679274;
    }
    dVar8 = modf((double)((fVar2 + BFSoldierTemplate::latency) / fVar1),local_54);
    fVar1 = 1.0 - (float)dVar8;
    iVar6 = (int)ROUND(local_54[0]);
    if (0xe < iVar6) {
      iVar6 = 0xe;
    }
    uVar7 = (iVar5 + -1) - iVar6;
    if ((int)uVar7 < 0) {
      uVar7 = uVar7 + 0x10;
    }
    if (0xf < uVar7) {
      uVar7 = 0xf;
    }
    iVar5 = uVar7 - 1;
    if (iVar5 < 0) {
      iVar5 = 0xf;
    }
    getLatencyPosition(dice::ref2::world::IPlayer*)::pos._0_4_ =
         *(float *)(this + iVar5 * 0xc + 0x138) +
         (*(float *)(this + uVar7 * 0xc + 0x138) - *(float *)(this + iVar5 * 0xc + 0x138)) * fVar1;
    getLatencyPosition(dice::ref2::world::IPlayer*)::pos._4_4_ =
         *(float *)(this + iVar5 * 0xc + 0x13c) +
         (*(float *)(this + uVar7 * 0xc + 0x13c) - *(float *)(this + iVar5 * 0xc + 0x13c)) * fVar1;
    getLatencyPosition(dice::ref2::world::IPlayer*)::pos._8_4_ =
         *(float *)(this + iVar5 * 0xc + 0x140) +
         (*(float *)(this + uVar7 * 0xc + 0x140) - *(float *)(this + iVar5 * 0xc + 0x140)) * fVar1;
  }
  else {
    puVar4 = (undefined4 *)(**(code **)(*(int *)this + 0x38))(this);
    getLatencyPosition(dice::ref2::world::IPlayer*)::pos._0_4_ = *puVar4;
    getLatencyPosition(dice::ref2::world::IPlayer*)::pos._4_4_ = puVar4[1];
    getLatencyPosition(dice::ref2::world::IPlayer*)::pos._8_4_ = puVar4[2];
  }
  return getLatencyPosition(dice::ref2::world::IPlayer*)::pos;
}

