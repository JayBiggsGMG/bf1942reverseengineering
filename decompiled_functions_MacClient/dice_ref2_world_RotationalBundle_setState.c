/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::RotationalBundle::setState
 * Entry: 00191eb8
 * Naming: semantic
 */


/* dice::ref2::world::RotationalBundle::setState() */

void __thiscall dice::ref2::world::RotationalBundle::setState(RotationalBundle *this)

{
  int iVar1;
  float *pfVar2;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_00;
  double dVar3;
  double dVar4;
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
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_90 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_80 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_70 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_60 [96];
  
  iVar1 = *(int *)(this + 0x4c);
  if (*(char *)(iVar1 + 0x1e4) != '\0') {
    if (*(float *)(this + 0x10c) <= *(float *)(iVar1 + 0x19c)) {
      if (*(float *)(this + 0x10c) < *(float *)(iVar1 + 400)) {
        *(float *)(this + 0x10c) = *(float *)(iVar1 + 400);
      }
    }
    else {
      *(float *)(this + 0x10c) = *(float *)(iVar1 + 0x19c);
    }
    if (*(float *)(this + 0x110) <= *(float *)(iVar1 + 0x1a0)) {
      if (*(float *)(this + 0x110) < *(float *)(iVar1 + 0x194)) {
        *(float *)(this + 0x110) = *(float *)(iVar1 + 0x194);
      }
    }
    else {
      *(float *)(this + 0x110) = *(float *)(iVar1 + 0x1a0);
    }
    if (*(float *)(this + 0x114) <= *(float *)(iVar1 + 0x1a4)) {
      if (*(float *)(this + 0x114) < *(float *)(iVar1 + 0x198)) {
        *(float *)(this + 0x114) = *(float *)(iVar1 + 0x198);
      }
    }
    else {
      *(float *)(this + 0x114) = *(float *)(iVar1 + 0x1a4);
    }
  }
  this[0x148] = (RotationalBundle)0x0;
  local_110 = 1.0;
  local_10c = 0.0;
  local_108 = 0.0;
  local_104 = 0.0;
  local_100 = 0.0;
  local_fc = 1.0;
  local_f8 = 0.0;
  local_f4 = 0.0;
  local_f0 = 0.0;
  local_ec = 0.0;
  local_e8 = 1.0;
  local_e4 = 0.0;
  local_d4 = 1.0;
  local_d0 = 1.0;
  local_cc = 0.0;
  local_c8 = 0.0;
  local_c4 = 0.0;
  local_c0 = 0.0;
  local_bc = 1.0;
  local_b8 = 0.0;
  local_b4 = 0.0;
  local_b0 = 0.0;
  local_ac = 0.0;
  local_a8 = 1.0;
  local_a4 = 0.0;
  local_a0 = 0.0;
  local_9c = 0.0;
  local_98 = 0.0;
  local_94 = 1.0;
  local_e0 = *(float *)(iVar1 + 0x1a8) + 0.0;
  local_dc = *(float *)(iVar1 + 0x1ac) + 0.0;
  local_d8 = *(float *)(iVar1 + 0x1b0) + 0.0;
  BaseMatrix4<float>::setRotIdentity((BaseMatrix4<float> *)&local_d0);
  pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(this + 0x10c)
                               ,0);
  yaw<float>((double)*pfVar2,&local_d0);
  pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(this + 0x10c)
                               ,1);
  pitch<float>((double)*pfVar2,&local_d0);
  pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)(this + 0x10c)
                               ,2);
  roll<float>((double)*pfVar2,&local_d0);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c0,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b0,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_90,0);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c0,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b0,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_80,0);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c0,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b0,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_70,0);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c0,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b0,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a0,0);
  dVar3 = (double)(float)((double)*pfVar2 + dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_60,0);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c0,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b0,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_90,1);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c0,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b0,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_80,1);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c0,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b0,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_70,1);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c0,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b0,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a0,1);
  dVar3 = (double)(float)((double)*pfVar2 + dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_60,1);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c0,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b0,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_90,2);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c0,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b0,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_80,2);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c0,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b0,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_70,2);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c0,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b0,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a0,2);
  dVar3 = (double)(float)((double)*pfVar2 + dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_60,2);
  *pfVar2 = (float)dVar3;
  dVar3 = 0.0;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_90,3);
  *pfVar2 = (float)dVar3;
  dVar3 = 0.0;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_80,3);
  *pfVar2 = (float)dVar3;
  dVar3 = 0.0;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_70,3);
  *pfVar2 = (float)dVar3;
  dVar3 = 1.0;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_60,3);
  *pfVar2 = (float)dVar3;
  this_00 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
            Bundle::getBundleTransformation((Bundle *)this);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_90,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_90,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_90,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,0);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_80,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_80,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_80,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,0);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_70,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_70,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_70,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,0);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_60,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_60,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,0);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_60,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x30,0);
  dVar3 = (double)(float)((double)*pfVar2 + dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,0);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_90,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_90,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_90,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,1);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_80,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_80,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_80,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,1);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_70,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_70,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_70,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,1);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_60,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_60,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,1);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_60,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x30,1);
  dVar3 = (double)(float)((double)*pfVar2 + dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,1);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_90,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_90,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_90,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,2);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_80,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_80,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_80,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,2);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_70,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_70,0);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_70,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,2);
  *pfVar2 = (float)dVar3;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x10,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_60,1);
  dVar4 = (double)(float)((double)*pfVar2 * dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2);
  dVar3 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_60,0);
  dVar3 = (double)(float)((double)*pfVar2 * dVar3 + dVar4);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x20,2);
  dVar4 = (double)*pfVar2;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_60,2);
  dVar3 = (double)(float)((double)*pfVar2 * dVar4 + dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              (this_00 + 0x30,2);
  dVar3 = (double)(float)((double)*pfVar2 + dVar3);
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,2);
  *pfVar2 = (float)dVar3;
  dVar3 = 0.0;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,3);
  *pfVar2 = (float)dVar3;
  dVar3 = 0.0;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,3);
  *pfVar2 = (float)dVar3;
  dVar3 = 0.0;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,3);
  *pfVar2 = (float)dVar3;
  dVar3 = 1.0;
  pfVar2 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,3);
  *pfVar2 = (float)dVar3;
  (**(code **)(*(int *)this + 0x70))(this,&local_110);
  return;
}


