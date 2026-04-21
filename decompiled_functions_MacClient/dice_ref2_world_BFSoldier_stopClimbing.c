/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::stopClimbing
 * Entry: 000e1550
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::stopClimbing() */

void __thiscall dice::ref2::world::BFSoldier::stopClimbing(BFSoldier *this)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  float local_ec;
  undefined4 local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  float local_68;
  float fStack_64;
  undefined8 local_60;
  BaseMatrix4<float> aBStack_58 [88];
  
  piVar1 = *(int **)(this + 100);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x34))(piVar1,4);
  }
  if (*(int *)(this + 0x50) == 0) {
    if (*(int *)(this + 0x3d8) != 0) {
      piVar1 = *(int **)(*(int *)(this + 0x3d8) + 0x5c);
      if (piVar1 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar1 + 0x1c))();
        puVar6 = (undefined8 *)(**(code **)(**(int **)(this + 0x3d8) + 0x38))();
        local_d8 = *puVar6;
        local_d0 = puVar6[1];
        local_c8 = puVar6[2];
        local_c0 = puVar6[3];
        local_b8 = puVar6[4];
        local_b0 = puVar6[5];
        local_a8 = puVar6[6];
        local_a0 = puVar6[7];
        iVar7 = (**(code **)(*(int *)this + 0x38))(this);
        fVar2 = *(float *)(iVar7 + 0x30);
        fVar3 = *(float *)(iVar7 + 0x34);
        fVar4 = *(float *)(iVar7 + 0x38);
        BaseMatrix4<float>::BaseMatrix4(aBStack_58,(BaseMatrix4 *)&local_d8);
        BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)&local_d8,(BaseMatrix4 *)aBStack_58);
        iVar7 = (**(code **)(**(int **)(this + 0x3d8) + 0x38))();
        if (*(float *)(iVar5 + 0x10) - 0.8 <
            local_b8._4_4_ * (fVar4 - *(float *)(iVar7 + 0x38)) +
            local_d8._4_4_ * (fVar2 - *(float *)(iVar7 + 0x30)) +
            local_c8._4_4_ * (fVar3 - *(float *)(iVar7 + 0x34))) {
          puVar6 = (undefined8 *)(**(code **)(*(int *)this + 0x38))(this);
          local_98 = *puVar6;
          local_90 = puVar6[1];
          local_88 = puVar6[2];
          local_80 = puVar6[3];
          local_78 = puVar6[4];
          local_70 = puVar6[5];
          fStack_64 = (float)puVar6[6];
          local_ec = fStack_64 + 2.0;
          local_68 = (float)((ulonglong)puVar6[6] >> 0x20);
          local_60._0_4_ = (float)((ulonglong)puVar6[7] >> 0x20);
          local_f0 = local_68;
          _local_68 = CONCAT44(local_68,local_ec);
          local_e8 = local_60._0_4_;
          local_60 = puVar6[7];
          getLadderClosestPosition
                    ((world *)&local_fc,(Vec3 *)&local_f0,(float *)(this + 0x3dc),
                     *(IObject **)(this + 0x3d8));
          fStack_64 = local_f8;
          local_68 = local_fc;
          local_60._0_4_ = local_f4;
          iVar5 = (**(code **)(**(int **)(this + 0x3d8) + 0x38))();
          local_78 = *(undefined8 *)(iVar5 + 0x20);
          local_70 = CONCAT44(*(undefined4 *)(iVar5 + 0x28),local_70._4_4_);
          iVar5 = (**(code **)(**(int **)(this + 0x3d8) + 0x38))();
          local_88 = *(undefined8 *)(iVar5 + 0x10);
          local_80 = CONCAT44(*(undefined4 *)(iVar5 + 0x18),local_80._4_4_);
          puVar6 = (undefined8 *)(**(code **)(**(int **)(this + 0x3d8) + 0x38))();
          local_98 = *puVar6;
          local_90 = CONCAT44(*(undefined4 *)(puVar6 + 1),local_90._4_4_);
          iVar5 = (**(code **)(*(int *)this + 0x38))(this);
          _local_68 = CONCAT44(local_68 + *(float *)(iVar5 + 0x20),
                               fStack_64 + *(float *)(iVar5 + 0x24));
          local_60 = CONCAT44(local_60._0_4_ + *(float *)(iVar5 + 0x28),local_60._4_4_);
          (**(code **)(*(int *)this + 0x3c))(this,&local_98);
        }
      }
    }
    iVar5 = getRootParent((ICompositeObject *)this);
    piVar1 = *(int **)(iVar5 + 0x60);
    if (piVar1 != (int *)0x0) {
      local_108 = 0.0;
      local_104 = -100.0;
      local_100 = 0.0;
      if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0') {
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
        DAT_009751d4 = 0.0;
        DAT_009751d8 = 0.0;
        __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
      }
      local_e4 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
      local_e0 = DAT_009751d4;
      local_dc = DAT_009751d8;
      (**(code **)(*piVar1 + 0x6c))(piVar1,&local_e4,&local_108);
    }
    *(float *)(this + 0x58c) = 1.0;
  }
  else {
    *(float *)(this + 0x58c) = 0.0;
  }
  setDefaultAnimationStates(this);
  *(undefined4 *)(this + 0x3d8) = 0;
  *(undefined4 *)(this + 0x3d4) = 0;
  *(float *)(this + 0x3dc) = -4711.0;
  return;
}


