/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TranslucentBucketDB::drawTranslucent
 * Entry: 002231a8
 * Naming: semantic
 */


/* dice::ref2::rend::TranslucentBucketDB::drawTranslucent(dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::rend::TranslucentBucketDB::drawTranslucent
          (TranslucentBucketDB *this,IRenderView *param_1)

{
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar1;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  ulonglong local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  BaseMatrix4<float> aBStack_a0 [64];
  BaseMatrix4<float> aBStack_60 [96];
  
  if ((*(int *)(this + 0x84) != 0) && (*(int *)(this + 0x88) != 0)) {
    States::beginIM();
    DAT_009b1fc8 = 1;
    (**(code **)(*States::m_device + 200))(States::m_device,0x16,1);
    DAT_009b19f8 = 1;
    (**(code **)(*States::m_device + 200))(States::m_device,0x1b,1);
    DAT_009b1a10 = 0;
    (**(code **)(*States::m_device + 200))(States::m_device,0xe,0);
    DAT_009b19f0 = 5;
    (**(code **)(*States::m_device + 200))(States::m_device,0x19,5);
    DAT_009b19f4 = 0;
    (**(code **)(*States::m_device + 200))(States::m_device,0x18,0);
    DAT_009b19ec = 1;
    (**(code **)(*States::m_device + 200))(States::m_device,0xf,1);
    DAT_009b1dcc = 4;
    DAT_009b1ddc = 2;
    DAT_009b1dec = 0;
    (**(code **)(*States::m_device + 0xfc))(States::m_device,0,1,4);
    (**(code **)(*States::m_device + 0xfc))(States::m_device,0,2,2);
    (**(code **)(*States::m_device + 0xfc))(States::m_device,0,3,0);
    DAT_009b1dfc = 4;
    DAT_009b1e0c = 2;
    DAT_009b1e1c = 0;
    (**(code **)(*States::m_device + 0xfc))(States::m_device,0,4,4);
    (**(code **)(*States::m_device + 0xfc))(States::m_device,0,5,2);
    (**(code **)(*States::m_device + 0xfc))(States::m_device,0,6,0);
    local_150 = 0.0;
    local_14c = 1.0;
    local_148 = 0.0;
    local_144 = 0.5;
    puVar2 = (undefined8 *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
    local_120 = *puVar2;
    local_118 = puVar2[1];
    local_110 = puVar2[2];
    local_108 = puVar2[3];
    local_100 = puVar2[4];
    local_f8 = puVar2[5];
    local_f0 = puVar2[6];
    local_e8 = puVar2[7];
    puVar2 = (undefined8 *)(**(code **)(*(int *)param_1 + 100))(param_1);
    local_e0 = *puVar2;
    local_d8 = puVar2[1];
    local_d0 = puVar2[2];
    local_c8 = puVar2[3];
    local_c0 = puVar2[4];
    local_b8 = puVar2[5];
    local_b0 = puVar2[6];
    local_a8 = puVar2[7];
    iVar3 = (**(code **)(*(int *)param_1 + 0x5c))(param_1);
    local_140 = *(undefined4 *)(iVar3 + 0x30);
    local_13c = *(undefined4 *)(iVar3 + 0x34);
    local_138 = *(undefined4 *)(iVar3 + 0x38);
    local_f0 = 0;
    local_e8 = local_e8 & 0xffffffff;
    BaseMatrix4<float>::BaseMatrix4(aBStack_a0,(BaseMatrix4 *)&local_120);
    uVar1 = BaseMatrix4<float>::setTranspose
                      ((BaseMatrix4<float> *)&local_120,(BaseMatrix4 *)aBStack_a0);
    (**(code **)(*States::m_device + 0x13c))(States::m_device,0,uVar1,4);
    BaseMatrix4<float>::BaseMatrix4(aBStack_60,(BaseMatrix4 *)&local_e0);
    uVar1 = BaseMatrix4<float>::setTranspose
                      ((BaseMatrix4<float> *)&local_e0,(BaseMatrix4 *)aBStack_60);
    (**(code **)(*States::m_device + 0x13c))(States::m_device,4,uVar1,4);
    (**(code **)(*States::m_device + 0x13c))(States::m_device,8,&local_150,1);
    (**(code **)(*States::m_device + 0x13c))(States::m_device,9,&local_140,1);
    if (SpriteInfo::m_vertexFogEnabled != '\0') {
      local_130 = SpriteInfo::m_fogRange;
      local_128 = 1.0 / (DAT_009aeebc - SpriteInfo::m_fogRange);
      local_12c = DAT_009aeebc;
      local_124 = 255.0;
      (**(code **)(*States::m_device + 0x13c))(States::m_device,10,&local_130,1);
    }
    *(IRenderView **)(this + 0x80) = param_1;
    loopBatchDraw(this);
    resetBucketArrayR(this);
    States::endIM();
    if (DAT_009ba9ce == '\0') {
      DAT_009ba9ce = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 0x16;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009ba9c4 == '\0') {
      DAT_009ba9c4 = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 0xc;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009ba9bf == '\0') {
      DAT_009ba9bf = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 7;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009ba9c0 == '\0') {
      DAT_009ba9c0 = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 8;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009ba9c2 == '\0') {
      DAT_009ba9c2 = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 10;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009ba9c1 == '\0') {
      DAT_009ba9c1 = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 9;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009ba9fd == '\0') {
      DAT_009ba9fd = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 0x45;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009ba9fe == '\0') {
      DAT_009ba9fe = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 0x46;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009baa01 == '\0') {
      DAT_009baa01 = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 0x49;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009baa05 == '\0') {
      DAT_009baa05 = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 0x4d;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009baa02 == '\0') {
      DAT_009baa02 = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 0x4a;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009baa06 == '\0') {
      DAT_009baa06 = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 0x4e;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009baa04 == '\0') {
      DAT_009baa04 = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 0x4c;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009baa08 == '\0') {
      DAT_009baa08 = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 0x50;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009baa19 == '\0') {
      DAT_009baa19 = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 0x61;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009baa1a == '\0') {
      DAT_009baa1a = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 0x62;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009baa1c == '\0') {
      DAT_009baa1c = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 100;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009baa15 == '\0') {
      DAT_009baa15 = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 0x5d;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009baa0d == '\0') {
      DAT_009baa0d = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 0x55;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009baa0e == '\0') {
      DAT_009baa0e = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 0x56;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009baa10 == '\0') {
      DAT_009baa10 = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 0x58;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009ba9ce == '\0') {
      DAT_009ba9ce = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 0x16;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (States::m_restoreStates == '\0') {
      States::m_restoreStates = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 0;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
    if (DAT_009ba9bc == '\0') {
      DAT_009ba9bc = '\x01';
      (&States::m_restoreStatesList)[States::m_numRestoreStates] = 4;
      States::m_numRestoreStates = States::m_numRestoreStates + 1;
    }
  }
  return;
}


