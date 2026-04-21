/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsEngine::updatePhysics
 * Entry: 0004d084
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsEngine::updatePhysics(float) */

void dice::ref2::world::PhysicsEngine::updatePhysics(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  PhysicsEngine *in_r3;
  int *piVar6;
  undefined8 uVar4;
  ulonglong uVar5;
  float *pfVar7;
  PhysicsEngine *pPVar8;
  float *pfVar9;
  int iVar10;
  int *piVar11;
  IObject *pIVar12;
  Mat4 *pMVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  Mat4 aMStack_b8 [64];
  Mat4 aMStack_78 [120];
  
  piVar6 = (int *)PhysicsNode::getRootNode((PhysicsNode *)in_r3);
  dVar14 = (double)_fabs((double)*(float *)(in_r3 + 0xa0));
  if (0.05 <= (float)dVar14) {
    iVar10 = (**(code **)(*piVar6 + 0xdc))(piVar6);
    if (-1 < iVar10) {
      (**(code **)(*piVar6 + 0xd4))(piVar6);
    }
  }
  else {
    uVar4 = (**(code **)(*piVar6 + 0xdc))(piVar6);
    (**(code **)(*(int *)in_r3 + 0xd8))(in_r3,uVar4);
  }
  uVar5 = (**(code **)(**(int **)(in_r3 + 0x9c) + 0xe4))();
  if ((uVar5 & 1) != 0) {
    pfVar7 = (float *)(**(code **)(*(int *)in_r3 + 0x2c))(in_r3);
    dVar14 = (double)(**(code **)(*geom::terrainBase + 0x5c))((double)*pfVar7,(double)pfVar7[2]);
    fVar1 = pfVar7[1];
    if ((dVar14 <= (double)fVar1) ||
       (uVar5 = (**(code **)(**(int **)(in_r3 + 0x9c) + 0xe4))(), (uVar5 & 8) != 0)) {
      if (((dVar14 > (double)fVar1) ||
          (uVar5 = (**(code **)(**(int **)(in_r3 + 0x9c) + 0xe4))(), (uVar5 & 8) == 0)) ||
         (dVar14 = (double)_fabs((double)*(float *)(in_r3 + 0xa0)), (float)dVar14 <= 0.02)) {
        iVar10 = (**(code **)(*(int *)in_r3 + 0x20))(in_r3);
        fVar1 = *(float *)(iVar10 + 0x20);
        fVar2 = *(float *)(iVar10 + 0x24);
        fVar3 = *(float *)(iVar10 + 0x28);
        pPVar8 = in_r3;
        while( true ) {
          iVar10 = (**(code **)(*(int *)pPVar8 + 0x18))(pPVar8);
          if (iVar10 == 0) break;
          pPVar8 = (PhysicsEngine *)(**(code **)(*(int *)pPVar8 + 0x18))(pPVar8);
        }
        dVar16 = (double)(**(code **)(*basicPhysicsSystem + 0x24))();
        dVar14 = (double)(float)((double)pfVar7[1] / dVar16);
        if (1.0 < (double)(float)((double)pfVar7[1] / dVar16)) {
          dVar14 = 1.0;
        }
        if (dVar14 < 0.0) {
          dVar14 = 0.0;
        }
        pfVar9 = (float *)(**(code **)(*(int *)pPVar8 + 0x38))(pPVar8);
        dVar15 = (double)*(float *)(in_r3 + 0xa0);
        dVar16 = (double)(float)(dVar15 - (double)(((float)(1.0 - dVar14) *
                                                   (pfVar9[2] * fVar3 +
                                                   *pfVar9 * fVar1 + pfVar9[1] * fVar2)) /
                                                  *(float *)(*(int *)(in_r3 + 0x9c) + 0x560)));
        dVar14 = (double)_fabs(dVar16);
        dVar16 = (double)(float)(dVar16 * (double)(float)dVar14);
        dVar14 = (double)_fabs(dVar15);
        dVar16 = (double)(float)((double)(float)dVar14 * 0.1 + dVar16);
        local_d4 = (float)((double)fVar1 * dVar16);
        local_d0 = (float)((double)fVar2 * dVar16);
        local_cc = (float)((double)fVar3 * dVar16);
        local_c8 = local_d4;
        local_c4 = local_d0;
        local_c0 = local_cc;
        feedbackLoop(in_r3);
        iVar10 = (**(code **)(*(int *)in_r3 + 0x20))(in_r3);
        local_cc = *(float *)(iVar10 + 0x28);
        local_d0 = *(float *)(iVar10 + 0x24);
        local_d4 = *(float *)(iVar10 + 0x20);
        dVar14 = (double)getCurrentRatio(in_r3);
        fVar1 = (float)(dVar16 * dVar14);
        local_d4 = local_d4 * fVar1;
        local_d0 = local_d0 * fVar1;
        local_cc = local_cc * fVar1;
        (**(code **)(*piVar6 + 0x68))(piVar6,pfVar7,&local_d4);
      }
      else {
        *(float *)(in_r3 + 0xa0) = 1.0;
      }
    }
    else {
      *(float *)(in_r3 + 0xa0) = 0.0;
    }
    piVar6 = (int *)(**(code **)(*(int *)in_r3 + 0x10))(in_r3);
    piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
    if (piVar6 != (int *)0x0) {
      iVar10 = (**(code **)(*piVar6 + 0x74))();
      if (iVar10 != 0) {
        piVar6 = (int *)(**(code **)(*piVar6 + 0x74))(piVar6);
        piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,0xc4e0);
        if (piVar6 != (int *)0x0) {
          dVar14 = (double)_fabs((double)*(float *)(in_r3 + 0xa0));
          dVar14 = (double)(float)dVar14;
          piVar11 = (int *)(**(code **)(*piVar6 + 0xc))(piVar6);
          (**(code **)(*piVar11 + 0x10))(dVar14);
          dVar16 = (double)*(float *)(in_r3 + 0xa0);
          dVar14 = (double)_fabs(dVar16);
          if (0.08 <= (float)dVar14) {
            pIVar12 = (IObject *)(**(code **)(*piVar6 + 0x28))(piVar6);
            pMVar13 = (Mat4 *)getTransformation(pIVar12);
            Mat4::Mat4(aMStack_78,pMVar13);
            roll<float>((double)(float)(dVar16 * 20.0),aMStack_78);
            world::setTransformation(pIVar12,aMStack_78);
          }
          else {
            pIVar12 = (IObject *)(**(code **)(*piVar6 + 0x28))(piVar6);
            pMVar13 = (Mat4 *)getTransformation(pIVar12);
            Mat4::Mat4(aMStack_b8,pMVar13);
            roll<float>((double)(float)(dVar16 * 400.0),aMStack_b8);
            world::setTransformation(pIVar12,aMStack_b8);
          }
        }
      }
    }
  }
  return;
}


