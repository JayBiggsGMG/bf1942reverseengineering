/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectControlInfo::getCameraRelativeRotation
 * Entry: 006599d0
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectControlInfo::getCameraRelativeRotation(dice::ref2::Vec3&) const */

void __thiscall
dice::bf::ai::AIObjectControlInfo::getCameraRelativeRotation
          (AIObjectControlInfo *this,Vec3 *param_1)

{
  float fVar1;
  float fVar2;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_00;
  float *pfVar3;
  int iVar4;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_01;
  double dVar5;
  double dVar6;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_70 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_60 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_50 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_40 [64];
  
  iVar4 = *(int *)(this + 8);
  this_01 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xc0);
  this_00 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
            (**(code **)(**(int **)(this + 4) + 0x20))();
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xd0)
                               ,0);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1)
  ;
  dVar6 = (double)(float)((double)*pfVar3 * dVar5);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,0)
  ;
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0)
  ;
  dVar6 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xe0)
                               ,0);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2)
  ;
  dVar5 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_70,0);
  *pfVar3 = (float)dVar5;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xd0)
                               ,0);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,1);
  dVar6 = (double)(float)((double)*pfVar3 * dVar5);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,0)
  ;
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,0);
  dVar6 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xe0)
                               ,0);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,2);
  dVar5 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_60,0);
  *pfVar3 = (float)dVar5;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xd0)
                               ,0);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,1);
  dVar6 = (double)(float)((double)*pfVar3 * dVar5);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,0)
  ;
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,0);
  dVar6 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xe0)
                               ,0);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,2);
  dVar5 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_50,0);
  *pfVar3 = (float)dVar5;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xd0)
                               ,0);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x30,1);
  dVar6 = (double)(float)((double)*pfVar3 * dVar5);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,0)
  ;
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x30,0);
  dVar6 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xe0)
                               ,0);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x30,2);
  dVar5 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xf0)
                               ,0);
  dVar5 = (double)(float)((double)*pfVar3 + dVar5);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_40,0);
  *pfVar3 = (float)dVar5;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xd0)
                               ,1);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1)
  ;
  dVar6 = (double)(float)((double)*pfVar3 * dVar5);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,1)
  ;
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0)
  ;
  dVar6 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xe0)
                               ,1);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2)
  ;
  dVar5 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_70,1);
  *pfVar3 = (float)dVar5;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xd0)
                               ,1);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,1);
  dVar6 = (double)(float)((double)*pfVar3 * dVar5);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,1)
  ;
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,0);
  dVar6 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xe0)
                               ,1);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,2);
  dVar5 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_60,1);
  *pfVar3 = (float)dVar5;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xd0)
                               ,1);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,1);
  dVar6 = (double)(float)((double)*pfVar3 * dVar5);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,1)
  ;
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,0);
  dVar6 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xe0)
                               ,1);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,2);
  dVar5 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_50,1);
  *pfVar3 = (float)dVar5;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xd0)
                               ,1);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x30,1);
  dVar6 = (double)(float)((double)*pfVar3 * dVar5);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,1)
  ;
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x30,0);
  dVar6 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xe0)
                               ,1);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x30,2);
  dVar5 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xf0)
                               ,1);
  dVar5 = (double)(float)((double)*pfVar3 + dVar5);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_40,1);
  *pfVar3 = (float)dVar5;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xd0)
                               ,2);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1)
  ;
  dVar6 = (double)(float)((double)*pfVar3 * dVar5);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,2)
  ;
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0)
  ;
  dVar6 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xe0)
                               ,2);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2)
  ;
  dVar5 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_70,2);
  *pfVar3 = (float)dVar5;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xd0)
                               ,2);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,1);
  dVar6 = (double)(float)((double)*pfVar3 * dVar5);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,2)
  ;
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,0);
  dVar6 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xe0)
                               ,2);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,2);
  dVar5 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_60,2);
  *pfVar3 = (float)dVar5;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xd0)
                               ,2);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,1);
  dVar6 = (double)(float)((double)*pfVar3 * dVar5);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,2)
  ;
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,0);
  dVar6 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xe0)
                               ,2);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,2);
  dVar5 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_50,2);
  *pfVar3 = (float)dVar5;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xd0)
                               ,2);
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x30,1);
  dVar6 = (double)(float)((double)*pfVar3 * dVar5);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,2)
  ;
  dVar5 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x30,0);
  dVar5 = (double)(float)((double)*pfVar3 * dVar5 + dVar6);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xe0)
                               ,2);
  dVar6 = (double)*pfVar3;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x30,2);
  dVar5 = (double)(float)((double)*pfVar3 * dVar6 + dVar5);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar4 + 0xf0)
                               ,2);
  dVar5 = (double)(float)((double)*pfVar3 + dVar5);
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_40,2);
  *pfVar3 = (float)dVar5;
  dVar5 = 0.0;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_70,3);
  *pfVar3 = (float)dVar5;
  dVar5 = 0.0;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_60,3);
  *pfVar3 = (float)dVar5;
  dVar5 = 0.0;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_50,3);
  *pfVar3 = (float)dVar5;
  dVar5 = 1.0;
  pfVar3 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_40,3);
  *pfVar3 = (float)dVar5;
  getCameraBaseTransformation(this,(Mat4 *)&local_b0);
  iVar4 = getCameraTransformation(this);
  dVar5 = -1.0;
  dVar6 = (double)(local_a8 * *(float *)(iVar4 + 0x28) +
                  local_b0 * *(float *)(iVar4 + 0x20) + local_ac * *(float *)(iVar4 + 0x24));
  if ((-1.0 <= dVar6) && (dVar5 = dVar6, 1.0 < dVar6)) {
    dVar5 = 1.0;
  }
  dVar6 = 1.0;
  if ((dVar5 <= 1.0) && (dVar6 = dVar5, dVar5 < -1.0)) {
    dVar6 = -1.0;
  }
  dVar5 = (double)_asin(dVar6);
  fVar1 = 0.0;
  *(float *)param_1 = (float)dVar5;
  if (local_88 * *(float *)(iVar4 + 0x28) +
      local_90 * *(float *)(iVar4 + 0x20) + local_8c * *(float *)(iVar4 + 0x24) < 0.0) {
    fVar2 = *(float *)param_1;
    if (fVar2 <= 0.0) {
      if (fVar2 < 0.0) {
        fVar1 = -1.0;
      }
    }
    else {
      fVar1 = 1.0;
    }
    *(float *)param_1 = fVar1 * 3.1415927 - fVar2;
  }
  dVar5 = -1.0;
  dVar6 = (double)(local_98 * *(float *)(iVar4 + 0x28) +
                  local_a0 * *(float *)(iVar4 + 0x20) + local_9c * *(float *)(iVar4 + 0x24));
  if ((-1.0 <= dVar6) && (dVar5 = dVar6, 1.0 < dVar6)) {
    dVar5 = 1.0;
  }
  dVar6 = 1.0;
  if ((dVar5 <= 1.0) && (dVar6 = dVar5, dVar5 < -1.0)) {
    dVar6 = -1.0;
  }
  dVar5 = (double)_asin(dVar6);
  *(float *)(param_1 + 4) = -(float)dVar5;
  *(float *)(param_1 + 8) = 0.0;
  return;
}


