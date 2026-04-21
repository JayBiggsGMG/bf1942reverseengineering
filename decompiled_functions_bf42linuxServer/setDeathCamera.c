// Original: setDeathCamera
// Cleaned: setDeathCamera
// Address: 0x081B6D50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::FreeCamera::setDeathCamera(bool, dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::FreeCamera::setDeathCamera(FreeCamera *this,bool param_1,IObject *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  FreeCamera *pFVar5;
  undefined4 *puVar6;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_12c [16];
  undefined4 local_11c [16];
  undefined4 local_dc [44];
  float local_2c;
  float local_28;
  float local_24;
  
  if (param_1) {
    this[0x1a8] = (FreeCamera)0x1;
    *(undefined4 *)(this + 0x160) = 0xffffffff;
    *(undefined4 *)(this + 0x1a4) = 0xffffffff;
    if (param_2 == (IObject *)0x0) {
      *(undefined4 *)(this + 0x14c) = 0xbf800000;
    }
    else {
      puVar2 = (undefined4 *)(**(code **)(*(int *)param_2 + 0x40))(param_2);
      pFVar5 = this + 0x164;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pFVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        pFVar5 = pFVar5 + 4;
      }
      local_2c = *(float *)(this + 0x194);
      *(undefined4 *)(this + 0x14c) = 0;
      local_28 = *(float *)(this + 0x198);
      local_24 = *(float *)(this + 0x19c);
      iVar4 = isnan((double)local_2c);
      if ((((iVar4 != 0) || (iVar4 = isnan((double)local_28), iVar4 != 0)) ||
          (iVar4 = isnan((double)local_24), iVar4 != 0)) &&
         (uVar3 = followNextPlayer(this,false), *(int *)(this + 0x160) == -1)) {
        if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
          BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_15c,0.0,1.0,0.0,
                     0.0);
          BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_14c,0.0,0.0,1.0,
                     0.0);
          BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_13c,0.0,0.0,0.0,
                     1.0);
          BaseMatrix4<float>::getIdentity()::identity = 0x3f800000;
          DAT_08770144 = 0;
          DAT_08770148 = 0;
          _DAT_0877014c = 0;
          DAT_08770150 = local_15c;
          DAT_08770154 = local_158;
          DAT_08770158 = local_154;
          _DAT_0877015c = local_150;
          DAT_08770160 = local_14c;
          DAT_08770164 = local_148;
          DAT_08770168 = local_144;
          _DAT_0877016c = local_140;
          DAT_08770170 = local_13c;
          DAT_08770174 = local_138;
          DAT_08770178 = local_134;
          _DAT_0877017c = local_130;
          BaseMatrix4<float>::getIdentity()::identity = '\x01';
          uVar3 = local_130;
        }
        puVar2 = &BaseMatrix4<float>::getIdentity()::identity;
        puVar6 = local_11c;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar6 = puVar6 + 1;
        }
        (**(code **)(*(int *)this + 0x44))(this,local_11c,uVar3,uVar3);
        iVar4 = bf::getBFPlayer(*(IPlayer **)(this + 0x120));
        bf::Setup::getBeforeSpawnCameraPosition(bf::setup,*(int *)(iVar4 + 0x7c));
        (**(code **)(*(int *)this + 0x3c))(this);
        *(undefined4 *)(this + 0x14c) = 0xbf800000;
      }
      bVar1 = false;
      if ((((byte)(local_2c < 0.0 | (byte)((ushort)((ushort)NAN(local_2c) << 10) >> 8) |
                  (byte)((ushort)((ushort)(local_2c == 0.0) << 0xe) >> 8)) == 0x40) &&
          ((byte)(local_28 < 0.0 | (byte)((ushort)((ushort)NAN(local_28) << 10) >> 8) |
                 (byte)((ushort)((ushort)(local_28 == 0.0) << 0xe) >> 8)) == 0x40)) &&
         ((byte)(local_24 < 0.0 | (byte)((ushort)((ushort)NAN(local_24) << 10) >> 8) |
                (byte)((ushort)((ushort)(local_24 == 0.0) << 0xe) >> 8)) == 0x40)) {
        bVar1 = true;
      }
      if ((bVar1) && (uVar3 = followNextPlayer(this,false), *(int *)(this + 0x160) == -1)) {
        if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
          local_15c = 0x3f800000;
          local_158 = 0;
          local_154 = 0;
          local_150 = 0;
          BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_14c,0.0,1.0,0.0,
                     0.0);
          BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                    ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_13c,0.0,0.0,1.0,
                     0.0);
          BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_12c,0.0,0.0,0.0,1.0);
          uVar3 = BaseMatrix4<float>::set
                            ((BaseMatrix4<float> *)&BaseMatrix4<float>::getIdentity()::identity,
                             (BaseVector4 *)&local_15c,(BaseVector4 *)&local_14c,
                             (BaseVector4 *)&local_13c,(BaseVector4 *)local_12c);
          BaseMatrix4<float>::getIdentity()::identity = '\x01';
        }
        puVar2 = &BaseMatrix4<float>::getIdentity()::identity;
        puVar6 = local_dc;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar6 = puVar6 + 1;
        }
        (**(code **)(*(int *)this + 0x44))(this,local_dc,uVar3,uVar3);
        iVar4 = bf::getBFPlayer(*(IPlayer **)(this + 0x120));
        puVar2 = (undefined4 *)
                 bf::Setup::getBeforeSpawnCameraPosition(bf::setup,*(int *)(iVar4 + 0x7c));
        local_15c = *puVar2;
        local_158 = puVar2[1];
        local_154 = puVar2[2];
        (**(code **)(*(int *)this + 0x3c))(this,&local_15c);
        *(undefined4 *)(this + 0x14c) = 0xbf800000;
      }
    }
  }
  else {
    this[0x1a8] = (FreeCamera)0x0;
  }
  return;
}

