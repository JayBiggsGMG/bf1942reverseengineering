// Original: handleExplosionOnObject
// Cleaned: handleExplosionOnObject
// Address: 0x0815D570


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::handleExplosionOnObject(dice::ref2::world::IObject*, dice::ref2::Pos3,
   float, float, int, float, int, dice::ref2::world::IArmor*, int, int, float,
   dice::ref2::world::IObject*, float) */

undefined4
dice::bf::GameServer::handleExplosionOnObject
          (GameServer *param_1,BFSoldier *param_2,float param_3,float param_4,float param_5,
          float param_6,float param_7,undefined4 param_8,float param_9,undefined4 param_10,
          GameServer *param_11,int param_12,undefined4 param_13,float param_14,undefined4 param_15,
          float param_16)

{
  vector<int,std::allocator<int>> *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  byte bVar15;
  int iVar8;
  int *piVar9;
  GameServer *pGVar10;
  float *pfVar11;
  undefined2 extraout_var;
  undefined4 uVar12;
  ICompositeObject *pIVar13;
  int iVar14;
  undefined2 extraout_var_00;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float fVar16;
  ushort uVar17;
  longdouble lVar18;
  longdouble lVar19;
  longdouble lVar20;
  longdouble lVar21;
  longdouble lVar22;
  longdouble lVar23;
  float local_1a0;
  int local_18c;
  undefined4 local_188;
  float local_184;
  undefined4 local_180 [61];
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar16 = 1.0;
  iVar8 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c));
  uVar12 = extraout_ECX;
  if (iVar8 == ref2::world::CID_BFSoldierTemplate) {
    local_28 = param_4;
    local_24 = param_5;
    local_2c = param_3;
    lVar18 = (longdouble)
             checkForHitOnSoldier(param_1,param_3,param_4,param_5,param_7,param_2,param_15,iVar8);
    fVar16 = (float)lVar18;
    uVar12 = extraout_ECX_00;
    if ((byte)(fVar16 < 0.0 | (byte)((ushort)((ushort)NAN(fVar16) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar16 == 0.0) << 0xe) >> 8)) == 0x40) {
      return 0;
    }
  }
  piVar9 = (int *)0x0;
  if (param_2 != (BFSoldier *)0x0) {
    piVar9 = (int *)(**(code **)(*(int *)param_2 + 8))
                              (param_2,ref2::world::IID_ICompositeObject,uVar12,uVar12);
  }
  while (piVar7 = piVar9, piVar7 != (int *)0x0) {
    pGVar10 = (GameServer *)(**(code **)(*piVar7 + 0x28))(piVar7,0xc4a4,0xc4a4,piVar7);
    if (pGVar10 != (GameServer *)0x0) goto LAB_0815d5ff;
    piVar2 = (int *)piVar7[0x14];
    piVar9 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      piVar9 = (int *)(**(code **)(*piVar2 + 8))
                                (piVar2,ref2::world::IID_ICompositeObject,piVar7,piVar7);
    }
  }
  pGVar10 = (GameServer *)0x0;
