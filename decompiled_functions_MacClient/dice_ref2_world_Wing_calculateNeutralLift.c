/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Wing::calculateNeutralLift
 * Entry: 0004fa2c
 * Naming: semantic
 */


/* dice::ref2::world::Wing::calculateNeutralLift(dice::ref2::Vec3 const&, float, float) */

void __thiscall
dice::ref2::world::Wing::calculateNeutralLift(Wing *this,Vec3 *param_1,float param_2,float param_3)

{
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar1;
  float *pfVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_e8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_d8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_c8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_b8 [16];
  BaseMatrix4 aBStack_a8 [168];
  
  dVar3 = (double)param_3;
  dVar4 = (double)param_2;
  local_128 = 1.0;
  local_124 = 0.0;
  local_120 = 0.0;
  local_11c = 0.0;
  local_118 = 0.0;
  local_114 = 1.0;
  local_110 = 0.0;
  local_10c = 0.0;
  local_108 = 0.0;
  local_104 = 0.0;
  local_100 = 1.0;
  local_fc = 0.0;
  local_f8 = 0.0;
  local_f4 = 0.0;
  local_f0 = 0.0;
  local_ec = 1.0;
  BaseMatrix4<float>::BaseMatrix4();
  setRotateXDeg<float>(dVar4,aBStack_a8);
  BaseMatrix4<float>::rotMult((BaseMatrix4<float> *)&local_128,aBStack_a8);
  pBVar1 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
           Bundle::getBundleTransformation((Bundle *)this);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,0)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,0);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,0)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_e8,0);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,0)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,0);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,0)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,0);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,0)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,0);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,0)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,0);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,0)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,0);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,0)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x30,0)
  ;
  dVar4 = (double)(float)((double)*pfVar2 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_b8,0);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,1)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,1);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,1)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_e8,1);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,1)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,1);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,1)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,1);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,1)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,1);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,1)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,1);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,1)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,1);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,1)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x30,1)
  ;
  dVar4 = (double)(float)((double)*pfVar2 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_b8,1);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,2)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,2);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,2)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_e8,2);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,2)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,2);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,2)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,2);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,2)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,2);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,2)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,2);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,2)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,2);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,2)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x30,2)
  ;
  dVar4 = (double)(float)((double)*pfVar2 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_b8,2);
  *pfVar2 = (float)dVar4;
  dVar4 = 0.0;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_e8,3);
  *pfVar2 = (float)dVar4;
  dVar4 = 0.0;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,3);
  *pfVar2 = (float)dVar4;
  dVar4 = 0.0;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,3);
  *pfVar2 = (float)dVar4;
  dVar4 = 1.0;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_b8,3);
  *pfVar2 = (float)dVar4;
  pBVar1 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
           (**(code **)(**(int **)(this + 0x50) + 0x38))();
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,0)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_e8,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,0);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_e8,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,0)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_e8,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,0);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,0)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,0);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,0)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,0);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,0)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,0);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,0)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,0);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,0)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_b8,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,0);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_b8,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,0)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_b8,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x30,0)
  ;
  dVar4 = (double)(float)((double)*pfVar2 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,0);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,1)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_e8,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,1);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_e8,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,1)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_e8,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,1);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,1)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,1);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,1)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,1);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,1)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,1);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,1)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,1);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,1)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_b8,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,1);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_b8,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,1)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_b8,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x30,1)
  ;
  dVar4 = (double)(float)((double)*pfVar2 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,1);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,2)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_e8,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,2);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_e8,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,2)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_e8,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,2);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,2)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,2);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,2)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,2);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,2)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,2);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,0);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,2)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,2);
  *pfVar2 = (float)dVar4;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x10,2)
  ;
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_b8,1);
  dVar5 = (double)(float)((double)*pfVar2 * dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1,2);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_b8,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar4 + dVar5);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x20,2)
  ;
  dVar5 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_b8,2);
  dVar4 = (double)(float)((double)*pfVar2 * dVar5 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](pBVar1 + 0x30,2)
  ;
  dVar4 = (double)(float)((double)*pfVar2 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,2);
  *pfVar2 = (float)dVar4;
  dVar4 = 0.0;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,3);
  *pfVar2 = (float)dVar4;
  dVar4 = 0.0;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,3);
  *pfVar2 = (float)dVar4;
  dVar4 = 0.0;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,3);
  *pfVar2 = (float)dVar4;
  dVar4 = 1.0;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,3);
  *pfVar2 = (float)dVar4;
  local_134 = local_118;
  local_130 = local_114;
  local_12c = local_110;
  local_140 = local_108;
  local_13c = local_104;
  local_138 = local_100;
  calculateLift(param_1,(Vec3 *)&local_140,(Vec3 *)&local_134,(float)dVar3);
  return;
}


