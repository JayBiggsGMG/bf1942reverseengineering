/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointResponsePhysics::checkObjectVsObject
 * Entry: 0003906c
 * Naming: semantic
 */


/* dice::ref2::world::PointResponsePhysics::checkObjectVsObject(dice::ref2::world::IObject*,
   dice::ref2::world::IObject*, float, float) */

void dice::ref2::world::PointResponsePhysics::checkObjectVsObject
               (IObject *param_1,IObject *param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar8;
  int *piVar9;
  BFSoldier *pBVar10;
  ICompositeObject *pIVar11;
  BFSoldier *pBVar12;
  float *pfVar13;
  float *pfVar14;
  IObject *pIVar15;
  float *pfVar16;
  int iVar17;
  longlong lVar6;
  undefined4 *puVar18;
  char cVar19;
  undefined8 uVar7;
  BFSoldier *in_r5;
  double dVar20;
  undefined4 local_dc;
  undefined1 auStack_d8 [4];
  int local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  
  dVar20 = (double)param_3;
  iVar8 = (**(code **)(**(int **)(in_r5 + 0x4c) + 0xc))(dVar20,(double)param_4);
  if (((iVar8 == 0x9493) &&
      (iVar8 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(), iVar8 == 0x9495)) &&
     (piVar9 = (int *)(**(code **)(*playerManager + 0x18))
                                (playerManager,*(undefined4 *)(param_2 + 0x110)),
     piVar9 != (int *)0x0)) {
    if (in_r5 == (BFSoldier *)0x0) {
      pIVar11 = (ICompositeObject *)0x0;
    }
    else {
      pIVar11 = (ICompositeObject *)(**(code **)(*(int *)in_r5 + 8))(in_r5,&DAT_0000c378);
    }
    pBVar10 = in_r5;
    if (pIVar11 != (ICompositeObject *)0x0) {
      pBVar10 = (BFSoldier *)getRootParent(pIVar11);
    }
    pIVar11 = (ICompositeObject *)(**(code **)(*piVar9 + 0x3c))(piVar9);
    pBVar12 = (BFSoldier *)getRootParent(pIVar11);
    if (pBVar12 == pBVar10) {
      return;
    }
  }
  piVar9 = (int *)(**(code **)(**(int **)(in_r5 + 100) + 0x58))(*(int **)(in_r5 + 100),1);
  if (piVar9 != (int *)0x0) {
    piVar3 = *(int **)(param_2 + 0x60);
    if (in_r5 == (BFSoldier *)0x0) {
      pIVar11 = (ICompositeObject *)0x0;
    }
    else {
      pIVar11 = (ICompositeObject *)(**(code **)(*(int *)in_r5 + 8))(in_r5,&DAT_0000c378);
    }
    pBVar10 = in_r5;
    if (pIVar11 != (ICompositeObject *)0x0) {
      pBVar10 = (BFSoldier *)getRootParent(pIVar11);
    }
    piVar4 = *(int **)(pBVar10 + 0x60);
    pfVar13 = (float *)(**(code **)(*piVar3 + 0x38))(piVar3);
    pfVar14 = (float *)(**(code **)(*piVar4 + 0x38))(piVar4);
    local_c8 = (float)((double)pfVar13[2] * dVar20) - (float)((double)pfVar14[2] * dVar20);
    local_cc = (float)((double)pfVar13[1] * dVar20) - (float)((double)pfVar14[1] * dVar20);
    local_d0 = (float)((double)*pfVar13 * dVar20) - (float)((double)*pfVar14 * dVar20);
    pfVar14 = (float *)(**(code **)(*(int *)param_2 + 0x30))(param_2);
    if (param_2 == (IObject *)0x0) {
      pIVar11 = (ICompositeObject *)0x0;
    }
    else {
      pIVar11 = (ICompositeObject *)(**(code **)(*(int *)param_2 + 8))(param_2,&DAT_0000c378);
    }
    pIVar15 = param_2;
    if (pIVar11 != (ICompositeObject *)0x0) {
      pIVar15 = (IObject *)getRootParent(pIVar11);
    }
    pfVar16 = (float *)(**(code **)(*(int *)pIVar15 + 0x30))();
    local_cc = local_cc + (pfVar14[1] - pfVar16[1]);
    local_c8 = local_c8 + (pfVar14[2] - pfVar16[2]);
    local_d0 = local_d0 + (*pfVar14 - *pfVar16);
    pfVar14 = (float *)(**(code **)(*(int *)param_2 + 0x30))(param_2);
    local_c4 = *pfVar14 - local_d0;
    _statCheckVectors = _statCheckVectors + 1;
    local_c0 = pfVar14[1] - local_cc;
    local_bc = pfVar14[2] - local_c8;
    local_b8 = 0.0;
    local_b4 = 0.0;
    local_b0 = 0.0;
    local_ac = 0.0;
    local_a8 = 0.0;
    local_a4 = 0.0;
    local_d4 = 0;
    local_94 = local_c4;
    local_90 = local_c0;
    local_8c = local_bc;
    iVar8 = (**(code **)(**(int **)(in_r5 + 0x4c) + 0xc))();
    if (iVar8 == 0x9493) {
      iVar8 = (**(code **)(*(int *)in_r5 + 0x38))(in_r5);
      local_a0 = *(undefined4 *)(iVar8 + 0x30);
      local_9c = *(undefined4 *)(iVar8 + 0x34);
      local_98 = *(undefined4 *)(iVar8 + 0x38);
      iVar17 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
      if ((iVar17 == 0x9495) &&
         (lVar6 = (**(code **)(*playerManager + 0x18))
                            (playerManager,*(undefined4 *)(param_2 + 0x110)), lVar6 != 0)) {
        puVar18 = (undefined4 *)BFSoldier::getLatencyPosition(in_r5,(IPlayer *)lVar6);
        uVar5 = puVar18[1];
        *(undefined4 *)(iVar8 + 0x30) = *puVar18;
        *(undefined4 *)(iVar8 + 0x34) = uVar5;
        *(undefined4 *)(iVar8 + 0x38) = puVar18[2];
      }
      local_88 = local_c4;
      local_84 = local_c0;
      local_80 = local_bc;
      cVar19 = (**(code **)(*piVar9 + 0xc))
                         (piVar9,0,iVar8,&local_88,&local_d0,&local_b8,&local_ac,auStack_d8);
      *(undefined4 *)(iVar8 + 0x30) = local_a0;
      *(undefined4 *)(iVar8 + 0x34) = local_9c;
      *(undefined4 *)(iVar8 + 0x38) = local_98;
    }
    else {
      uVar7 = (**(code **)(*(int *)in_r5 + 0x38))(in_r5);
      local_7c = local_c4;
      local_78 = local_c0;
      local_74 = local_bc;
      cVar19 = (**(code **)(*piVar9 + 0xc))
                         (piVar9,0,uVar7,&local_7c,&local_d0,&local_b8,&local_ac,auStack_d8);
    }
    if (cVar19 != '\0') {
      pfVar14 = (float *)(**(code **)(*(int *)param_2 + 0x30))(param_2);
      local_6c = local_a8 - pfVar14[1];
      local_70 = local_ac - *pfVar14;
      local_68 = local_a4 - pfVar14[2];
      dVar20 = (double)(local_68 * local_68 + local_70 * local_70 + local_6c * local_6c);
      if (((double)*(float *)(param_1 + 0x1c) < dVar20) &&
         (cVar19 = isSolidMaterial(local_d4), cVar19 != '\0')) {
        *(float *)(param_1 + 0x1c) = (float)dVar20;
        *(BFSoldier **)(param_1 + 0x20) = in_r5;
        *(float *)(param_1 + 0x24) = local_ac;
        *(float *)(param_1 + 0x28) = local_a8;
        *(float *)(param_1 + 0x2c) = local_a4;
        puVar18 = (undefined4 *)(**(code **)(*(int *)param_2 + 0x30))(param_2);
        uVar5 = puVar18[1];
        *(undefined4 *)(param_1 + 0x30) = *puVar18;
        *(undefined4 *)(param_1 + 0x34) = uVar5;
        *(undefined4 *)(param_1 + 0x38) = puVar18[2];
        puVar18 = (undefined4 *)(**(code **)(*(int *)in_r5 + 0x30))(in_r5);
        uVar5 = puVar18[1];
        *(undefined4 *)(param_1 + 0x3c) = *puVar18;
        *(undefined4 *)(param_1 + 0x40) = uVar5;
        *(undefined4 *)(param_1 + 0x44) = puVar18[2];
        local_58 = local_ac;
        local_54 = local_a8;
        local_50 = local_a4;
        (**(code **)(*piVar4 + 0x74))(&local_64,piVar4,&local_58);
        fVar1 = pfVar13[1];
        fVar2 = pfVar13[2];
        *(float *)(param_1 + 0x48) = *pfVar13 - local_64;
        *(float *)(param_1 + 0x4c) = fVar1 - local_60;
        *(float *)(param_1 + 0x50) = fVar2 - local_5c;
        *(float *)(param_1 + 0x54) = 1.0;
        *(undefined4 *)(param_1 + 0x58) = local_dc;
        *(float *)(param_1 + 0x5c) = local_b8;
        *(float *)(param_1 + 0x60) = local_b4;
        *(float *)(param_1 + 100) = local_b0;
        *(undefined4 *)(param_1 + 0x68) = 0;
        *(int *)(param_1 + 0x6c) = local_d4;
      }
    }
  }
  return;
}