LAB_0815d5ff:
  if ((pGVar10 != (GameServer *)0x0) && (param_11 != pGVar10)) {
    lVar18 = (longdouble)
             (**(code **)(*ref2::world::materialManager + 0x4c))
                       (ref2::world::materialManager,param_8,*(undefined4 *)(param_2 + 0xe8),pGVar10
                       );
    pfVar11 = (float *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
    local_2c = *pfVar11;
    local_28 = pfVar11[1];
    local_5c = local_2c - param_3;
    local_24 = pfVar11[2];
    local_58 = local_28 - param_4;
    local_54 = local_24 - param_5;
    local_38 = param_16 * local_58;
    fVar4 = SQRT(local_54 * local_54 + local_38 * local_38 + local_5c * local_5c);
    if (fVar4 < param_7) {
      fVar5 = (param_7 - fVar4) * param_6;
      if (1.0 < fVar5) {
        fVar5 = 1.0;
      }
      if (fVar5 < 0.0) {
        fVar5 = 0.0;
      }
      fVar5 = fVar5 * param_9 * (float)lVar18 * fVar16;
      local_4c = local_5c;
      local_48 = local_58;
      local_44 = local_54;
      local_3c = local_5c;
      local_34 = local_54;
      lVar19 = (longdouble)calcDamage(param_1,(IObject *)param_2,fVar5,param_12,true);
      lVar18 = (longdouble)0;
      uVar17 = (ushort)(lVar19 < lVar18) << 8 | (ushort)(NAN(lVar19) || NAN(lVar18)) << 10 |
               (ushort)(lVar19 == lVar18) << 0xe;
      uVar12 = CONCAT22(extraout_var,uVar17);
      local_184 = (float)lVar19;
      if ((char)(uVar17 >> 8) == '\0') {
        iVar8 = (**(code **)(*(int *)param_2 + 8))
                          (param_2,ref2::world::IID_ICompositeObject,uVar12,uVar12);
        if (((iVar8 != 0) && (*(int *)(iVar8 + 0x50) == 0)) &&
           (piVar9 = *(int **)(iVar8 + 0x60), piVar9 != (int *)0x0)) {
          lVar18 = (longdouble)(**(code **)(*(int *)pGVar10 + 0xb4))(pGVar10);
          local_1a0 = (float)(lVar18 * (longdouble)param_14 * (longdouble)param_6 *
                             (longdouble)fVar16);
          iVar8 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c));
          if (iVar8 == ref2::world::CID_BFSoldierTemplate) {
            lVar19 = (longdouble)(**(code **)(*piVar9 + 0xc4))(piVar9);
            lVar18 = (longdouble)0;
            if ((byte)(lVar19 < lVar18 |
                       (byte)((ushort)((ushort)(NAN(lVar19) || NAN(lVar18)) << 10) >> 8) |
                      (byte)((ushort)((ushort)(lVar19 == lVar18) << 0xe) >> 8)) != 0x40) {
              local_1a0 = local_1a0 * _DAT_08665fa0;
            }
            local_1a0 = (local_184 / fVar5) * local_1a0;
          }
          lVar18 = (longdouble)(**(code **)(*(int *)pGVar10 + 0xbc))(pGVar10);
          if (lVar18 < (longdouble)local_1a0) {
            lVar18 = (longdouble)(**(code **)(*(int *)pGVar10 + 0xbc))(pGVar10);
            local_1a0 = (float)lVar18;
          }
          fVar16 = param_5;
          local_5c = 0.0;
          local_58 = 0.0;
          local_54 = 0.0;
          if ((float)_DAT_08674e90 <= fVar4) {
            iVar8 = (**(code **)(*(int *)param_2 + 0x40))(param_2);
            fVar16 = *(float *)(iVar8 + 0x18) * local_34 +
                     *(float *)(iVar8 + 0x14) * local_38 + *(float *)(iVar8 + 0x10) * local_3c;
            pfVar11 = (float *)(**(code **)(*(int *)param_2 + 0x40))(param_2);
            fVar5 = pfVar11[2] * local_34 + pfVar11[1] * local_38 + *pfVar11 * local_3c;
            iVar8 = (**(code **)(*(int *)param_2 + 0x40))(param_2);
            fVar6 = *(float *)(iVar8 + 0x20) * local_3c + *(float *)(iVar8 + 0x24) * local_38 +
                    *(float *)(iVar8 + 0x28) * local_34;
            if ((ABS(fVar16) <= ABS(fVar5)) || (ABS(fVar16) <= ABS(fVar6))) {
              if (ABS(fVar6) <= ABS(fVar5)) {
                pfVar11 = (float *)(**(code **)(*(int *)param_2 + 0x40))(param_2);
                local_5c = *pfVar11;
                local_58 = pfVar11[1];
                local_54 = pfVar11[2];
                bVar15 = 0.0 < fVar5 | (byte)((ushort)((ushort)NAN(fVar5) << 10) >> 8) |
                         (byte)((ushort)((ushort)(fVar5 == 0.0) << 0xe) >> 8);
              }
              else {
                iVar8 = (**(code **)(*(int *)param_2 + 0x40))(param_2);
                local_5c = *(float *)(iVar8 + 0x20);
                local_58 = *(float *)(iVar8 + 0x24);
                local_54 = *(float *)(iVar8 + 0x28);
                bVar15 = 0.0 < fVar6 | (byte)((ushort)((ushort)NAN(fVar6) << 10) >> 8) |
                         (byte)((ushort)((ushort)(fVar6 == 0.0) << 0xe) >> 8);
              }
            }
            else {
              iVar8 = (**(code **)(*(int *)param_2 + 0x40))(param_2);
              local_5c = *(float *)(iVar8 + 0x10);
              local_58 = *(float *)(iVar8 + 0x14);
              local_54 = *(float *)(iVar8 + 0x18);
              bVar15 = 0.0 < fVar16 | (byte)((ushort)((ushort)NAN(fVar16) << 10) >> 8) |
                       (byte)((ushort)((ushort)(fVar16 == 0.0) << 0xe) >> 8);
            }
            if (bVar15 == 0) {
              local_5c = -local_5c;
              local_58 = -local_58;
              local_54 = -local_54;
            }
            fVar16 = local_54;
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_5c);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_3c);
            iVar8 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c));
            if (iVar8 == ref2::world::CID_BFSoldierTemplate) {
              if (fVar4 / param_7 <= *(float *)(param_1 + 0x4e4)) {
                local_38 = (1.0 - fVar4 / param_7) * *(float *)(param_1 + 0x4e8);
              }
              else {
                local_1a0 = 0.0;
              }
            }
            local_5c = local_3c + local_5c;
            local_58 = local_38 + local_58;
            local_54 = local_34 + local_54;
          }
          else {
            (**(code **)(*ref2::geom::terrainBase + 0x54))
                      (ref2::geom::terrainBase,param_3,param_5,
                       (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_5c);
          }
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_5c);
          local_5c = local_1a0 * local_5c;
          local_58 = local_1a0 * local_58;
          local_54 = local_1a0 * local_54;
          (**(code **)(*piVar9 + 0xd4))(piVar9);
          local_6c = param_3 - local_2c;
          local_68 = param_4 - local_28;
          local_64 = param_5 - local_24;
          local_4c = local_6c;
          local_48 = local_68;
          local_44 = local_64;
          lVar18 = (longdouble)(**(code **)(*(int *)param_2 + 0x48))(param_2);
          lVar19 = (longdouble)local_4c;
          lVar20 = (longdouble)local_48;
          lVar21 = (longdouble)local_44;
          lVar23 = lVar21 * lVar21 + lVar20 * lVar20 + lVar19 * lVar19;
          lVar22 = lVar18 * lVar18;
          uVar17 = (ushort)(lVar23 < lVar22) << 8 | (ushort)(NAN(lVar23) || NAN(lVar22)) << 10 |
                   (ushort)(lVar23 == lVar22) << 0xe;
          if ((char)(uVar17 >> 8) == '\0') {
            local_8c = (float)(lVar19 * lVar18);
            local_88 = (float)(lVar20 * lVar18);
            local_84 = (float)(lVar21 * lVar18);
            lVar22 = (longdouble)1 / SQRT(lVar23);
            lVar19 = lVar19 * lVar18 * lVar22;
            lVar20 = lVar20 * lVar18 * lVar22;
            lVar22 = lVar22 * lVar21 * lVar18;
            local_7c = (float)lVar19;
            lVar19 = lVar19 + (longdouble)local_2c;
            local_78 = (float)lVar20;
            lVar20 = lVar20 + (longdouble)local_28;
            local_74 = (float)lVar22;
            lVar22 = lVar22 + (longdouble)local_24;
            local_6c = (float)lVar19;
            local_68 = (float)lVar20;
            local_64 = (float)lVar22;
            param_3 = (float)lVar19;
            param_4 = (float)lVar20;
            param_5 = (float)lVar22;
          }
          (**(code **)(*piVar9 + 0x68))
                    (piVar9,&param_3,
                     (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_5c,
                     CONCAT22(extraout_var_00,uVar17));
          iVar8 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c));
          if (iVar8 == ref2::world::CID_BFSoldierTemplate) {
            ref2::world::BFSoldier::triggerFallingAnimation(param_2);
          }
        }
        local_180[0] = *(undefined4 *)(param_2 + 0x48);
        iVar8 = *(int *)(param_1 + 0x2b4);
        puVar3 = *(undefined4 **)(param_1 + iVar8 * 0xc + 0x228);
        if (puVar3 == *(undefined4 **)(param_1 + iVar8 * 0xc + 0x22c)) {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)
                     (param_1 + iVar8 * 0xc + 0x224),*(undefined4 *)(param_1 + iVar8 * 0xc + 0x228),
                     local_180,fVar16);
        }
        else {
          iVar14 = 0;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = local_180[0];
            iVar14 = *(int *)(param_1 + iVar8 * 0xc + 0x228);
          }
          *(int *)(param_1 + iVar8 * 0xc + 0x228) = iVar14 + 4;
        }
        iVar8 = *(int *)(param_1 + 0x2b4);
        pfVar11 = *(float **)(param_1 + iVar8 * 0xc + 0x240);
        if (pfVar11 == *(float **)(param_1 + iVar8 * 0xc + 0x244)) {
          std::vector<float,std::allocator<float>>::_M_insert_aux
                    ((vector<float,std::allocator<float>> *)(param_1 + iVar8 * 0xc + 0x23c),
                     *(undefined4 *)(param_1 + iVar8 * 0xc + 0x240),&local_184,iVar8 * 3);
        }
        else {
          iVar14 = 0;
          if (pfVar11 != (float *)0x0) {
            *pfVar11 = local_184;
            iVar14 = *(int *)(param_1 + iVar8 * 0xc + 0x240);
          }
          *(int *)(param_1 + iVar8 * 0xc + 0x240) = iVar14 + 4;
        }
        iVar8 = *(int *)(param_1 + 0x2b4);
        local_188 = param_10;
        puVar3 = *(undefined4 **)(param_1 + iVar8 * 0xc + 600);
        if (puVar3 == *(undefined4 **)(param_1 + iVar8 * 0xc + 0x25c)) {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)
                     (param_1 + iVar8 * 0xc + 0x254),*(undefined4 *)(param_1 + iVar8 * 0xc + 600),
                     &local_188,puVar3);
        }
        else {
          iVar14 = 0;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = param_10;
            iVar14 = *(int *)(param_1 + iVar8 * 0xc + 600);
          }
          *(int *)(param_1 + iVar8 * 0xc + 600) = iVar14 + 4;
        }
        iVar8 = *(int *)(param_1 + 0x2b4);
        local_18c = param_12;
        piVar9 = *(int **)(param_1 + iVar8 * 0xc + 0x270);
        if (piVar9 == *(int **)(param_1 + iVar8 * 0xc + 0x274)) {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)
                     (param_1 + iVar8 * 0xc + 0x26c),*(undefined4 *)(param_1 + iVar8 * 0xc + 0x270),
                     &local_18c,piVar9);
        }
        else {
          iVar14 = 0;
          if (piVar9 != (int *)0x0) {
            *piVar9 = param_12;
            iVar14 = *(int *)(param_1 + iVar8 * 0xc + 0x270);
          }
          *(int *)(param_1 + iVar8 * 0xc + 0x270) = iVar14 + 4;
        }
        pGVar10 = param_1 + *(int *)(param_1 + 0x2b4) * 0xc;
        pvVar1 = (vector<int,std::allocator<int>> *)(pGVar10 + 0x284);
        puVar3 = *(undefined4 **)(pGVar10 + 0x288);
        if (puVar3 == *(undefined4 **)(pGVar10 + 0x28c)) {
          pGVar10 = *(GameServer **)(pGVar10 + 0x288);
          std::vector<int,std::allocator<int>>::_M_insert_aux(pvVar1,pGVar10,&param_13,fVar16);
        }
        else {
          iVar8 = 0;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = param_13;
            iVar8 = *(int *)(pGVar10 + 0x288);
          }
          *(int *)(pGVar10 + 0x288) = iVar8 + 4;
        }
        iVar8 = *(int *)(param_1 + 0x2b4);
        pfVar11 = *(float **)(param_1 + iVar8 * 0xc + 0x2a0);
        if (pfVar11 == *(float **)(param_1 + iVar8 * 0xc + 0x2a4)) {
          std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_insert_aux
                    ((vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)
                     (param_1 + iVar8 * 0xc + 0x29c),*(undefined4 *)(param_1 + iVar8 * 0xc + 0x2a0),
                     &param_3,pfVar11);
        }
        else {
          iVar14 = 0;
          if (pfVar11 != (float *)0x0) {
            *pfVar11 = param_3;
            pfVar11[1] = param_4;
            pfVar11[2] = param_5;
            iVar14 = *(int *)(param_1 + iVar8 * 0xc + 0x2a0);
          }
          *(int *)(param_1 + iVar8 * 0xc + 0x2a0) = iVar14 + 0xc;
        }
      }
      fVar4 = ref2::world::IID_ICompositeObject;
      pIVar13 = (ICompositeObject *)0x0;
      if (param_2 != (BFSoldier *)0x0) {
        pIVar13 = (ICompositeObject *)
                  (**(code **)(*(int *)param_2 + 8))(param_2,ref2::world::IID_ICompositeObject,0,0);
        fVar16 = fVar4;
      }
      if ((pIVar13 != (ICompositeObject *)0x0) &&
         (piVar9 = (int *)ref2::world::getRootParent(pIVar13), piVar9 != (int *)0x0)) {
        piVar9 = (int *)(**(code **)(*piVar9 + 8))
                                  (piVar9,ref2::world::IID_ICompositeObject,pGVar10,pGVar10);
        while (piVar7 = piVar9, piVar7 != (int *)0x0) {
          piVar9 = (int *)(**(code **)(*piVar7 + 8))
                                    (piVar7,ref2::world::IID_IPlayerControlObject,fVar16,fVar16);
          if (piVar9 != (int *)0x0) goto LAB_0815d7d9;
          piVar2 = (int *)piVar7[0x14];
          piVar9 = (int *)0x0;
          if (piVar2 != (int *)0x0) {
            piVar9 = (int *)(**(code **)(*piVar2 + 8))
                                      (piVar2,ref2::world::IID_ICompositeObject,piVar7,piVar7);
          }
        }
        piVar9 = (int *)0x0;
LAB_0815d7d9:
        if ((piVar9 != (int *)0x0) &&
           (iVar8 = (**(code **)(*piVar9 + 0x74))(piVar9), iVar8 != param_12)) {
          return 1;
        }
      }
    }
  }
  return 0;
}

