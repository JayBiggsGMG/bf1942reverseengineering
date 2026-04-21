/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::getObjectsFromGridInternal
 * Entry: 001a3f40
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::getObjectsFromGridInternal(__bool8, dice::ref2::Frustum const&,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject> >&,
   dice::ref2::world::ObjectPredicator*, __bool8, float) */

void dice::ref2::world::ObjectManager::getObjectsFromGridInternal
               (undefined8 param_1,ulonglong param_2,Frustum *param_3,undefined8 param_4,
               ulonglong param_5,ulonglong param_6)

{
  vector *pvVar1;
  bool bVar2;
  int iVar4;
  undefined4 *puVar5;
  BasePlane3<float> *pBVar6;
  ulonglong uVar3;
  int *piVar7;
  ICompositeObject *pIVar8;
  undefined4 *puVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  int *local_d0;
  undefined4 local_cc;
  int *local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  
  iVar4 = FUN_007a44b8();
  if (DAT_009a2f08 == '\0') {
    DAT_009a2ef0 = (undefined4 *)0x0;
    DAT_009a2ef4 = 0;
    DAT_009a2ef8 = 0;
    ___register_global_object
              (&DAT_009a2ef0,
               std::vector<unsigned_int,dice::ref2::world::ICuller::CullerAlloc<unsigned_int>>::
               ~vector,&DAT_009a2efc);
    DAT_009a2f08 = '\x01';
  }
  if (DAT_009a2ee8 == '\0') {
    DAT_009a2ed0 = (undefined4 *)0x0;
    DAT_009a2ed4 = 0;
    DAT_009a2ed8 = 0;
    ___register_global_object
              (&DAT_009a2ed0,
               std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
               ::~vector,&DAT_009a2edc);
    DAT_009a2ee8 = '\x01';
  }
  if (DAT_009a2ed4 != 0) {
    DAT_009a2ed4 = 0;
  }
  if (DAT_009a2ef4 != 0) {
    DAT_009a2ef4 = 0;
  }
  if ((param_2 & 0xff) == 0) {
    (**(code **)(**(int **)(iVar4 + 0x14) + 0x34))
              (*(int **)(iVar4 + 0x14),(undefined8)_param_3,&DAT_009a2ed0,&DAT_009a2ef0,param_5);
    (**(code **)(**(int **)(iVar4 + 0x18) + 0x34))
              (*(int **)(iVar4 + 0x18),(undefined8)_param_3,&DAT_009a2ed0,&DAT_009a2ef0,param_5);
  }
  else {
    (**(code **)(**(int **)(iVar4 + 0x10) + 0x34))
              (*(int **)(iVar4 + 0x10),(undefined8)_param_3,&DAT_009a2ed0,&DAT_009a2ef0,param_5);
    (**(code **)(**(int **)(iVar4 + 8) + 0x34))
              (*(int **)(iVar4 + 8),(undefined8)_param_3,&DAT_009a2ed0,&DAT_009a2ef0,param_5);
  }
  _nNotCompletelyInside = _nNotCompletelyInside + DAT_009a2ef4;
  puVar9 = DAT_009a2ef0;
  if ((param_6 & 0xff) == 0) {
    for (; puVar9 != DAT_009a2ef0 + DAT_009a2ef4; puVar9 = puVar9 + 1) {
      local_cc = *puVar9;
      local_dc = local_dc & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (&DAT_009a2ed0,&local_cc,local_dc);
    }
  }
  else {
    for (; puVar9 != DAT_009a2ef0 + DAT_009a2ef4; puVar9 = puVar9 + 1) {
      local_d0 = (int *)*puVar9;
      puVar5 = (undefined4 *)(**(code **)(*local_d0 + 0x30))();
      local_b0 = puVar5[2];
      local_b4 = puVar5[1];
      local_b8 = *puVar5;
      dVar10 = (double)(**(code **)(*local_d0 + 0x40))();
      pBVar6 = (BasePlane3<float> *)Frustum::getPlane(_param_3,4);
      dVar11 = (double)BasePlane3<float>::distanceToPoint(pBVar6,(BaseVector3 *)&local_b8);
      local_98 = (float)dVar11;
      if ((double)(float)dVar11 <= dVar10) {
        pBVar6 = (BasePlane3<float> *)Frustum::getPlane(_param_3,5);
        dVar11 = (double)BasePlane3<float>::distanceToPoint(pBVar6,(BaseVector3 *)&local_b8);
        local_94 = (float)dVar11;
        if ((double)(float)dVar11 <= dVar10) {
          pBVar6 = (BasePlane3<float> *)Frustum::getPlane(_param_3,0);
          dVar11 = (double)BasePlane3<float>::distanceToPoint(pBVar6,(BaseVector3 *)&local_b8);
          local_a0 = (float)dVar11;
          if ((double)(float)dVar11 <= dVar10) {
            pBVar6 = (BasePlane3<float> *)Frustum::getPlane(_param_3,1);
            dVar11 = (double)BasePlane3<float>::distanceToPoint(pBVar6,(BaseVector3 *)&local_b8);
            local_9c = (float)dVar11;
            if ((double)(float)dVar11 <= dVar10) {
              pBVar6 = (BasePlane3<float> *)Frustum::getPlane(_param_3,2);
              dVar11 = (double)BasePlane3<float>::distanceToPoint(pBVar6,(BaseVector3 *)&local_b8);
              local_90 = (float)dVar11;
              if ((double)(float)dVar11 <= dVar10) {
                pBVar6 = (BasePlane3<float> *)Frustum::getPlane(_param_3,3);
                dVar11 = (double)BasePlane3<float>::distanceToPoint(pBVar6,(BaseVector3 *)&local_b8)
                ;
                local_8c = (float)dVar11;
                if ((double)(float)dVar11 <= dVar10) {
                  local_8c = (float)((double)(float)dVar11 + dVar10);
                  bVar2 = true;
                  local_a0 = (float)((double)local_a0 + dVar10);
                  local_9c = (float)((double)local_9c + dVar10);
                  local_98 = (float)((double)local_98 + dVar10);
                  local_94 = (float)((double)local_94 + dVar10);
                  local_90 = (float)((double)local_90 + dVar10);
                }
                else {
                  bVar2 = false;
                }
              }
              else {
                bVar2 = false;
              }
            }
            else {
              bVar2 = false;
            }
          }
          else {
            bVar2 = false;
          }
        }
        else {
          bVar2 = false;
        }
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        local_e0 = local_e0 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (&DAT_009a2ed0,&local_d0,local_e0);
      }
    }
  }
  pvVar1 = (vector *)param_4;
  if (((param_5 & 0xffffffff) == 0) ||
     (uVar3 = (**(code **)(*(int *)(ObjectPredicator *)param_5 + 4))(param_5),
     (uVar3 & 0x2000000) == 0)) {
    dVar11 = (double)(**(code **)(*rend::renderView + 0x34))();
    dVar12 = (double)(**(code **)(*rend::renderView + 0x18))();
    dVar10 = 1000.0;
    dVar12 = (double)(float)(dVar12 * 0.5);
    if ((dVar12 <= 1000.0) && (dVar10 = dVar12, dVar12 < -1000.0)) {
      dVar10 = -1000.0;
    }
    dVar13 = (double)_cos(dVar10);
    dVar10 = 1000.0;
    dVar13 = (double)(float)dVar13;
    if ((dVar12 <= 1000.0) && (dVar10 = dVar12, dVar12 < -1000.0)) {
      dVar10 = -1000.0;
    }
    dVar10 = (double)_tan(dVar10);
    dVar16 = (double)(float)dVar10;
    dVar10 = 1000.0;
    if ((dVar12 <= 1000.0) && (dVar10 = dVar12, dVar12 < -1000.0)) {
      dVar10 = -1000.0;
    }
    dVar10 = (double)_sin(dVar10);
    iVar4 = (int)_param_3;
    local_c4 = *(float *)(iVar4 + 0xfc);
    local_c0 = *(float *)(iVar4 + 0x100);
    local_bc = *(float *)(iVar4 + 0x104);
    dVar10 = (double)((float)(dVar13 * (double)((float)(1.0 / dVar16) / (float)dVar10)) * 10.0 *
                     16.0);
    if (*(int *)(pvVar1 + 4) != 0) {
      *(undefined4 *)(pvVar1 + 4) = 0;
    }
    dVar12 = (double)local_c0;
    dVar13 = (double)local_bc;
    dVar16 = (double)local_c4;
    dVar18 = 3.1415927410125732;
    dVar19 = 10000.0;
    for (puVar9 = DAT_009a2ed0; puVar9 != DAT_009a2ed0 + DAT_009a2ed4; puVar9 = puVar9 + 1) {
      local_c8 = (int *)*puVar9;
      iVar4 = (**(code **)(*local_c8 + 0x38))();
      local_a8 = (float)(dVar12 - (double)*(float *)(iVar4 + 0x34));
      local_ac = (float)(dVar16 - (double)*(float *)(iVar4 + 0x30));
      piVar7 = (int *)local_c8[0x13];
      local_a4 = (float)(dVar13 - (double)*(float *)(iVar4 + 0x38));
      dVar17 = (double)(local_a4 * local_a4 + local_ac * local_ac + local_a8 * local_a8);
      iVar4 = (**(code **)(*piVar7 + 0xc))(piVar7);
      if (iVar4 == 0x9474) {
        if (dVar17 <= (double)((float)piVar7[0x6b] * (float)piVar7[0x6b])) {
LAB_001a4628:
          local_d4 = local_d4 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (param_4,&local_c8,local_d4);
          if ((local_c8[1] & 0x1000000U) != 0) {
            if (local_c8 == (int *)0x0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = (int *)(**(code **)(*local_c8 + 8))(local_c8,&DAT_0000c378);
            }
            if ((piVar7 != (int *)0x0) &&
               (pIVar8 = (ICompositeObject *)(**(code **)(*piVar7 + 0x74))(),
               pIVar8 != (ICompositeObject *)0x0)) {
              addChildObjects(pIVar8,pvVar1,(ObjectPredicator *)param_5);
            }
          }
        }
      }
      else {
        dVar14 = (double)(**(code **)(*piVar7 + 0x40))(piVar7);
        dVar15 = (double)(**(code **)(*local_c8 + 0x40))();
        dVar14 = (double)(float)(dVar15 * dVar14);
        if ((dVar17 <= (double)((float)(dVar11 + dVar14) * (float)(dVar11 + dVar14))) &&
           ((dVar17 <= (double)(float)((double)(float)(dVar18 * (double)(float)(dVar14 * dVar14)) *
                                      dVar10) || (dVar17 <= dVar19)))) goto LAB_001a4628;
      }
    }
    _nTotalDynamicObjectsErased = _nTotalDynamicObjectsErased + *(int *)(pvVar1 + 4);
  }
  else {
    puVar9 = DAT_009a2ed0;
    if (*(int *)(pvVar1 + 4) != 0) {
      *(undefined4 *)(pvVar1 + 4) = 0;
      puVar9 = DAT_009a2ed0;
    }
    for (; puVar9 != DAT_009a2ed0 + DAT_009a2ed4; puVar9 = puVar9 + 1) {
      local_d8 = local_d8 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (param_4,puVar9,local_d8);
    }
  }
  FUN_007a4504();
  return;
}


