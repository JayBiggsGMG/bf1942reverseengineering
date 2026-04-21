// Original: updatePhysics
// Cleaned: updatePhysics
// Address: 0x08253C20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PhysicsEngine::updatePhysics(float) */

void dice::ref2::world::PhysicsEngine::updatePhysics(float param_1)

{
  float fVar1;
  byte bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  IObject *pIVar9;
  float *pfVar10;
  Mat4 *pMVar11;
  Mat4 *extraout_EDX;
  BaseMatrix4 *pBVar12;
  longdouble lVar13;
  longdouble lVar14;
  longdouble lVar15;
  BaseMatrix4 local_9c [64];
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  piVar3 = (int *)PhysicsNode::getRootNode((PhysicsNode *)param_1);
  if ((float)_DAT_08684fe8 <= ABS(*(float *)((int)param_1 + 0xa0))) {
    iVar7 = (**(code **)(*piVar3 + 0xdc))(piVar3);
    if (-1 < iVar7) {
      (**(code **)(*piVar3 + 0xd4))(piVar3);
    }
  }
  else {
    iVar7 = *(int *)param_1;
    uVar4 = (**(code **)(*piVar3 + 0xdc))(piVar3);
    (**(code **)(iVar7 + 0xd8))(param_1,uVar4);
  }
  bVar2 = (**(code **)(**(int **)((int)param_1 + 0x9c) + 0xa0))(*(int **)((int)param_1 + 0x9c));
  if ((bVar2 & 1) == 0) {
    return;
  }
  puVar5 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x2c))(param_1);
  lVar13 = (longdouble)(**(code **)(*geom::terrainBase + 0x5c))(geom::terrainBase,*puVar5,puVar5[2])
  ;
  if ((longdouble)(float)puVar5[1] < lVar13) {
    uVar6 = (**(code **)(**(int **)((int)param_1 + 0x9c) + 0xa0))(*(int **)((int)param_1 + 0x9c));
    if ((uVar6 & 8) == 0) {
      *(undefined4 *)((int)param_1 + 0xa0) = 0;
      goto LAB_08253d0c;
    }
  }
  else {
    uVar6 = (**(code **)(**(int **)((int)param_1 + 0x9c) + 0xa0))(*(int **)((int)param_1 + 0x9c));
    if (((uVar6 & 8) != 0) && ((float)_DAT_08684ff0 < ABS(*(float *)((int)param_1 + 0xa0)))) {
      *(undefined4 *)((int)param_1 + 0xa0) = 0x3f800000;
      goto LAB_08253d0c;
    }
  }
  iVar7 = (**(code **)(*(int *)param_1 + 0x20))(param_1);
  local_2c = *(float *)(iVar7 + 0x20);
  local_28 = *(float *)(iVar7 + 0x24);
  local_24 = *(float *)(iVar7 + 0x28);
  piVar8 = (int *)param_1;
  while (iVar7 = (**(code **)(*piVar8 + 0x18))(piVar8), iVar7 != 0) {
    piVar8 = (int *)(**(code **)(*piVar8 + 0x18))(piVar8);
  }
  lVar14 = (longdouble)(**(code **)(*basicPhysicsSystem + 0x24))(basicPhysicsSystem);
  lVar13 = (longdouble)1;
  lVar15 = (longdouble)(float)puVar5[1] / lVar14;
  if (lVar13 < (longdouble)(float)puVar5[1] / lVar14) {
    lVar15 = lVar13;
  }
  if (lVar15 < (longdouble)0) {
    lVar15 = (longdouble)0;
  }
  pfVar10 = (float *)(**(code **)(*piVar8 + 0x38))(piVar8);
  fVar1 = *(float *)((int)param_1 + 0xa0) -
          ((pfVar10[2] * local_24 + *pfVar10 * local_2c + pfVar10[1] * local_28) *
          (float)(lVar13 - lVar15)) / *(float *)(*(int *)((int)param_1 + 0x9c) + 0x520);
  fVar1 = ABS(*(float *)((int)param_1 + 0xa0)) * (float)_DAT_0866e4d8 + ABS(fVar1) * fVar1;
  local_5c = local_2c * fVar1;
  local_58 = local_28 * fVar1;
  local_54 = local_24 * fVar1;
  local_4c = local_5c;
  local_48 = local_58;
  local_44 = local_54;
  feedbackLoop(param_1,local_5c,local_58,local_54,&local_2c);
  iVar7 = (**(code **)(*(int *)param_1 + 0x20))(param_1);
  local_4c = *(float *)(iVar7 + 0x20);
  local_48 = *(float *)(iVar7 + 0x24);
  local_44 = *(float *)(iVar7 + 0x28);
  lVar13 = (longdouble)getCurrentRatio((PhysicsEngine *)param_1);
  lVar13 = lVar13 * (longdouble)fVar1;
  local_4c = (float)((longdouble)local_4c * lVar13);
  local_48 = (float)((longdouble)local_48 * lVar13);
  local_44 = (float)(lVar13 * (longdouble)local_44);
  (**(code **)(*piVar3 + 0x68))(piVar3,puVar5,&local_4c);
