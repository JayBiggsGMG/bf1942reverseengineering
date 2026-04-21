/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::makeOrthonormalBasis
 * Entry: 007f9228
 * Naming: semantic
 */


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float>
   >::makeOrthonormalBasis(dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >&,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >&) */

uint __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::makeOrthonormalBasis
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this,BaseVector3 *param_1,
          BaseVector3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  
  dVar7 = (double)(*(float *)(param_1 + 8) * *(float *)(param_1 + 8) +
                  *(float *)param_1 * *(float *)param_1 +
                  *(float *)(param_1 + 4) * *(float *)(param_1 + 4));
  dVar6 = (double)_fabs((double)(float)(dVar7 - 1.0));
  if (1.1920929e-07 <= (float)dVar6) {
    dVar6 = (double)_fabs(dVar7);
    if (1.1920929e-07 <= (float)dVar6) {
      dVar6 = (double)_sqrt(dVar7);
      iVar4 = 0;
      fVar1 = 1.0 / (float)dVar6;
      *(float *)param_1 = *(float *)param_1 * fVar1;
      *(float *)(param_1 + 4) = *(float *)(param_1 + 4) * fVar1;
      *(float *)(param_1 + 8) = *(float *)(param_1 + 8) * fVar1;
    }
    else {
      iVar4 = -0x4e21;
      *(float *)param_1 = 0.0;
      *(float *)(param_1 + 4) = 0.0;
      *(float *)(param_1 + 8) = 0.0;
    }
  }
  else {
    iVar4 = 0;
  }
  if (iVar4 == 0) {
    dVar7 = (double)(*(float *)(param_2 + 8) * *(float *)(param_2 + 8) +
                    *(float *)param_2 * *(float *)param_2 +
                    *(float *)(param_2 + 4) * *(float *)(param_2 + 4));
    dVar6 = (double)_fabs((double)(float)(dVar7 - 1.0));
    if (1.1920929e-07 <= (float)dVar6) {
      dVar6 = (double)_fabs(dVar7);
      if (1.1920929e-07 <= (float)dVar6) {
        dVar6 = (double)_sqrt(dVar7);
        iVar4 = 0;
        fVar1 = 1.0 / (float)dVar6;
        *(float *)param_2 = *(float *)param_2 * fVar1;
        *(float *)(param_2 + 4) = *(float *)(param_2 + 4) * fVar1;
        *(float *)(param_2 + 8) = *(float *)(param_2 + 8) * fVar1;
      }
      else {
        iVar4 = -0x4e21;
        *(float *)param_2 = 0.0;
        *(float *)(param_2 + 4) = 0.0;
        *(float *)(param_2 + 8) = 0.0;
      }
    }
    else {
      iVar4 = 0;
    }
    if (iVar4 == 0) {
      fVar1 = *(float *)(param_1 + 4) * *(float *)(param_2 + 8) -
              *(float *)(param_1 + 8) * *(float *)(param_2 + 4);
      *(float *)this = fVar1;
      fVar2 = *(float *)(param_1 + 8) * *(float *)param_2 -
              *(float *)param_1 * *(float *)(param_2 + 8);
      *(float *)(this + 4) = fVar2;
      fVar3 = *(float *)param_1 * *(float *)(param_2 + 4) -
              *(float *)(param_1 + 4) * *(float *)param_2;
      dVar7 = (double)(fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2);
      *(float *)(this + 8) = fVar3;
      dVar6 = (double)_fabs((double)(float)(dVar7 - 1.0));
      if (1.1920929e-07 <= (float)dVar6) {
        dVar6 = (double)_fabs(dVar7);
        if (1.1920929e-07 <= (float)dVar6) {
          dVar6 = (double)_sqrt(dVar7);
          iVar4 = 0;
          fVar1 = 1.0 / (float)dVar6;
          *(float *)this = *(float *)this * fVar1;
          *(float *)(this + 4) = *(float *)(this + 4) * fVar1;
          *(float *)(this + 8) = *(float *)(this + 8) * fVar1;
        }
        else {
          iVar4 = -0x4e21;
          *(float *)this = 0.0;
          *(float *)(this + 4) = 0.0;
          *(float *)(this + 8) = 0.0;
        }
      }
      else {
        iVar4 = 0;
      }
      if (iVar4 == 0) {
        fVar1 = *(float *)(this + 4) * *(float *)(param_1 + 8) -
                *(float *)(this + 8) * *(float *)(param_1 + 4);
        *(float *)param_2 = fVar1;
        fVar2 = *(float *)(this + 8) * *(float *)param_1 - *(float *)this * *(float *)(param_1 + 8);
        *(float *)(param_2 + 4) = fVar2;
        fVar3 = *(float *)this * *(float *)(param_1 + 4) - *(float *)(this + 4) * *(float *)param_1;
        dVar7 = (double)(fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2);
        *(float *)(param_2 + 8) = fVar3;
        dVar6 = (double)_fabs((double)(float)(dVar7 - 1.0));
        if (1.1920929e-07 <= (float)dVar6) {
          dVar6 = (double)_fabs(dVar7);
          if (1.1920929e-07 <= (float)dVar6) {
            dVar6 = (double)_sqrt(dVar7);
            fVar1 = 1.0 / (float)dVar6;
            *(float *)param_2 = *(float *)param_2 * fVar1;
            *(float *)(param_2 + 4) = *(float *)(param_2 + 4) * fVar1;
            *(float *)(param_2 + 8) = *(float *)(param_2 + 8) * fVar1;
          }
          else {
            *(float *)param_2 = 0.0;
            *(float *)(param_2 + 4) = 0.0;
            *(float *)(param_2 + 8) = 0.0;
          }
        }
        fVar1 = *(float *)(param_2 + 4) * *(float *)(this + 8) -
                *(float *)(param_2 + 8) * *(float *)(this + 4);
        *(float *)param_1 = fVar1;
        fVar2 = *(float *)(param_2 + 8) * *(float *)this - *(float *)param_2 * *(float *)(this + 8);
        *(float *)(param_1 + 4) = fVar2;
        fVar3 = *(float *)param_2 * *(float *)(this + 4) - *(float *)(param_2 + 4) * *(float *)this;
        dVar7 = (double)(fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2);
        *(float *)(param_1 + 8) = fVar3;
        dVar6 = (double)_fabs((double)(float)(dVar7 - 1.0));
        if (1.1920929e-07 <= (float)dVar6) {
          dVar6 = (double)_fabs(dVar7);
          if (1.1920929e-07 <= (float)dVar6) {
            dVar6 = (double)_sqrt(dVar7);
            uVar5 = 0;
            fVar1 = 1.0 / (float)dVar6;
            *(float *)param_1 = *(float *)param_1 * fVar1;
            *(float *)(param_1 + 4) = *(float *)(param_1 + 4) * fVar1;
            *(float *)(param_1 + 8) = *(float *)(param_1 + 8) * fVar1;
          }
          else {
            uVar5 = 0xffffb1df;
            *(float *)param_1 = 0.0;
            *(float *)(param_1 + 4) = 0.0;
            *(float *)(param_1 + 8) = 0.0;
          }
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (int)(-uVar5 | uVar5) >> 0x1f & 0xffffb1dd;
      }
      else {
        uVar5 = 0xffffb1dd;
      }
    }
    else {
      uVar5 = 0xffffb1dd;
    }
  }
  else {
    uVar5 = 0xffffb1dd;
  }
  return uVar5;
}


