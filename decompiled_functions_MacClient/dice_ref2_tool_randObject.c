/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::randObject
 * Entry: 001e3604
 * Naming: semantic
 */


/* dice::ref2::tool::randObject(dice::ref2::world::IObject*, dice::ref2::tool::RandParameters&) */

void dice::ref2::tool::randObject(IObject *param_1,RandParameters *param_2)

{
  float fVar1;
  int *piVar2;
  Mat4 *pMVar3;
  uint uVar6;
  longlong lVar4;
  uint uVar7;
  longlong lVar5;
  ulonglong uVar8;
  ulonglong uVar9;
  double dVar10;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  Mat4 aMStack_108 [64];
  Mat4 aMStack_c8 [64];
  Mat4 aMStack_88 [64];
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  
  local_48 = 0x43300000;
  local_40 = 0x43300000;
  if (param_2[1] != (RandParameters)0x0) {
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x20))(param_1,0x492fe0fe,0xebc881fa);
    if (piVar2 != (int *)0x0) {
      uVar8 = ((ulonglong)Rand & 0xffff) * 0x5e30;
      uVar6 = ((int)uVar8 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
      lVar4 = (uVar8 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar6 >> 0xf);
      uVar8 = lVar4 - 0x7fffffff;
      if ((longlong)uVar8 < 0) {
        uVar8 = lVar4 - 0x100000000;
      }
      uVar9 = (uVar8 & 0xffff) * 0x661f;
      uVar6 = ((int)uVar9 >> 0x10) + ((int)uVar8 >> 0x10) * 0x661f;
      lVar4 = (uVar9 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar6 >> 0xf);
      uVar8 = lVar4 - 0x7fffffff;
      if ((longlong)uVar8 < 0) {
        uVar8 = lVar4 - 0x100000000;
      }
      uVar9 = (uVar8 & 0xffff) * 0x5e30;
      uVar6 = ((int)uVar9 >> 0x10) + ((int)uVar8 >> 0x10) * 0x5e30;
      local_124 = (*(float *)(param_2 + 0x14) - *(float *)(param_2 + 8)) *
                  ((float)((double)(CONCAT44(local_48,((int)uVar8 >> 7 | 1U) + 1) ^ 0x80000000) -
                          4503601774854144.0) / 16777216.0) + *(float *)(param_2 + 8);
      lVar4 = (uVar9 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar6 >> 0xf);
      uVar8 = lVar4 - 0x7fffffff;
      if ((longlong)uVar8 < 0) {
        uVar8 = lVar4 - 0x100000000;
      }
      uVar9 = (uVar8 & 0xffff) * 0x661f;
      uVar6 = ((int)uVar9 >> 0x10) + ((int)uVar8 >> 0x10) * 0x661f;
      lVar4 = (uVar9 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar6 >> 0xf);
      uVar8 = lVar4 - 0x7fffffff;
      if ((longlong)uVar8 < 0) {
        uVar8 = lVar4 - 0x100000000;
      }
      uVar6 = ((int)uVar8 >> 7 | 1U) + 1;
      uStack_3c = uVar6 ^ 0x80000000;
      uVar9 = (uVar8 & 0xffff) * 0x5e30;
      uVar7 = ((int)uVar9 >> 0x10) + ((int)uVar8 >> 0x10) * 0x5e30;
      local_120 = (*(float *)(param_2 + 0x18) - *(float *)(param_2 + 0xc)) *
                  ((float)((double)(CONCAT44(local_40,uVar6) ^ 0x80000000) - 4503601774854144.0) /
                  16777216.0) + *(float *)(param_2 + 0xc);
      lVar4 = (uVar9 & 0xffff) + ((ulonglong)uVar7 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar7 >> 0xf);
      uVar8 = lVar4 - 0x7fffffff;
      if ((longlong)uVar8 < 0) {
        uVar8 = lVar4 - 0x100000000;
      }
      uVar9 = (uVar8 & 0xffff) * 0x661f;
      uVar6 = ((int)uVar9 >> 0x10) + ((int)uVar8 >> 0x10) * 0x661f;
      lVar4 = (uVar9 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar6 >> 0xf);
      lVar5 = lVar4 + -0x7fffffff;
      if (lVar5 < 0) {
        lVar5 = lVar4 + -0x100000000;
      }
      Rand = (uint)lVar5;
      uVar6 = ((int)Rand >> 7 | 1U) + 1;
      uStack_44 = uVar6 ^ 0x80000000;
      local_11c = (*(float *)(param_2 + 0x1c) - *(float *)(param_2 + 0x10)) *
                  ((float)((double)(CONCAT44(local_48,uVar6) ^ 0x80000000) - 4503601774854144.0) /
                  16777216.0) + *(float *)(param_2 + 0x10);
      (**(code **)(*piVar2 + 0xc))(piVar2,&local_124);
    }
  }
  local_118 = 0.0;
  local_114 = 0.0;
  local_110 = 0.0;
  pMVar3 = (Mat4 *)world::getTransformation(param_1);
  Mat4::Mat4(aMStack_108,pMVar3);
  setRotation<float>(aMStack_108,&local_118);
  world::setTransformation(param_1,aMStack_108);
  if (param_2[2] != (RandParameters)0x0) {
    uVar8 = ((ulonglong)Rand & 0xffff) * 0x5e30;
    fVar1 = -*(float *)(param_2 + 0x38);
    uVar6 = ((int)uVar8 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
    lVar4 = (uVar8 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 + (longlong)((int)uVar6 >> 0xf)
    ;
    uVar8 = lVar4 - 0x7fffffff;
    if ((longlong)uVar8 < 0) {
      uVar8 = lVar4 - 0x100000000;
    }
    uVar9 = (uVar8 & 0xffff) * 0x661f;
    uVar6 = ((int)uVar9 >> 0x10) + ((int)uVar8 >> 0x10) * 0x661f;
    lVar4 = (uVar9 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 + (longlong)((int)uVar6 >> 0xf)
    ;
    lVar5 = lVar4 + -0x7fffffff;
    if (lVar5 < 0) {
      lVar5 = lVar4 + -0x100000000;
    }
    Rand = (uint)lVar5;
    uVar6 = ((int)Rand >> 7 | 1U) + 1;
    uStack_3c = uVar6 ^ 0x80000000;
    dVar10 = (double)((*(float *)(param_2 + 0x38) - fVar1) *
                      ((float)((double)(CONCAT44(local_40,uVar6) ^ 0x80000000) - 4503601774854144.0)
                      / 16777216.0) + fVar1);
    pMVar3 = (Mat4 *)world::getTransformation(param_1);
    Mat4::Mat4(aMStack_c8,pMVar3);
    pitch<float>(dVar10,aMStack_c8);
    world::setTransformation(param_1,aMStack_c8);
  }
  if (param_2[3] != (RandParameters)0x0) {
    uVar8 = ((ulonglong)Rand & 0xffff) * 0x5e30;
    uVar6 = ((int)uVar8 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
    lVar4 = (uVar8 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 + (longlong)((int)uVar6 >> 0xf)
    ;
    uVar8 = lVar4 - 0x7fffffff;
    if ((longlong)uVar8 < 0) {
      uVar8 = lVar4 - 0x100000000;
    }
    uVar9 = (uVar8 & 0xffff) * 0x661f;
    uVar6 = ((int)uVar9 >> 0x10) + ((int)uVar8 >> 0x10) * 0x661f;
    lVar4 = (uVar9 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 + (longlong)((int)uVar6 >> 0xf)
    ;
    lVar5 = lVar4 + -0x7fffffff;
    if (lVar5 < 0) {
      lVar5 = lVar4 + -0x100000000;
    }
    Rand = (uint)lVar5;
    uVar6 = ((int)Rand >> 7 | 1U) + 1;
    uStack_44 = uVar6 ^ 0x80000000;
    dVar10 = (double)(((float)((double)(CONCAT44(local_48,uVar6) ^ 0x80000000) - 4503601774854144.0)
                      / 16777216.0) * 360.0 + -180.0);
    pMVar3 = (Mat4 *)world::getTransformation(param_1);
    Mat4::Mat4(aMStack_88,pMVar3);
    yaw<float>(dVar10,aMStack_88);
    world::setTransformation(param_1,aMStack_88);
  }
  if (param_2[4] != (RandParameters)0x0) {
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x20))(param_1,0x492fe0fe,0xa5c048fc);
    if (piVar2 != (int *)0x0) {
      uVar8 = ((ulonglong)Rand & 0xffff) * 0x5e30;
      uVar6 = ((int)uVar8 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
      lVar4 = (uVar8 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar6 >> 0xf);
      uVar8 = lVar4 - 0x7fffffff;
      if ((longlong)uVar8 < 0) {
        uVar8 = lVar4 - 0x100000000;
      }
      uVar9 = (uVar8 & 0xffff) * 0x661f;
      uVar6 = ((int)uVar9 >> 0x10) + ((int)uVar8 >> 0x10) * 0x661f;
      lVar4 = (uVar9 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar6 >> 0xf);
      uVar8 = lVar4 - 0x7fffffff;
      if ((longlong)uVar8 < 0) {
        uVar8 = lVar4 - 0x100000000;
      }
      uVar9 = (uVar8 & 0xffff) * 0x5e30;
      uVar6 = ((int)uVar9 >> 0x10) + ((int)uVar8 >> 0x10) * 0x5e30;
      local_128 = (*(float *)(param_2 + 0x34) - *(float *)(param_2 + 0x28)) *
                  ((float)((double)(CONCAT44(local_40,((int)uVar8 >> 7 | 1U) + 1) ^ 0x80000000) -
                          4503601774854144.0) / 16777216.0) + *(float *)(param_2 + 0x28);
      lVar4 = (uVar9 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar6 >> 0xf);
      uVar8 = lVar4 - 0x7fffffff;
      if ((longlong)uVar8 < 0) {
        uVar8 = lVar4 - 0x100000000;
      }
      uVar9 = (uVar8 & 0xffff) * 0x661f;
      uVar6 = ((int)uVar9 >> 0x10) + ((int)uVar8 >> 0x10) * 0x661f;
      lVar4 = (uVar9 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar6 >> 0xf);
      uVar8 = lVar4 - 0x7fffffff;
      if ((longlong)uVar8 < 0) {
        uVar8 = lVar4 - 0x100000000;
      }
      uVar6 = ((int)uVar8 >> 7 | 1U) + 1;
      uStack_44 = uVar6 ^ 0x80000000;
      uVar9 = (uVar8 & 0xffff) * 0x5e30;
      uVar7 = ((int)uVar9 >> 0x10) + ((int)uVar8 >> 0x10) * 0x5e30;
      local_12c = (*(float *)(param_2 + 0x30) - *(float *)(param_2 + 0x24)) *
                  ((float)((double)(CONCAT44(local_48,uVar6) ^ 0x80000000) - 4503601774854144.0) /
                  16777216.0) + *(float *)(param_2 + 0x24);
      lVar4 = (uVar9 & 0xffff) + ((ulonglong)uVar7 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar7 >> 0xf);
      uVar8 = lVar4 - 0x7fffffff;
      if ((longlong)uVar8 < 0) {
        uVar8 = lVar4 - 0x100000000;
      }
      uVar9 = (uVar8 & 0xffff) * 0x661f;
      uVar6 = ((int)uVar9 >> 0x10) + ((int)uVar8 >> 0x10) * 0x661f;
      lVar4 = (uVar9 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar6 >> 0xf);
      lVar5 = lVar4 + -0x7fffffff;
      if (lVar5 < 0) {
        lVar5 = lVar4 + -0x100000000;
      }
      Rand = (uint)lVar5;
      uVar6 = ((int)Rand >> 7 | 1U) + 1;
      uStack_3c = uVar6 ^ 0x80000000;
      local_130 = (*(float *)(param_2 + 0x2c) - *(float *)(param_2 + 0x20)) *
                  ((float)((double)(CONCAT44(local_40,uVar6) ^ 0x80000000) - 4503601774854144.0) /
                  16777216.0) + *(float *)(param_2 + 0x20);
      (**(code **)(*piVar2 + 0x30))(piVar2,&local_130);
    }
  }
  return;
}


