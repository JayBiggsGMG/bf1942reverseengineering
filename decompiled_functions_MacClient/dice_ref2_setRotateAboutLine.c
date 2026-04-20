/*
 * Program: Battlefield 1942
 * Function: dice::ref2::setRotateAboutLine<float>
 * Entry: 007f8a80
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>&
   dice::ref2::setRotateAboutLine<float>(dice::ref2::BaseMatrix4<float>, float,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&) */

BaseMatrix4 * __thiscall
dice::ref2::setRotateAboutLine<float>
          (undefined8 param_1,ref2 *this,undefined8 param_3,float *param_4)

{
  float *pfVar1;
  BaseMatrix4 *pBVar2;
  double dVar3;
  double dVar4;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  BaseMatrix4 aBStack_b8 [64];
  BaseMatrix4<float> aBStack_78 [120];
  
  local_114 = *param_4;
  local_110 = param_4[1];
  local_10c = param_4[2];
  local_120 = 0.0;
  local_11c = 0.0;
  local_118 = 1.0;
  dVar3 = (double)_fabs((double)local_114);
  if (((float)dVar3 < 0.1) && (dVar3 = (double)_fabs((double)local_110), (float)dVar3 < 0.1)) {
    local_120 = 0.0;
    local_11c = 1.0;
    local_118 = 0.0;
  }
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::makeOrthonormalBasis
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_108,
             (BaseVector3 *)&local_114,(BaseVector3 *)&local_120);
  local_f8 = local_108;
  local_f4 = local_104;
  local_f0 = local_100;
  local_ec = 0.0;
  local_e8 = local_120;
  local_e4 = local_11c;
  local_e0 = local_118;
  local_dc = 0.0;
  local_d8 = local_114;
  local_d4 = local_110;
  local_d0 = local_10c;
  local_cc = 0.0;
  local_c8 = 0.0;
  local_c4 = 0.0;
  local_c0 = 0.0;
  local_bc = 1.0;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,0);
  dVar3 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)this,0);
  *pfVar1 = (float)dVar3;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e8,0);
  dVar3 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)this,1);
  *pfVar1 = (float)dVar3;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d8,0);
  dVar3 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)this,2);
  *pfVar1 = (float)dVar3;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,1);
  dVar3 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x10),
                               0);
  *pfVar1 = (float)dVar3;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e8,1);
  dVar3 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x10),
                               1);
  *pfVar1 = (float)dVar3;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d8,1);
  dVar3 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x10),
                               2);
  *pfVar1 = (float)dVar3;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,2);
  dVar3 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x20),
                               0);
  *pfVar1 = (float)dVar3;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e8,2);
  dVar3 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x20),
                               1);
  *pfVar1 = (float)dVar3;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d8,2);
  dVar3 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x20),
                               2);
  *pfVar1 = (float)dVar3;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x10),
                               0);
  dVar3 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c8,1);
  dVar4 = (double)(float)((double)*pfVar1 * dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)this,0);
  dVar3 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c8,0);
  dVar4 = (double)(float)((double)*pfVar1 * dVar3 + dVar4);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x20),
                               0);
  dVar3 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c8,2);
  dVar3 = -(double)(float)((double)*pfVar1 * dVar3 + dVar4);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x30),
                               0);
  *pfVar1 = (float)dVar3;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x10),
                               1);
  dVar3 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c8,1);
  dVar4 = (double)(float)((double)*pfVar1 * dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)this,1);
  dVar3 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c8,0);
  dVar4 = (double)(float)((double)*pfVar1 * dVar3 + dVar4);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x20),
                               1);
  dVar3 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c8,2);
  dVar3 = -(double)(float)((double)*pfVar1 * dVar3 + dVar4);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x30),
                               1);
  *pfVar1 = (float)dVar3;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x10),
                               2);
  dVar3 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c8,1);
  dVar4 = (double)(float)((double)*pfVar1 * dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)this,2);
  dVar3 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c8,0);
  dVar3 = (double)(float)((double)*pfVar1 * dVar3 + dVar4);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x20),
                               2);
  dVar4 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c8,2);
  dVar3 = -(double)(float)((double)*pfVar1 * dVar4 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x30),
                               2);
  *pfVar1 = (float)dVar3;
  dVar3 = 0.0;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x20),
                               3);
  *pfVar1 = (float)dVar3;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x10),
                               3);
  *pfVar1 = (float)dVar3;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)this,3);
  *pfVar1 = (float)dVar3;
  dVar3 = 1.0;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x30),
                               3);
  *pfVar1 = (float)dVar3;
  BaseMatrix4<float>::BaseMatrix4();
  setRotateZDeg<float>(param_1,aBStack_b8);
  BaseMatrix4<float>::rotMult((BaseMatrix4<float> *)this,aBStack_b8);
  BaseMatrix4<float>::BaseMatrix4(aBStack_78,(BaseMatrix4 *)this);
  pBVar2 = (BaseMatrix4 *)
           BaseMatrix4<float>::mult
                     ((BaseMatrix4<float> *)this,(BaseMatrix4 *)aBStack_78,(BaseMatrix4 *)&local_f8)
  ;
  return pBVar2;
}


