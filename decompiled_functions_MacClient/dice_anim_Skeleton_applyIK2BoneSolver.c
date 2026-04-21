/*
 * Program: Battlefield 1942
 * Function: dice::anim::Skeleton::applyIK2BoneSolver
 * Entry: 003b8560
 * Naming: semantic
 */


/* dice::anim::Skeleton::applyIK2BoneSolver(dice::ref2::Vec3&, int) */

void __thiscall dice::anim::Skeleton::applyIK2BoneSolver(Skeleton *this,Vec3 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_00;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_01;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_02;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_03;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_04;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_05;
  double dVar6;
  double dVar7;
  float local_154;
  float local_150;
  float local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  Mat4 aMStack_c0 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_b0 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_a0 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_90 [16];
  Mat4 aMStack_80 [128];
  
  iVar5 = *(int *)this + (param_2 + -2) * 0xe8;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x140),0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1d8),1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x130),0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1d8),0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x150),0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1d8),2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x218),0);
  *pfVar4 = (float)dVar6;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x140),0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1e8),1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x130),0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1e8),0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x150),0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1e8),2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x228),0);
  *pfVar4 = (float)dVar6;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x140),0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1f8),1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x130),0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1f8),0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x150),0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1f8),2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x238),0);
  *pfVar4 = (float)dVar6;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x140),0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x208),1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x130),0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x208),0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x150),0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x208),2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x160),0);
  dVar6 = (double)(float)((double)*pfVar4 + dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x248),0);
  *pfVar4 = (float)dVar6;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x140),1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1d8),1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x130),1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1d8),0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x150),1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1d8),2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x218),1);
  *pfVar4 = (float)dVar6;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x140),1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1e8),1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x130),1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1e8),0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x150),1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1e8),2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x228),1);
  *pfVar4 = (float)dVar6;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x140),1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1f8),1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x130),1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1f8),0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x150),1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1f8),2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x238),1);
  *pfVar4 = (float)dVar6;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x140),1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x208),1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x130),1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x208),0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x150),1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x208),2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x160),1);
  dVar6 = (double)(float)((double)*pfVar4 + dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x248),1);
  *pfVar4 = (float)dVar6;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x140),2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1d8),1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x130),2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1d8),0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x150),2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1d8),2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x218),2);
  *pfVar4 = (float)dVar6;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x140),2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1e8),1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x130),2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1e8),0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x150),2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1e8),2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x228),2);
  *pfVar4 = (float)dVar6;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x140),2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1f8),1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x130),2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1f8),0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x150),2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x1f8),2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x238),2);
  *pfVar4 = (float)dVar6;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x140),2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x208),1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x130),2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x208),0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x150),2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x208),2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x160),2);
  dVar6 = (double)(float)((double)*pfVar4 + dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x248),2);
  *pfVar4 = (float)dVar6;
  dVar6 = 0.0;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x218),3);
  *pfVar4 = (float)dVar6;
  dVar6 = 0.0;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x228),3);
  *pfVar4 = (float)dVar6;
  dVar6 = 0.0;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x238),3);
  *pfVar4 = (float)dVar6;
  dVar6 = 1.0;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (iVar5 + 0x248),3);
  *pfVar4 = (float)dVar6;
  this_05 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar5 + 0x78);
  local_130 = *(undefined4 *)(iVar5 + 0x248);
  local_12c = *(undefined4 *)(iVar5 + 0x24c);
  local_128 = *(undefined4 *)(iVar5 + 0x250);
  local_13c = *(undefined4 *)(iVar5 + 0x160);
  local_138 = *(undefined4 *)(iVar5 + 0x164);
  local_134 = *(undefined4 *)(iVar5 + 0x168);
  local_148 = *(undefined4 *)this_05;
  local_144 = *(undefined4 *)(iVar5 + 0x7c);
  local_140 = *(undefined4 *)(iVar5 + 0x80);
  local_154 = 0.0;
  local_150 = 0.0;
  local_14c = 0.0;
  maya::applyIK2BoneSolver
            ((Vec3 *)&local_154,(Vec3 *)&local_148,(Vec3 *)&local_13c,(Vec3 *)&local_130,param_1,
             aMStack_c0,aMStack_80);
  uVar1 = *(undefined4 *)this_05;
  uVar2 = *(undefined4 *)(iVar5 + 0x7c);
  uVar3 = *(undefined4 *)(iVar5 + 0x80);
  local_100 = *(undefined8 *)(iVar5 + 0x48);
  local_f8 = *(undefined8 *)(iVar5 + 0x50);
  local_f0 = *(undefined8 *)(iVar5 + 0x58);
  local_e8 = *(undefined8 *)(iVar5 + 0x60);
  local_e0 = *(undefined8 *)(iVar5 + 0x68);
  local_d8 = *(undefined8 *)(iVar5 + 0x70);
  local_d0 = *(undefined8 *)(iVar5 + 0x78);
  local_c8 = *(undefined8 *)(iVar5 + 0x80);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_b0,0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aMStack_c0,0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_a0,0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar5 + 0x48)
                               ,0);
  *pfVar4 = (float)dVar6;
  this_01 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar5 + 0x58);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_b0,0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aMStack_c0,0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_a0,0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,0)
  ;
  *pfVar4 = (float)dVar6;
  this_02 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar5 + 0x68);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_b0,0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aMStack_c0,0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_a0,0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,0)
  ;
  *pfVar4 = (float)dVar6;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_b0,0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aMStack_c0,0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_a0,0);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_90,0);
  dVar6 = (double)(float)((double)*pfVar4 + dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_05,0)
  ;
  *pfVar4 = (float)dVar6;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_b0,1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aMStack_c0,1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_a0,1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar5 + 0x48)
                               ,1);
  *pfVar4 = (float)dVar6;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_b0,1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aMStack_c0,1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_a0,1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,1)
  ;
  *pfVar4 = (float)dVar6;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_b0,1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aMStack_c0,1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_a0,1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,1)
  ;
  *pfVar4 = (float)dVar6;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_b0,1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aMStack_c0,1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_a0,1);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_90,1);
  dVar6 = (double)(float)((double)*pfVar4 + dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_05,1)
  ;
  *pfVar4 = (float)dVar6;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_b0,2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aMStack_c0,2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_a0,2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar5 + 0x48)
                               ,2);
  *pfVar4 = (float)dVar6;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_b0,2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aMStack_c0,2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_a0,2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,2)
  ;
  *pfVar4 = (float)dVar6;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_b0,2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aMStack_c0,2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,0);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_a0,2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,2)
  ;
  *pfVar4 = (float)dVar6;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_b0,2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,1);
  dVar7 = (double)(float)((double)*pfVar4 * dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aMStack_c0,2);
  dVar6 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,0);
  dVar6 = (double)(float)((double)*pfVar4 * dVar6 + dVar7);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_a0,2);
  dVar7 = (double)*pfVar4;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,2);
  dVar6 = (double)(float)((double)*pfVar4 * dVar7 + dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (aBStack_90,2);
  dVar6 = (double)(float)((double)*pfVar4 + dVar6);
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_05,2)
  ;
  *pfVar4 = (float)dVar6;
  dVar6 = 0.0;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(iVar5 + 0x48)
                               ,3);
  *pfVar4 = (float)dVar6;
  dVar6 = 0.0;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,3)
  ;
  *pfVar4 = (float)dVar6;
  dVar6 = 0.0;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,3)
  ;
  *pfVar4 = (float)dVar6;
  dVar6 = 1.0;
  pfVar4 = (float *)ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_05,3)
  ;
  *pfVar4 = (float)dVar6;
  *(undefined4 *)this_05 = uVar1;
  this_04 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar5 + 0x130);
  *(undefined4 *)(iVar5 + 0x7c) = uVar2;
  this_03 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar5 + 0x140);
  *(undefined4 *)(iVar5 + 0x80) = uVar3;
  this_00 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(iVar5 + 0x150);
  local_118 = 0.0;
  *(undefined4 *)(iVar5 + 0x160) = *(undefined4 *)(iVar5 + 0x120);
  *(undefined4 *)(iVar5 + 0x164) = *(undefined4 *)(iVar5 + 0x124);
  local_114 = -1.0;
  *(undefined4 *)(iVar5 + 0x168) = *(undefined4 *)(iVar5 + 0x128);
  local_108 = *(float *)(iVar5 + 0x164);
  local_10c = *(float *)(iVar5 + 0x160);
  local_104 = *(float *)(iVar5 + 0x168);
  local_110 = 0.0;
  *(float *)(iVar5 + 0x160) =
       *(float *)(iVar5 + 0x78) +
       *(float *)(iVar5 + 0x68) * local_104 +
       *(float *)(iVar5 + 0x48) * local_10c + *(float *)(iVar5 + 0x58) * local_108;
  *(float *)(iVar5 + 0x164) =
       *(float *)(iVar5 + 0x7c) +
       *(float *)(iVar5 + 0x6c) * local_104 +
       *(float *)(iVar5 + 0x4c) * local_10c + *(float *)(iVar5 + 0x5c) * local_108;
  *(float *)(iVar5 + 0x168) =
       *(float *)(iVar5 + 0x80) +
       *(float *)(iVar5 + 0x70) * local_104 +
       *(float *)(iVar5 + 0x50) * local_10c + *(float *)(iVar5 + 0x60) * local_108;
  local_124 = *(float *)param_1 - *(float *)(iVar5 + 0x160);
  local_120 = *(float *)(param_1 + 4) - *(float *)(iVar5 + 0x164);
  local_11c = *(float *)(param_1 + 8) - *(float *)(iVar5 + 0x168);
  *(float *)(iVar5 + 0x130) = local_124;
  *(float *)(iVar5 + 0x134) = local_120;
  *(float *)(iVar5 + 0x138) = local_11c;
  *(float *)(iVar5 + 0x140) = 0.0;
  *(float *)(iVar5 + 0x144) = -1.0;
  *(float *)(iVar5 + 0x148) = 0.0;
  iVar5 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(this_04);
  if ((iVar5 == 0) &&
     (iVar5 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(this_03),
     iVar5 == 0)) {
    ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
              (this_00,(BaseVector3 *)this_04,(BaseVector3 *)this_03);
    iVar5 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(this_00);
    if (iVar5 == 0) {
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                (this_03,(BaseVector3 *)this_00,(BaseVector3 *)this_04);
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(this_03);
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                (this_04,(BaseVector3 *)this_03,(BaseVector3 *)this_00);
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(this_04);
    }
  }
  return;
}