LAB_08253d0c:
  piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x10))(param_1);
  piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_ICompositeObject);
  if ((piVar3 != (int *)0x0) && (iVar7 = (**(code **)(*piVar3 + 0x7c))(piVar3), iVar7 != 0)) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0x7c))(piVar3);
    piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_ILodObject);
    if (piVar3 != (int *)0x0) {
      fVar1 = ABS(*(float *)((int)param_1 + 0xa0));
      local_30 = fVar1;
      piVar8 = (int *)(**(code **)(*piVar3 + 0xc))(piVar3);
      (**(code **)(*piVar8 + 0x10))(piVar8,fVar1);
      if ((float)_DAT_08684ff8 <= ABS(*(float *)((int)param_1 + 0xa0))) {
        piVar3 = (int *)(**(code **)(*piVar3 + 0x28))(piVar3);
        fVar1 = _DAT_08674614 * *(float *)((int)param_1 + 0xa0);
        piVar8 = (int *)0x0;
        if (piVar3 != (int *)0x0) {
          piVar8 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_ICompositeObject,param_1,param_1);
        }
        if ((piVar8 == (int *)0x0) || (piVar8[0x14] == 0)) {
          puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x40))(piVar3);
        }
        else {
          puVar5 = (undefined4 *)(**(code **)(*piVar8 + 0x74))(piVar8);
        }
        pBVar12 = local_9c;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(undefined4 *)pBVar12 = *puVar5;
          puVar5 = puVar5 + 1;
          pBVar12 = pBVar12 + 4;
        }
        pIVar9 = (IObject *)roll<float>(local_9c,fVar1);
        pMVar11 = extraout_EDX;
      }
      else {
        pIVar9 = (IObject *)(**(code **)(*piVar3 + 0x28))(piVar3);
        pMVar11 = (Mat4 *)(_DAT_08683de4 * *(float *)((int)param_1 + 0xa0));
        piVar3 = (int *)0x0;
        if (pIVar9 != (IObject *)0x0) {
          piVar3 = (int *)(**(code **)(*(int *)pIVar9 + 8))(pIVar9,IID_ICompositeObject,fVar1,fVar1)
          ;
        }
        if ((piVar3 == (int *)0x0) || (piVar3[0x14] == 0)) {
          puVar5 = (undefined4 *)(**(code **)(*(int *)pIVar9 + 0x40))(pIVar9);
        }
        else {
          puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x74))(piVar3);
        }
        pBVar12 = local_9c;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(undefined4 *)pBVar12 = *puVar5;
          puVar5 = puVar5 + 1;
          pBVar12 = pBVar12 + 4;
        }
        roll<float>(local_9c,(float)pMVar11);
      }
      setTransformation(pIVar9,pMVar11);
    }
  }
  return;
}

