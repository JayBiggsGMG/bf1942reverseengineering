/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::maxAlongAxis
 * Entry: 001e33b8
 * Naming: semantic
 */


/* dice::ref2::tool::maxAlongAxis(dice::ref2::world::IObject*, dice::ref2::Vec3&) */

double dice::ref2::tool::maxAlongAxis(IObject *param_1,Vec3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  undefined8 *puVar6;
  float *pfVar7;
  int *piVar8;
  longlong lVar5;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 local_b0;
  longlong local_a8;
  undefined8 local_a0;
  longlong local_98;
  undefined8 local_90;
  longlong local_88;
  undefined8 local_80;
  undefined8 local_78;
  BaseMatrix4<float> aBStack_70 [112];
  
  puVar6 = (undefined8 *)(**(code **)(*(int *)param_1 + 0x38))();
  local_b0 = *puVar6;
  local_a8 = puVar6[1];
  local_a0 = puVar6[2];
  local_98 = puVar6[3];
  local_90 = puVar6[4];
  local_88 = puVar6[5];
  local_80 = puVar6[6];
  local_78 = puVar6[7];
  BaseMatrix4<float>::BaseMatrix4(aBStack_70,(BaseMatrix4 *)&local_b0);
  pfVar7 = (float *)BaseMatrix4<float>::setInverse
                              ((BaseMatrix4<float> *)&local_b0,(BaseMatrix4 *)aBStack_70);
  local_b0 = *(undefined8 *)pfVar7;
  local_a8 = (ulonglong)(uint)pfVar7[2] << 0x20;
  local_a0 = *(undefined8 *)(pfVar7 + 4);
  local_98 = (ulonglong)(uint)pfVar7[6] << 0x20;
  local_90 = *(undefined8 *)(pfVar7 + 8);
  local_88 = (ulonglong)(uint)pfVar7[10] << 0x20;
  local_80 = *(undefined8 *)(pfVar7 + 0xc);
  local_78 = CONCAT44(pfVar7[0xe],1.0);
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)param_2;
  fVar3 = *(float *)(param_2 + 8);
  dVar13 = (double)(pfVar7[10] * fVar3 + pfVar7[2] * fVar2 + pfVar7[6] * fVar1);
  dVar12 = (double)(pfVar7[9] * fVar3 + pfVar7[1] * fVar2 + pfVar7[5] * fVar1);
  dVar11 = (double)(pfVar7[8] * fVar3 + *pfVar7 * fVar2 + pfVar7[4] * fVar1);
  piVar8 = (int *)(**(code **)(*(int *)param_1 + 0x20))(param_1,0x492fe0fe,0xd0867dfb);
  if (piVar8 == (int *)0x0) {
    dVar10 = 0.0;
  }
  else {
    pfVar7 = (float *)(**(code **)(*piVar8 + 0x1c))();
    lVar5 = (**(code **)(*piVar8 + 0x18))(piVar8);
    if ((int)lVar5 == 0) {
      dVar10 = 0.0;
    }
    else {
      lVar4 = lVar5 + -1;
      dVar10 = (double)(float)((double)pfVar7[2] * dVar13 +
                              (double)(float)((double)*pfVar7 * dVar11 +
                                             (double)(float)((double)pfVar7[1] * dVar12)));
      if (1 < (int)lVar5) {
        do {
          dVar9 = (double)(float)((double)pfVar7[6] * dVar13 +
                                 (double)(float)((double)pfVar7[4] * dVar11 +
                                                (double)(float)((double)pfVar7[5] * dVar12)));
          if (dVar10 < dVar9) {
            dVar10 = dVar9;
          }
          lVar4 = lVar4 + -1;
          pfVar7 = pfVar7 + 4;
        } while (lVar4 != 0);
      }
    }
  }
  return dVar10;
}


