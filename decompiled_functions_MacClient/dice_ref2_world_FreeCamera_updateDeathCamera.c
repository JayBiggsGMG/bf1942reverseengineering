/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCamera::updateDeathCamera
 * Entry: 0016a5cc
 * Naming: semantic
 */


/* dice::ref2::world::FreeCamera::updateDeathCamera() */

void __thiscall dice::ref2::world::FreeCamera::updateDeathCamera(FreeCamera *this)

{
  float fVar1;
  bool bVar2;
  IPlayer *pIVar4;
  int iVar5;
  undefined4 uVar6;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar7;
  BaseVector3 *pBVar8;
  BaseVector3 *pBVar9;
  int *piVar10;
  int *piVar11;
  undefined8 *puVar12;
  ICompositeObject *pIVar13;
  IObject *pIVar14;
  undefined8 uVar3;
  float *pfVar15;
  double dVar16;
  double dVar17;
  undefined1 auStack_220 [4];
  int local_21c;
  float local_218;
  float local_214;
  float local_210;
  undefined4 local_20c;
  float local_208;
  undefined4 local_204;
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
  undefined4 local_1d0;
  float local_1cc;
  undefined4 local_1c8;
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
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_128 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_11c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_110 [12];
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined1 auStack_f8 [12];
  Vec3 aVStack_ec [12];
  Vec3 aVStack_e0 [12];
  Vec3 aVStack_d4 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_c8 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_bc [12];
  BaseMatrix4<float> aBStack_b0 [64];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (m_enableFreeCamera == '\0') {
    if (this[0x1b8] != (FreeCamera)0x0) {
      if (*(float *)(this + 0x15c) == -1.0) {
        return;
      }
      if ((10.0 < *(float *)(this + 0x15c)) && (*(int *)(this + 0x170) == -1)) {
        followNextPlayer(this,0);
      }
      if (*(int *)(this + 0x170) != -1) {
        pIVar4 = (IPlayer *)
                 (**(code **)(*playerManager + 0x18))(playerManager,*(undefined4 *)(this + 0x170));
        if (pIVar4 == (IPlayer *)0x0) {
          followNextPlayer(this,0);
        }
        else {
          iVar5 = bf::getBFPlayer(pIVar4);
          if (*(char *)(iVar5 + 0x89) == '\0') {
            uVar3 = (**(code **)(*(int *)pIVar4 + 0x3c))(pIVar4);
            setDeathCamera(this,1,uVar3);
            iVar5 = bf::getBFPlayer(pIVar4);
            uVar6 = (**(code **)(**(int **)(iVar5 + 0x84) + 0x194))();
            *(undefined4 *)(this + 0x1b4) = uVar6;
          }
        }
      }
      if (*(int *)(this + 0x170) == -1) {
        if (*(int *)(bf::setup + 0x484) == 1) {
          local_218 = 0.0;
          local_214 = 0.0;
          local_210 = 0.0;
          local_20c = *(undefined4 *)(this + 0x1a4);
          local_208 = *(float *)(this + 0x1a8);
          local_204 = *(undefined4 *)(this + 0x1ac);
          if (3.0 <= *(float *)(this + 0x15c)) {
            piVar10 = (int *)(**(code **)(*objectManager + 0x20))
                                       (objectManager,*(undefined4 *)(this + 0x1b4));
            if ((piVar10 != (int *)0x0) && (*(float *)(this + 0x15c) < 5.0)) {
              local_208 = local_208 + 30.0;
              dVar16 = (double)((*(float *)(this + 0x15c) - 3.0) * 0.5);
              pfVar15 = (float *)(**(code **)(*piVar10 + 0x30))();
              local_218 = *(float *)(this + 0x1a4);
              local_214 = *(float *)(this + 0x1a8);
              local_210 = *(float *)(this + 0x1ac);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_140,
                         *pfVar15 - local_218,pfVar15[1] - local_214,pfVar15[2] - local_210);
              local_218 = local_218 + (float)((double)local_140 * dVar16);
              local_210 = local_210 + (float)((double)local_138 * dVar16);
              local_214 = local_214 + (float)((double)local_13c * dVar16);
              local_1f4 = 0.0;
              local_1f0 = 0.0;
              local_1ec = 0.0;
              dVar16 = (double)_cos(1.5);
              local_1f4 = (float)dVar16;
              local_1f0 = 0.0;
              dVar16 = (double)_sin(1.5);
              local_1ec = (float)dVar16;
              local_1e8 = local_1f4;
              local_1e4 = local_1f0;
              dVar16 = (double)((*(float *)(this + 0x15c) - 3.0) * 0.5);
              local_1e0 = local_1ec;
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_134,
                         0.0 - local_1f4,1.0 - local_1f0,0.0 - local_1ec);
              local_1e4 = local_1e4 + (float)((double)local_130 * dVar16);
              local_1e8 = local_1e8 + (float)((double)local_134 * dVar16);
              local_1e0 = local_1e0 + (float)((double)local_12c * dVar16);
              dVar17 = (double)(local_1e0 * local_1e0 +
                               local_1e8 * local_1e8 + local_1e4 * local_1e4);
              dVar16 = (double)_fabs((double)(float)(dVar17 - 1.0));
              if (1.1920929e-07 <= (float)dVar16) {
                dVar16 = (double)_fabs(dVar17);
                if (1.1920929e-07 <= (float)dVar16) {
                  dVar16 = (double)_sqrt(dVar17);
                  fVar1 = 1.0 / (float)dVar16;
                  local_1e8 = local_1e8 * fVar1;
                  local_1e4 = local_1e4 * fVar1;
                  local_1e0 = local_1e0 * fVar1;
                }
                else {
                  local_1e8 = 0.0;
                  local_1e4 = 0.0;
                  local_1e0 = 0.0;
                }
              }
              BaseMatrix4<float>::setIdentity(aBStack_b0);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                        (aBStack_11c,(BaseVector3 *)&local_218);
              pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                       BaseMatrix4<float>::operator[](aBStack_b0,2);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                        (pBVar7,(BaseVector3 *)aBStack_11c);
              pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                       BaseMatrix4<float>::operator[](aBStack_b0,2);
              dVar16 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitude
                                         (pBVar7);
              if (1.1920928955078125e-07 <= dVar16) {
                pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                         BaseMatrix4<float>::operator[](aBStack_b0,2);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
                          (pBVar7,(float)(1.0 / dVar16));
                pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                         BaseMatrix4<float>::operator[](aBStack_b0,2);
                dVar16 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                           (pBVar7,(BaseVector3 *)&local_1e8);
                dVar16 = (double)abs((float)(dVar16 - 1.0));
                if (1.1920928955078125e-07 <= dVar16) {
                  pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                           BaseMatrix4<float>::operator[](aBStack_b0,2);
                  dVar16 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                             (pBVar7,(BaseVector3 *)&local_1e8);
                  dVar16 = (double)abs((float)(dVar16 + 1.0));
                  if (1.1920928955078125e-07 <= dVar16) {
                    pBVar8 = (BaseVector3 *)BaseMatrix4<float>::operator[](aBStack_b0,2);
                    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                             BaseMatrix4<float>::operator[](aBStack_b0,0);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                              (pBVar7,(BaseVector3 *)&local_1e8,pBVar8);
                    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                             BaseMatrix4<float>::operator[](aBStack_b0,0);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar7);
                    pBVar8 = (BaseVector3 *)BaseMatrix4<float>::operator[](aBStack_b0,0);
                    pBVar9 = (BaseVector3 *)BaseMatrix4<float>::operator[](aBStack_b0,2);
                    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                             BaseMatrix4<float>::operator[](aBStack_b0,1);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross(pBVar7,pBVar9,pBVar8)
                    ;
                    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                             BaseMatrix4<float>::operator[](aBStack_b0,1);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar7);
                    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                             BaseMatrix4<float>::operator[](aBStack_b0,3);
                    BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                              (pBVar7,(BaseVector3 *)&local_20c);
                  }
                }
              }
              else {
                BaseMatrix4<float>::setIdentity(aBStack_b0);
              }
              (**(code **)(*(int *)this + 0x3c))(this,aBStack_b0);
            }
          }
          else {
            dVar16 = 1000.0;
            dVar17 = (double)(*(float *)(this + 0x15c) / 3.0) * 3.14 * 0.5;
            if ((dVar17 <= 1000.0) && (dVar16 = dVar17, dVar17 < -1000.0)) {
              dVar16 = -1000.0;
            }
            dVar17 = (double)_sin(dVar16);
            dVar16 = 1000.0;
            local_208 = (float)((double)local_208 + dVar17 * 29.0 + 1.0);
            local_210 = *(float *)(this + 0x1ac);
            local_214 = *(float *)(this + 0x1a8);
            local_218 = *(float *)(this + 0x1a4);
            local_200 = 0.0;
            local_1fc = 0.0;
            local_1f8 = 0.0;
            dVar17 = (double)(*(float *)(this + 0x15c) * 0.5);
            if ((dVar17 <= 1000.0) && (dVar16 = dVar17, dVar17 < -1000.0)) {
              dVar16 = -1000.0;
            }
            dVar16 = (double)_cos(dVar16);
            local_200 = (float)dVar16;
            local_1fc = 0.0;
            dVar16 = 1000.0;
            dVar17 = (double)(*(float *)(this + 0x15c) * 0.5);
            if ((dVar17 <= 1000.0) && (dVar16 = dVar17, dVar17 < -1000.0)) {
              dVar16 = -1000.0;
            }
            dVar16 = (double)_sin(dVar16);
            local_1f8 = (float)dVar16;
            BaseMatrix4<float>::setIdentity(aBStack_b0);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                      (aBStack_128,(BaseVector3 *)&local_218);
            pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                     BaseMatrix4<float>::operator[](aBStack_b0,2);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                      (pBVar7,(BaseVector3 *)aBStack_128);
            pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                     BaseMatrix4<float>::operator[](aBStack_b0,2);
            dVar16 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitude
                                       (pBVar7);
            if (1.1920928955078125e-07 <= dVar16) {
              pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                       BaseMatrix4<float>::operator[](aBStack_b0,2);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
                        (pBVar7,(float)(1.0 / dVar16));
              pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                       BaseMatrix4<float>::operator[](aBStack_b0,2);
              dVar16 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                         (pBVar7,(BaseVector3 *)&local_200);
              dVar16 = (double)abs((float)(dVar16 - 1.0));
              if (1.1920928955078125e-07 <= dVar16) {
                pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                         BaseMatrix4<float>::operator[](aBStack_b0,2);
                dVar16 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                           (pBVar7,(BaseVector3 *)&local_200);
                dVar16 = (double)abs((float)(dVar16 + 1.0));
                if (1.1920928955078125e-07 <= dVar16) {
                  pBVar8 = (BaseVector3 *)BaseMatrix4<float>::operator[](aBStack_b0,2);
                  pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                           BaseMatrix4<float>::operator[](aBStack_b0,0);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                            (pBVar7,(BaseVector3 *)&local_200,pBVar8);
                  pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                           BaseMatrix4<float>::operator[](aBStack_b0,0);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar7);
                  pBVar8 = (BaseVector3 *)BaseMatrix4<float>::operator[](aBStack_b0,0);
                  pBVar9 = (BaseVector3 *)BaseMatrix4<float>::operator[](aBStack_b0,2);
                  pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                           BaseMatrix4<float>::operator[](aBStack_b0,1);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross(pBVar7,pBVar9,pBVar8);
                  pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                           BaseMatrix4<float>::operator[](aBStack_b0,1);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar7);
                  pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                           BaseMatrix4<float>::operator[](aBStack_b0,3);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                            (pBVar7,(BaseVector3 *)&local_20c);
                }
              }
            }
            else {
              BaseMatrix4<float>::setIdentity(aBStack_b0);
            }
            (**(code **)(*(int *)this + 0x3c))(this,aBStack_b0);
          }
        }
        else if (*(int *)(bf::setup + 0x484) == 0) {
          local_1dc = 0.0;
          local_1d8 = 0.0;
          local_1d4 = 0.0;
          local_1d0 = *(undefined4 *)(this + 0x1a4);
          local_1cc = *(float *)(this + 0x1a8);
          local_1c8 = *(undefined4 *)(this + 0x1ac);
          if (*(float *)(this + 0x15c) < 3.0) {
            dVar16 = 1000.0;
            dVar17 = (double)(*(float *)(this + 0x15c) / 3.0) * 3.14 * 0.5;
            if ((dVar17 <= 1000.0) && (dVar16 = dVar17, dVar17 < -1000.0)) {
              dVar16 = -1000.0;
            }
            dVar17 = (double)_sin(dVar16);
            dVar16 = 1000.0;
            local_1cc = (float)((double)local_1cc + dVar17 * 29.0 + 1.0);
            local_1d4 = *(float *)(this + 0x1ac);
            local_1d8 = *(float *)(this + 0x1a8);
            local_1dc = *(float *)(this + 0x1a4);
            local_1c4 = 0.0;
            local_1c0 = 0.0;
            local_1bc = 0.0;
            dVar17 = (double)(*(float *)(this + 0x15c) * 0.5);
            if ((dVar17 <= 1000.0) && (dVar16 = dVar17, dVar17 < -1000.0)) {
              dVar16 = -1000.0;
            }
            dVar16 = (double)_cos(dVar16);
            local_1c4 = (float)dVar16;
            local_1c0 = 0.0;
            dVar16 = 1000.0;
            dVar17 = (double)(*(float *)(this + 0x15c) * 0.5);
            if ((dVar17 <= 1000.0) && (dVar16 = dVar17, dVar17 < -1000.0)) {
              dVar16 = -1000.0;
            }
            dVar16 = (double)_sin(dVar16);
            local_1bc = (float)dVar16;
            BaseMatrix4<float>::setIdentity(aBStack_b0);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                      (aBStack_110,(BaseVector3 *)&local_1dc);
            pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                     BaseMatrix4<float>::operator[](aBStack_b0,2);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                      (pBVar7,(BaseVector3 *)aBStack_110);
            pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                     BaseMatrix4<float>::operator[](aBStack_b0,2);
            dVar16 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitude
                                       (pBVar7);
            if (1.1920928955078125e-07 <= dVar16) {
              pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                       BaseMatrix4<float>::operator[](aBStack_b0,2);
              BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
                        (pBVar7,(float)(1.0 / dVar16));
              pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                       BaseMatrix4<float>::operator[](aBStack_b0,2);
              dVar16 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                         (pBVar7,(BaseVector3 *)&local_1c4);
              dVar16 = (double)abs((float)(dVar16 - 1.0));
              if (1.1920928955078125e-07 <= dVar16) {
                pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                         BaseMatrix4<float>::operator[](aBStack_b0,2);
                dVar16 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                           (pBVar7,(BaseVector3 *)&local_1c4);
                dVar16 = (double)abs((float)(dVar16 + 1.0));
                if (1.1920928955078125e-07 <= dVar16) {
                  pBVar8 = (BaseVector3 *)BaseMatrix4<float>::operator[](aBStack_b0,2);
                  pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                           BaseMatrix4<float>::operator[](aBStack_b0,0);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                            (pBVar7,(BaseVector3 *)&local_1c4,pBVar8);
                  pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                           BaseMatrix4<float>::operator[](aBStack_b0,0);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar7);
                  pBVar8 = (BaseVector3 *)BaseMatrix4<float>::operator[](aBStack_b0,0);
                  pBVar9 = (BaseVector3 *)BaseMatrix4<float>::operator[](aBStack_b0,2);
                  pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                           BaseMatrix4<float>::operator[](aBStack_b0,1);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross(pBVar7,pBVar9,pBVar8);
                  pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                           BaseMatrix4<float>::operator[](aBStack_b0,1);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar7);
                  pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                           BaseMatrix4<float>::operator[](aBStack_b0,3);
                  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                            (pBVar7,(BaseVector3 *)&local_1d0);
                }
              }
            }
            else {
              BaseMatrix4<float>::setIdentity(aBStack_b0);
            }
            (**(code **)(*(int *)this + 0x3c))(this,aBStack_b0);
          }
        }
      }
      else {
        piVar10 = (int *)(**(code **)(*playerManager + 0x18))
                                   (playerManager,*(undefined4 *)(this + 0x170));
        if (piVar10 != (int *)0x0) {
          piVar11 = (int *)(**(code **)(*piVar10 + 0x38))();
          piVar11 = (int *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c378);
          puVar12 = (undefined8 *)(**(code **)(*piVar11 + 0x38))();
          local_70 = *puVar12;
          local_68 = puVar12[1];
          local_60 = puVar12[2];
          local_58 = puVar12[3];
          local_50 = puVar12[4];
          local_48 = puVar12[5];
          local_40 = puVar12[6];
          local_38 = puVar12[7];
          pIVar13 = (ICompositeObject *)(**(code **)(*piVar10 + 0x3c))(piVar10);
          pIVar14 = (IObject *)getRootParent(pIVar13);
          pIVar13 = (ICompositeObject *)(**(code **)(*piVar10 + 0x3c))(piVar10);
          piVar11 = (int *)getRootParent(pIVar13);
          dVar16 = (double)(**(code **)(*piVar11 + 0x40))();
          piVar10 = (int *)(**(code **)(*piVar10 + 0x3c))(piVar10);
          if (piVar10 == (int *)0x0) {
            piVar10 = (int *)0x0;
          }
          else {
            piVar10 = (int *)(**(code **)(*piVar10 + 8))(piVar10,&DAT_0000c378);
          }
          while (piVar10 != (int *)0x0) {
            piVar11 = (int *)(**(code **)(*piVar10 + 8))(piVar10,&DAT_0000c4c5);
            if (piVar11 != (int *)0x0) goto LAB_0016b2d8;
            piVar10 = (int *)piVar10[0x14];
            if (piVar10 == (int *)0x0) {
              piVar10 = (int *)0x0;
            }
            else {
              piVar10 = (int *)(**(code **)(*piVar10 + 8))(piVar10,&DAT_0000c378);
            }
          }
          piVar11 = (int *)0x0;
LAB_0016b2d8:
          if (piVar11 != (int *)0x0) {
            pfVar15 = (float *)(**(code **)(*piVar11 + 0x98))(piVar11);
            local_1b8 = *pfVar15;
            local_1b4 = pfVar15[1];
            local_1b0 = pfVar15[2];
            dVar17 = (double)(**(code **)(*piVar11 + 0x9c))(piVar11);
            dVar16 = (double)(float)(dVar16 * dVar17);
            bVar2 = false;
            if (((local_1b8 == 0.0) && (local_1b4 == 0.0)) && (local_1b0 == 0.0)) {
              bVar2 = true;
            }
            if (!bVar2) {
              local_40 = CONCAT44(((local_40._0_4_ - local_50._0_4_ * local_1b0) -
                                  local_70._0_4_ * local_1b8) + local_60._0_4_ * local_1b4,
                                  ((local_40._4_4_ - local_50._4_4_ * local_1b0) -
                                  local_70._4_4_ * local_1b8) + local_60._4_4_ * local_1b4);
              local_38 = CONCAT44(((local_38._0_4_ - local_48._0_4_ * local_1b0) -
                                  local_68._0_4_ * local_1b8) + local_58._0_4_ * local_1b4,
                                  local_38._4_4_);
            }
          }
          local_1a8 = ((float)(-(double)local_50._4_4_ * dVar16) +
                      (float)((double)local_60._4_4_ * dVar16) * 0.3) - *(float *)(this + 0x1c0);
          local_1ac = ((float)(-(double)local_50._0_4_ * dVar16) +
                      (float)((double)local_60._0_4_ * dVar16) * 0.3) - *(float *)(this + 0x1bc);
          local_1a4 = ((float)(-(double)local_48._0_4_ * dVar16) +
                      (float)((double)local_58._0_4_ * dVar16) * 0.3) - *(float *)(this + 0x1c4);
          local_17c = local_1ac;
          local_178 = local_1a8;
          local_174 = local_1a4;
          if (*(int **)(pIVar14 + 0x60) != (int *)0x0) {
            pfVar15 = (float *)(**(code **)(**(int **)(pIVar14 + 0x60) + 0x38))();
            local_1a8 = local_1a8 - pfVar15[1] * 0.6;
            local_1ac = local_1ac - *pfVar15 * 0.6;
            local_1a4 = local_1a4 - pfVar15[2] * 0.6;
          }
          dVar16 = (double)_exp((double)(-2.0 / _g_simulationFps));
          fVar1 = 1.0 - (float)dVar16;
          local_1a0 = *(float *)(this + 0x1bc) + local_1ac * fVar1;
          local_19c = *(float *)(this + 0x1c0) + local_1a8 * fVar1;
          local_198 = *(float *)(this + 0x1c4) + local_1a4 * fVar1;
          local_194 = local_1a0 + local_40._0_4_;
          local_190 = local_19c + local_40._4_4_;
          local_18c = local_198 + local_38._0_4_;
          local_170 = local_1a0;
          local_16c = local_19c;
          local_168 = local_198;
          local_164 = local_194;
          local_160 = local_190;
          local_15c = local_18c;
          dVar16 = (double)(**(code **)(*geom::terrainBase + 0x44))
                                     ((double)local_194,(double)local_18c);
          if (local_190 < (float)(dVar16 + 1.0)) {
            local_190 = (float)(dVar16 + 1.0);
          }
          local_158 = local_40._0_4_;
          local_154 = local_40._4_4_;
          local_150 = local_38._0_4_;
          local_104 = local_40._0_4_;
          local_100 = local_40._4_4_;
          local_fc = local_38._0_4_;
          uVar3 = getRootParent(pIVar14);
          FUN_0016b968(auStack_f8,0x200,uVar3);
          local_21c = 0;
          Vec3::Vec3(aVStack_ec);
          Vec3::Vec3(aVStack_e0);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                    (aBStack_c8,(BaseVector3 *)&local_194);
          Vec3::Vec3(aVStack_d4,(BaseVector3 *)aBStack_c8);
          (**(code **)(*objectManager + 0x48))
                    (objectManager,&local_21c,aVStack_ec,aVStack_e0,auStack_220,&local_104,
                     aVStack_d4,auStack_f8);
          if (local_21c != 0) {
            Pos3::operator=((Pos3 *)&local_194,(BaseVector3 *)aVStack_ec);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_d4);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)aVStack_d4,0.1);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-=
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_194,
                       (BaseVector3 *)aVStack_d4);
          }
          local_14c = 0.0;
          local_148 = 1.0;
          local_144 = 0.0;
          BaseMatrix4<float>::setIdentity(aBStack_b0);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                    (aBStack_bc,(BaseVector3 *)&local_40);
          pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   BaseMatrix4<float>::operator[](aBStack_b0,2);
          BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                    (pBVar7,(BaseVector3 *)aBStack_bc);
          pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   BaseMatrix4<float>::operator[](aBStack_b0,2);
          dVar16 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitude(pBVar7)
          ;
          if (1.1920928955078125e-07 <= dVar16) {
            pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                     BaseMatrix4<float>::operator[](aBStack_b0,2);
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
                      (pBVar7,(float)(1.0 / dVar16));
            pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                     BaseMatrix4<float>::operator[](aBStack_b0,2);
            dVar16 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                       (pBVar7,(BaseVector3 *)&local_14c);
            dVar16 = (double)abs((float)(dVar16 - 1.0));
            if (1.1920928955078125e-07 <= dVar16) {
              pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                       BaseMatrix4<float>::operator[](aBStack_b0,2);
              dVar16 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                         (pBVar7,(BaseVector3 *)&local_14c);
              dVar16 = (double)abs((float)(dVar16 + 1.0));
              if (1.1920928955078125e-07 <= dVar16) {
                pBVar8 = (BaseVector3 *)BaseMatrix4<float>::operator[](aBStack_b0,2);
                pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                         BaseMatrix4<float>::operator[](aBStack_b0,0);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                          (pBVar7,(BaseVector3 *)&local_14c,pBVar8);
                pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                         BaseMatrix4<float>::operator[](aBStack_b0,0);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar7);
                pBVar8 = (BaseVector3 *)BaseMatrix4<float>::operator[](aBStack_b0,0);
                pBVar9 = (BaseVector3 *)BaseMatrix4<float>::operator[](aBStack_b0,2);
                pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                         BaseMatrix4<float>::operator[](aBStack_b0,1);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross(pBVar7,pBVar9,pBVar8);
                pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                         BaseMatrix4<float>::operator[](aBStack_b0,1);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar7);
                pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                         BaseMatrix4<float>::operator[](aBStack_b0,3);
                BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                          (pBVar7,(BaseVector3 *)&local_194);
              }
            }
          }
          else {
            BaseMatrix4<float>::setIdentity(aBStack_b0);
          }
          (**(code **)(*(int *)this + 0x3c))(this,aBStack_b0);
          *(float *)(this + 0x1bc) = local_194 - local_40._0_4_;
          *(float *)(this + 0x1c0) = local_190 - local_40._4_4_;
          *(float *)(this + 0x1c4) = local_18c - local_38._0_4_;
        }
      }
    }
    pfVar15 = (float *)(**(code **)(*(int *)this + 0x30))(this);
    local_188 = *pfVar15;
    local_184 = pfVar15[1];
    local_180 = pfVar15[2];
    dVar16 = (double)(**(code **)(*geom::terrainBase + 0x44))((double)local_188,(double)local_180);
    dVar16 = (double)(float)(dVar16 + 1.0);
    dVar17 = (double)(**(code **)(*geom::terrainBase + 0x5c))((double)local_188,(double)local_180);
    if (dVar16 < (double)(float)(dVar17 + 1.0)) {
      dVar16 = (double)(float)(dVar17 + 1.0);
    }
    if ((double)local_184 < dVar16) {
      local_184 = (float)dVar16;
      (**(code **)(*(int *)this + 0x34))(this,&local_188);
    }
  }
  return;
}


