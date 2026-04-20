/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::getLatencyPosition
 * Entry: 000d4ed0
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::getLatencyPosition(dice::ref2::world::IPlayer*) */

undefined4 * __thiscall
dice::ref2::world::BFSoldier::getLatencyPosition(BFSoldier *this,IPlayer *param_1)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  char cVar9;
  undefined4 *puVar8;
  longlong lVar10;
  double dVar11;
  double local_50;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  longlong local_30;
  
  if (DAT_0098ca80 == '\0') {
    DAT_0098ca70 = 0.0;
    DAT_0098ca74 = 0.0;
    DAT_0098ca78 = 0.0;
    DAT_0098ca80 = '\x01';
  }
  if ((((*(int *)(this + 0x50) == 0) &&
       (iVar7 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1), iVar7 != 0)) &&
      (cVar9 = (**(code **)(*(int *)param_1 + 0x54))(param_1), cVar9 != '\0')) &&
     (BFSoldierTemplate::latency != 0.0)) {
    uVar3 = *(uint *)(this + 0x144);
    dVar11 = (double)(1.0 / _g_simulationFps);
    iVar7 = bf::getBFPlayer(param_1);
    uStack_34 = *(undefined4 *)(iVar7 + 0xa4);
    local_38 = 0x43300000;
    fVar2 = (float)((double)CONCAT44(0x43300000,uStack_34) - 4503599627370496.0) / 1000.0;
    if (0.2 < fVar2) {
      fVar2 = 0.2;
    }
    dVar11 = (double)_modf((double)(float)((double)(BFSoldierTemplate::latency + fVar2) / dVar11),
                           &PTR_preCache_008f4ef8,&DAT_007e4ef8,&local_50);
    uVar1 = (uint)local_50;
    local_30 = (longlong)(int)uVar1;
    dVar11 = 1.0 - dVar11;
    uVar5 = (ulonglong)uVar1;
    if (0xe < (int)uVar1) {
      uVar5 = 0xe;
    }
    lVar10 = ((ulonglong)uVar3 - 1) - uVar5;
    if (lVar10 < 0) {
      lVar10 = lVar10 + 0x10;
    }
    if (((int)lVar10 < 0) || (0xf < (int)lVar10)) {
      lVar10 = 0xf;
    }
    lVar6 = lVar10 + -1;
    if (lVar6 < 0) {
      lVar6 = 0xf;
    }
    iVar7 = (int)lVar6;
    DAT_0098ca70 = *(float *)(this + iVar7 * 0xc + 0x148);
    DAT_0098ca74 = *(float *)(this + iVar7 * 0xc + 0x14c);
    iVar4 = (int)lVar10;
    DAT_0098ca78 = *(float *)(this + iVar7 * 0xc + 0x150);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_48,
               *(float *)(this + iVar4 * 0xc + 0x148) - DAT_0098ca70,
               *(float *)(this + iVar4 * 0xc + 0x14c) - DAT_0098ca74,
               *(float *)(this + iVar4 * 0xc + 0x150) - DAT_0098ca78);
    fVar2 = (float)dVar11;
    DAT_0098ca70 = DAT_0098ca70 + local_48 * fVar2;
    DAT_0098ca74 = DAT_0098ca74 + local_44 * fVar2;
    DAT_0098ca78 = DAT_0098ca78 + local_40 * fVar2;
    return &DAT_0098ca70;
  }
  puVar8 = (undefined4 *)(**(code **)(*(int *)this + 0x30))(this);
  DAT_0098ca78 = (float)puVar8[2];
  DAT_0098ca74 = (float)puVar8[1];
  DAT_0098ca70 = (float)*puVar8;
  return &DAT_0098ca70;
}


