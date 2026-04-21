// Original: checkObjectVsObject
// Cleaned: checkObjectVsObject
// Address: 0x0825E0A0


/* dice::ref2::world::PointResponsePhysics::checkObjectVsObject(dice::ref2::world::IObject*,
   dice::ref2::world::IObject*, float, float) */

void dice::ref2::world::PointResponsePhysics::checkObjectVsObject
               (IObject *param_1,IObject *param_2,float param_3,float param_4)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  IObject *pIVar9;
  float *pfVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  IPlayer *pIVar14;
  float fVar15;
  ICompositeObject *pIVar16;
  undefined1 local_16c [4];
  undefined4 local_168;
  undefined1 local_164 [4];
  int local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  float local_12c;
  float local_128;
  float local_124;
  float local_11c;
  float local_118;
  float local_114;
  float local_10c;
  float local_108;
  float local_104;
  float local_fc;
  float local_f8;
  float local_f4;
  
  iVar4 = (**(code **)(**(int **)((int)param_3 + 0x4c) + 0xc))(*(int **)((int)param_3 + 0x4c));
  if (((iVar4 == CID_BFSoldierTemplate) &&
      (iVar4 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c)),
      iVar4 == CID_ProjectileTemplate)) &&
     (piVar5 = (int *)(**(code **)(*playerManager + 0x18))
                                (playerManager,*(undefined4 *)(param_2 + 0x108)),
     piVar5 != (int *)0x0)) {
    pIVar16 = (ICompositeObject *)(**(code **)(*piVar5 + 0x3c))(piVar5);
    fVar6 = (float)getRootParent(pIVar16);
    pIVar16 = (ICompositeObject *)0x0;
    if (param_3 != 0.0) {
      pIVar16 = (ICompositeObject *)
                (**(code **)(*(int *)param_3 + 8))(param_3,IID_ICompositeObject,param_3,param_3);
    }
    fVar15 = param_3;
    if (pIVar16 != (ICompositeObject *)0x0) {
      fVar15 = (float)getRootParent(pIVar16);
    }
    if (fVar6 == fVar15) {
      return;
    }
  }
  piVar5 = (int *)(**(code **)(**(int **)((int)param_3 + 100) + 0x58))
                            (*(int **)((int)param_3 + 100),1,param_3,param_3);
  if (piVar5 != (int *)0x0) {
    pIVar16 = (ICompositeObject *)0x0;
    piVar1 = *(int **)(param_2 + 0x60);
    if (param_3 != 0.0) {
      pIVar16 = (ICompositeObject *)
                (**(code **)(*(int *)param_3 + 8))(param_3,IID_ICompositeObject,param_3,param_3);
    }
    fVar6 = param_3;
    if (pIVar16 != (ICompositeObject *)0x0) {
      fVar6 = (float)getRootParent(pIVar16);
    }
    piVar2 = *(int **)((int)fVar6 + 0x60);
    pfVar7 = (float *)(**(code **)(*piVar1 + 0x38))(piVar1);
    pfVar8 = (float *)(**(code **)(*piVar2 + 0x38))(piVar2);
    local_13c = param_4 * *pfVar7;
    local_138 = param_4 * pfVar7[1];
    local_134 = param_4 * pfVar7[2];
    local_12c = param_4 * *pfVar8;
    local_128 = param_4 * pfVar8[1];
    local_15c = local_13c - local_12c;
    local_124 = param_4 * pfVar8[2];
    local_158 = local_138 - local_128;
    pIVar16 = (ICompositeObject *)0x0;
    local_154 = local_134 - local_124;
    local_14c = local_15c;
    local_148 = local_158;
    local_144 = local_154;
    if (param_2 != (IObject *)0x0) {
      pIVar16 = (ICompositeObject *)
                (**(code **)(*(int *)param_2 + 8))(param_2,IID_ICompositeObject,pfVar7,pfVar7);
    }
    pIVar9 = param_2;
    if (pIVar16 != (ICompositeObject *)0x0) {
      pIVar9 = (IObject *)getRootParent(pIVar16);
    }
    pfVar8 = (float *)(**(code **)(*(int *)pIVar9 + 0x38))(pIVar9);
    pfVar10 = (float *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
    local_14c = *pfVar10 - *pfVar8;
    local_148 = pfVar10[1] - pfVar8[1];
    local_144 = pfVar10[2] - pfVar8[2];
    local_15c = local_14c + local_15c;
    local_158 = local_148 + local_158;
    local_154 = local_144 + local_154;
    local_13c = local_14c;
    local_138 = local_148;
    local_134 = local_144;
    pfVar8 = (float *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
    local_14c = *pfVar8 - local_15c;
    local_160 = 0;
    local_148 = pfVar8[1] - local_158;
    local_144 = pfVar8[2] - local_154;
    local_13c = 0.0;
    local_138 = 0.0;
    local_134 = 0.0;
    local_12c = 0.0;
    local_128 = 0.0;
    local_124 = 0.0;
    iVar4 = (**(code **)(**(int **)((int)param_3 + 0x4c) + 0xc))(*(int **)((int)param_3 + 0x4c));
    if (iVar4 == CID_BFSoldierTemplate) {
      iVar4 = (**(code **)(*(int *)param_3 + 0x40))(param_3);
      local_11c = *(float *)(iVar4 + 0x30);
      local_118 = *(float *)(iVar4 + 0x34);
      local_114 = *(float *)(iVar4 + 0x38);
      iVar13 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c));
      if ((iVar13 == CID_ProjectileTemplate) &&
         (pIVar14 = (IPlayer *)
                    (**(code **)(*playerManager + 0x18))
                              (playerManager,*(undefined4 *)(param_2 + 0x108),iVar13,iVar13),
         pIVar14 != (IPlayer *)0x0)) {
        puVar12 = (undefined4 *)BFSoldier::getLatencyPosition((BFSoldier *)param_3,pIVar14);
        *(undefined4 *)(iVar4 + 0x30) = *puVar12;
        *(undefined4 *)(iVar4 + 0x34) = puVar12[1];
        *(undefined4 *)(iVar4 + 0x38) = puVar12[2];
      }
      local_10c = local_14c;
      local_108 = local_148;
      local_104 = local_144;
      cVar3 = (**(code **)(*piVar5 + 0xc))
                        (piVar5,0,iVar4,&local_10c,&local_15c,&local_13c,&local_12c,local_16c,
                         &local_168,local_164,&local_160,local_144);
      *(float *)(iVar4 + 0x30) = local_11c;
      *(float *)(iVar4 + 0x34) = local_118;
      *(float *)(iVar4 + 0x38) = local_114;
    }
    else {
      uVar11 = (**(code **)(*(int *)param_3 + 0x40))(param_3);
      local_11c = local_14c;
      local_118 = local_148;
      local_114 = local_144;
      cVar3 = (**(code **)(*piVar5 + 0xc))
                        (piVar5,0,uVar11,&local_11c,&local_15c,&local_13c,&local_12c,local_16c,
                         &local_168,local_164,&local_160);
    }
    if (cVar3 != '\0') {
      pfVar8 = (float *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
      local_11c = local_12c - *pfVar8;
      local_118 = local_128 - pfVar8[1];
      local_114 = local_124 - pfVar8[2];
      fVar6 = local_114 * local_114 + local_11c * local_11c + local_118 * local_118;
      if ((*(float *)(param_1 + 0x1c) < fVar6) &&
         (local_10c = local_11c, local_108 = local_118, local_104 = local_114,
         cVar3 = isSolidMaterial(local_160), cVar3 != '\0')) {
        *(float *)(param_1 + 0x1c) = fVar6;
        *(float *)(param_1 + 0x20) = param_3;
        *(float *)(param_1 + 0x24) = local_12c;
        *(float *)(param_1 + 0x28) = local_128;
        *(float *)(param_1 + 0x2c) = local_124;
        puVar12 = (undefined4 *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
        *(undefined4 *)(param_1 + 0x30) = *puVar12;
        *(undefined4 *)(param_1 + 0x34) = puVar12[1];
        *(undefined4 *)(param_1 + 0x38) = puVar12[2];
        puVar12 = (undefined4 *)(**(code **)(*(int *)param_3 + 0x38))(param_3);
        *(undefined4 *)(param_1 + 0x3c) = *puVar12;
        *(undefined4 *)(param_1 + 0x40) = puVar12[1];
        *(undefined4 *)(param_1 + 0x44) = puVar12[2];
        local_fc = local_12c;
        local_f8 = local_128;
        local_f4 = local_124;
        (**(code **)(*piVar2 + 0x74))(&local_10c,piVar2,&local_fc);
        fVar6 = pfVar7[1];
        fVar15 = pfVar7[2];
        *(float *)(param_1 + 0x48) = *pfVar7 - local_10c;
        *(float *)(param_1 + 0x4c) = fVar6 - local_108;
        *(float *)(param_1 + 0x50) = fVar15 - local_104;
        *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x58) = local_168;
        *(float *)(param_1 + 0x5c) = local_13c;
        *(float *)(param_1 + 0x60) = local_138;
        *(float *)(param_1 + 100) = local_134;
        *(undefined4 *)(param_1 + 0x68) = 0;
        *(int *)(param_1 + 0x6c) = local_160;
      }
    }
  }
  return;
}

