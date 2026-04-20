// Original: handleCollisionLandOrWater
// Cleaned: handleCollisionLandOrWater
// Address: 0x0815B9D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::handleCollisionLandOrWater(dice::ref2::world::IObject*,
   dice::ref2::world::IObject*, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, int, int) */

void __thiscall
dice::bf::GameServer::handleCollisionLandOrWater
          (GameServer *this,IObject *param_1,IObject *param_2,Vec3 *param_3,Vec3 *param_4,
          Vec3 *param_5,int param_6,int param_7)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  float fVar7;
  char cVar8;
  ICompositeObject *pIVar9;
  int iVar10;
  float *pfVar11;
  int *piVar12;
  longdouble lVar13;
  longdouble lVar14;
  longdouble lVar15;
  longdouble lVar16;
  float local_1a4;
  float local_18c;
  IObject *local_188;
  float local_184;
  float local_180;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  local_2c = *(float *)param_3;
  local_28 = *(float *)(param_3 + 4);
  local_24 = *(float *)(param_3 + 8);
  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_2c);
  local_3c = *(float *)param_4;
  local_38 = *(float *)(param_4 + 4);
  local_34 = *(float *)(param_4 + 8);
  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3c);
  local_180 = ABS(local_24 * local_34 + local_28 * local_38 + local_2c * local_3c);
  local_184 = SQRT(*(float *)(param_3 + 8) * *(float *)(param_3 + 8) +
                   *(float *)(param_3 + 4) * *(float *)(param_3 + 4) +
                   *(float *)param_3 * *(float *)param_3);
  pIVar9 = (ICompositeObject *)0x0;
  if (param_2 != (IObject *)0x0) {
    pIVar9 = (ICompositeObject *)
             (**(code **)(*(int *)param_2 + 8))(param_2,ref2::world::IID_ICompositeObject,0,0);
  }
  local_188 = param_2;
  if (pIVar9 != (ICompositeObject *)0x0) {
    local_188 = (IObject *)ref2::world::getRootParent(pIVar9);
  }
  iVar10 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c));
  if ((iVar10 != ref2::world::CID_BFSoldierTemplate) ||
     (local_184 = local_184 - _DAT_08674bc0, 0.0 <= local_184)) {
    if (param_6 == 1) {
      local_18c = local_180 * local_180;
      iVar10 = (**(code **)(*ref2::world::materialManager + 0x50))
                         (ref2::world::materialManager,1,param_7,local_180);
      if (iVar10 != 0) {
        pfVar11 = (float *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
        Game::playCollisionEffect
                  (this,*(float *)param_5 + *pfVar11,*(float *)(param_5 + 4) + pfVar11[1],
                   *(float *)(param_5 + 8) + pfVar11[2],iVar10,*(undefined4 *)param_4,
                   *(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 8),local_180,local_184);
      }
      iVar6 = ref2::world::IID_ICompositeObject;
      piVar12 = (int *)0x0;
      if (param_2 != (IObject *)0x0) {
        piVar12 = (int *)(**(code **)(*(int *)param_2 + 8))
                                   (param_2,ref2::world::IID_ICompositeObject,0,0);
        iVar10 = iVar6;
      }
      while (piVar5 = piVar12, piVar5 != (int *)0x0) {
        piVar12 = (int *)(**(code **)(*piVar5 + 0x28))(piVar5,0xc4a4,0xc4a4,param_4);
        if (piVar12 != (int *)0x0) goto LAB_0815bfe6;
        piVar2 = (int *)piVar5[0x14];
        piVar12 = (int *)0x0;
        if (piVar2 != (int *)0x0) {
          piVar12 = (int *)(**(code **)(*piVar2 + 8))
                                     (piVar2,ref2::world::IID_ICompositeObject,piVar5,piVar5);
        }
      }
      piVar12 = (int *)0x0;
LAB_0815bfe6:
      if ((piVar12 != (int *)0x0) &&
         (cVar8 = (**(code **)(*piVar12 + 0x54))(piVar12), cVar8 != '\0')) {
        lVar13 = (longdouble)
                 (**(code **)(*ref2::world::materialManager + 0x4c))
                           (ref2::world::materialManager,1,param_7,iVar10);
        lVar14 = (longdouble)(**(code **)(*piVar12 + 0x4c))(piVar12);
        fVar1 = (float)(lVar14 * (longdouble)local_184 * (longdouble)local_184);
        lVar14 = (longdouble)
                 (**(code **)(*ref2::world::materialManager + 0x54))(ref2::world::materialManager,1)
        ;
        iVar10 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c));
        if (iVar10 == ref2::world::CID_BFSoldierTemplate) {
          lVar15 = (longdouble)
                   ref2::world::BFSoldier::getDamageDampingFromActiveKitParts((BFSoldier *)param_2);
          lVar16 = (longdouble)(**(code **)(*piVar12 + 0xfc))(piVar12);
          iVar10 = (**(code **)(*(int *)param_2 + 0x38))(param_2);
          fVar7 = 1.0;
          fVar3 = ((float)lVar16 - *(float *)(iVar10 + 4)) - 1.0;
          fVar4 = fVar7;
          if (1.0 <= fVar3) {
            fVar4 = fVar3;
            if (_DAT_08674bc4 <= fVar3) {
              local_18c = 1.0;
            }
            else {
              local_18c = (fVar3 - 1.0) * (1.0 - local_18c) + local_18c;
            }
          }
          fVar3 = fVar4 * (float)lVar15;
          if (fVar4 * (float)lVar15 < 1.0) {
            fVar3 = fVar7;
          }
          if ((local_184 <= _DAT_086644b4) && (fVar7 = local_18c, _DAT_0866d614 < local_184)) {
            fVar7 = ((local_184 - _DAT_0866d614) / _DAT_08674614) * (1.0 - local_18c) + local_18c;
          }
          local_18c = fVar7;
          fVar3 = local_18c * fVar1 * (float)lVar13 * (float)lVar14 * fVar3 * fVar3;
        }
        else {
          fVar3 = local_18c * fVar1 * (float)lVar13 * (float)lVar14;
        }
        (**(code **)(*(int *)this + 0x15c))
                  (this,local_188,fVar3,0xffffffff,0xffffffff,0xffffffff,0,0,0,1,0,1);
      }
    }
    else {
      local_1a4 = local_180 * local_180 * local_180;
      iVar10 = (**(code **)(*ref2::world::materialManager + 0x50))
                         (ref2::world::materialManager,param_6,param_7,local_180);
      if (iVar10 != 0) {
        pfVar11 = (float *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
        Game::playCollisionEffect
                  (this,*(float *)param_5 + *pfVar11,*(float *)(param_5 + 4) + pfVar11[1],
                   *(float *)(param_5 + 8) + pfVar11[2],iVar10,*(undefined4 *)param_4,
                   *(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 8),local_180,local_184);
      }
      iVar6 = ref2::world::IID_ICompositeObject;
      piVar12 = (int *)0x0;
      if (param_2 != (IObject *)0x0) {
        piVar12 = (int *)(**(code **)(*(int *)param_2 + 8))
                                   (param_2,ref2::world::IID_ICompositeObject,0,0);
        iVar10 = iVar6;
      }
      while (piVar5 = piVar12, piVar5 != (int *)0x0) {
        piVar12 = (int *)(**(code **)(*piVar5 + 0x28))(piVar5,0xc4a4,0xc4a4,param_4);
        if (piVar12 != (int *)0x0) goto LAB_0815bc4f;
        piVar2 = (int *)piVar5[0x14];
        piVar12 = (int *)0x0;
        if (piVar2 != (int *)0x0) {
          piVar12 = (int *)(**(code **)(*piVar2 + 8))
                                     (piVar2,ref2::world::IID_ICompositeObject,piVar5,piVar5);
        }
      }
      piVar12 = (int *)0x0;
LAB_0815bc4f:
      if (piVar12 != (int *)0x0) {
        lVar13 = (longdouble)
                 (**(code **)(*ref2::world::materialManager + 0x4c))
                           (ref2::world::materialManager,param_6,param_7,iVar10);
        lVar14 = (longdouble)(**(code **)(*piVar12 + 0x4c))(piVar12);
        fVar1 = (float)(lVar14 * (longdouble)local_184 * (longdouble)local_184);
        lVar14 = (longdouble)
                 (**(code **)(*ref2::world::materialManager + 0x54))
                           (ref2::world::materialManager,param_6);
        iVar10 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c));
        if (iVar10 == ref2::world::CID_BFSoldierTemplate) {
          lVar15 = (longdouble)
                   ref2::world::BFSoldier::getDamageDampingFromActiveKitParts((BFSoldier *)param_2);
          lVar16 = (longdouble)(**(code **)(*piVar12 + 0xfc))(piVar12);
          iVar10 = (**(code **)(*(int *)param_2 + 0x38))(param_2);
          fVar7 = ((float)lVar16 - *(float *)(iVar10 + 4)) - 1.0;
          fVar3 = 1.0;
          if (1.0 <= fVar7) {
            fVar3 = fVar7;
            if (_DAT_08674bc4 <= fVar7) {
              local_1a4 = 1.0;
            }
            else {
              local_1a4 = (fVar7 - 1.0) * (1.0 - local_1a4) + local_1a4;
            }
          }
          fVar7 = fVar3 * (float)lVar15;
          if (fVar3 * (float)lVar15 < 1.0) {
            fVar7 = 1.0;
          }
          if (local_184 <= _DAT_086644b4) {
            if (_DAT_0866d614 < local_184) {
              local_1a4 = (1.0 - local_1a4) * ((local_184 - _DAT_0866d614) / _DAT_08674614) +
                          local_1a4;
            }
          }
          else {
            local_1a4 = 1.0;
          }
          fVar7 = local_1a4 * fVar1 * (float)lVar13 * (float)lVar14 * fVar7 * fVar7;
        }
        else {
          fVar7 = local_1a4 * fVar1 * (float)lVar13 * (float)lVar14;
        }
        if (1.0 < fVar7) {
          pfVar11 = (float *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
          (**(code **)(*(int *)this + 0x15c))
                    (this,local_188,fVar7,0xffffffff,0xffffffff,0xffffffff,
                     *(float *)param_5 + *pfVar11,*(float *)(param_5 + 4) + pfVar11[1],
                     *(float *)(param_5 + 8) + pfVar11[2],param_6,0,1);
        }
      }
    }
  }
  return;
}

