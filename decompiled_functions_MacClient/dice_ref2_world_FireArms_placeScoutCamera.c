/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::placeScoutCamera
 * Entry: 000ebdb4
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::placeScoutCamera(dice::ref2::world::IPlayer*) */

void __thiscall dice::ref2::world::FireArms::placeScoutCamera(FireArms *this,IPlayer *param_1)

{
  int iVar1;
  Projectile *this_00;
  int *piVar2;
  undefined8 *puVar3;
  int *piVar4;
  char cVar8;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar5;
  BaseVector3 *pBVar6;
  BaseVector3 *pBVar7;
  undefined8 uVar9;
  double dVar10;
  undefined8 uVar11;
  double dVar12;
  undefined1 auStack_190 [4];
  int local_18c;
  undefined1 auStack_188 [16];
  ObjectFlagPredicator aOStack_178 [8];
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
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_c8 [16];
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  BaseMatrix4<float> aBStack_78 [120];
  
  iVar1 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c2);
  if (iVar1 == 0) {
    if (*(int *)(this + 0x1dc) != -1) {
      this_00 = (Projectile *)(**(code **)(*objectManager + 0x20))();
      if (this_00 != (Projectile *)0x0) {
        if (*(int **)(this_00 + 0x4c) != (int *)0x0) {
          iVar1 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))();
          if (iVar1 == 0x9495) {
            Projectile::detonate(this_00);
          }
        }
      }
    }
    piVar2 = (int *)createProjectile(this,*(IObjectTemplate **)(this + 0x19c));
    if (piVar2 != (int *)0x0) {
      dVar12 = 10000.0;
      *(int *)(this + 0x1dc) = piVar2[0x12];
      puVar3 = (undefined8 *)(**(code **)(*(int *)this + 0x148))(this);
      local_b8 = *puVar3;
      local_b0 = puVar3[1];
      local_a8 = puVar3[2];
      local_a0 = puVar3[3];
      uVar9 = puVar3[4];
      local_98._0_4_ = (float)((ulonglong)uVar9 >> 0x20);
      local_98._4_4_ = (float)uVar9;
      local_90._0_4_ = (float)((ulonglong)puVar3[5] >> 0x20);
      local_170 = local_98._0_4_ * 10000.0;
      local_16c = local_98._4_4_ * 10000.0;
      uVar11 = puVar3[6];
      local_168 = local_90._0_4_ * 10000.0;
      local_88._0_4_ = (float)((ulonglong)uVar11 >> 0x20);
      local_88._4_4_ = (float)uVar11;
      local_80._0_4_ = (float)((ulonglong)puVar3[7] >> 0x20);
      local_164 = local_88._0_4_;
      local_160 = local_88._4_4_;
      local_15c = local_80._0_4_;
      local_134 = local_170;
      local_130 = local_16c;
      local_12c = local_168;
      local_98 = uVar9;
      local_90 = puVar3[5];
      local_88 = uVar11;
      local_80 = puVar3[7];
      (**(code **)(*piVar2 + 0x3c))(piVar2,&local_b8);
      local_158 = 0.0;
      local_154 = 0.0;
      local_150 = 0.0;
      local_14c = 0.0;
      local_148 = 0.0;
      local_144 = 0.0;
      ObjectFlagPredicator::ObjectFlagPredicator(aOStack_178,0x200);
      local_128 = local_164 + local_98._0_4_;
      local_124 = local_160 + local_98._4_4_;
      local_120 = local_15c + local_90._0_4_;
      local_11c = local_128;
      local_118 = local_124;
      local_114 = local_120;
      (**(code **)(*objectManager + 0x48))
                (objectManager,&local_18c,&local_158,&local_14c,auStack_190,&local_128,&local_170,
                 aOStack_178);
      if (local_18c != 0) {
        local_10c = local_154 - local_160;
        local_110 = local_158 - local_164;
        local_108 = local_150 - local_15c;
        dVar12 = (double)_sqrt((double)(local_108 * local_108 +
                                       local_110 * local_110 + local_10c * local_10c));
        dVar12 = (double)(float)dVar12;
      }
      piVar4 = (int *)(**(code **)(*geom::terrainBase + 8))(geom::terrainBase,0xb54616fc);
      if (piVar4 != (int *)0x0) {
        local_140 = 0.0;
        local_13c = 0.0;
        local_138 = 0.0;
        local_e0 = 0.0;
        local_dc = 0.0;
        local_d8 = 0.0;
        cVar8 = (**(code **)(*piVar4 + 0xc))
                          (piVar4,0,&local_b8,&local_164,&local_170,&local_e0,&local_140,auStack_188
                          );
        if (cVar8 == '\x01') {
          local_100 = local_13c - local_160;
          local_104 = local_140 - local_164;
          local_fc = local_138 - local_15c;
          dVar10 = (double)_sqrt((double)(local_fc * local_fc +
                                         local_104 * local_104 + local_100 * local_100));
          if ((double)(float)dVar10 < dVar12) {
            local_158 = local_140;
            local_154 = local_13c;
            local_150 = local_138;
            dVar12 = (double)(float)dVar10;
          }
        }
      }
      if (dVar12 < 10000.0) {
        local_f8 = 0.0;
        local_88 = CONCAT44(local_88._0_4_,local_88._4_4_ + 30.0);
        local_f4 = 1.0;
        local_f0 = 0.0;
        BaseMatrix4<float>::setIdentity(aBStack_78);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                  (aBStack_c8,(BaseVector3 *)&local_158);
        pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](aBStack_78,2);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                  (pBVar5,(BaseVector3 *)aBStack_c8);
        pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](aBStack_78,2);
        dVar12 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitude(pBVar5);
        if (1.1920928955078125e-07 <= dVar12) {
          pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   BaseMatrix4<float>::operator[](aBStack_78,2);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
                    (pBVar5,(float)(1.0 / dVar12));
          pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   BaseMatrix4<float>::operator[](aBStack_78,2);
          dVar12 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                     (pBVar5,(BaseVector3 *)&local_f8);
          dVar12 = (double)abs((float)(dVar12 - 1.0));
          if (1.1920928955078125e-07 <= dVar12) {
            pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                     BaseMatrix4<float>::operator[](aBStack_78,2);
            dVar12 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                       (pBVar5,(BaseVector3 *)&local_f8);
            dVar12 = (double)abs((float)(dVar12 + 1.0));
            if (1.1920928955078125e-07 <= dVar12) {
              pBVar6 = (BaseVector3 *)BaseMatrix4<float>::operator[](aBStack_78,2);
              pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                       BaseMatrix4<float>::operator[](aBStack_78,0);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                        (pBVar5,(BaseVector3 *)&local_f8,pBVar6);
              pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                       BaseMatrix4<float>::operator[](aBStack_78,0);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar5);
              pBVar6 = (BaseVector3 *)BaseMatrix4<float>::operator[](aBStack_78,0);
              pBVar7 = (BaseVector3 *)BaseMatrix4<float>::operator[](aBStack_78,2);
              pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                       BaseMatrix4<float>::operator[](aBStack_78,1);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross(pBVar5,pBVar7,pBVar6);
              pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                       BaseMatrix4<float>::operator[](aBStack_78,1);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar5);
              pBVar5 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                       BaseMatrix4<float>::operator[](aBStack_78,3);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                        (pBVar5,(BaseVector3 *)&local_88);
            }
          }
        }
        else {
          BaseMatrix4<float>::setIdentity(aBStack_78);
        }
        (**(code **)(*piVar2 + 0x3c))(piVar2,aBStack_78);
        local_ec = local_158;
        piVar2[0x4f] = (int)local_158;
        piVar2[0x50] = (int)local_154;
        piVar2[0x51] = (int)local_150;
        local_e8 = local_154;
        local_e4 = local_150;
        local_d4 = local_158;
        local_d0 = local_154;
        local_cc = local_150;
        iVar1 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
        piVar2[0x44] = iVar1;
        piVar2[0x4d] = *(int *)(param_1 + 0x8c);
        (**(code **)(*bf::game + 0x88))(bf::game,piVar2);
      }
    }
  }
  return;
}


