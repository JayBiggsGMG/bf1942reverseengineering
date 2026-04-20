/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24tool21executeVectorColliderERKNS0_4Mat4EPNS0_4geom15IVectorColliderERKNS0_4Vec3ESK_RS8_
 * Entry: 001d234c
 * Naming: semantic
 */


bool __ZN4dice4ref24tool21executeVectorColliderERKNS0_4Mat4EPNS0_4geom15IVectorColliderERKNS0_4Vec3ESK_RS8_
               (BaseVector4<float,dice::ref2::VectorTraits4<float>> *param_1,int *param_2,
               float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  char cVar13;
  double dVar14;
  double dVar15;
  undefined1 auStack_150 [12];
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  local_144 = 0.0;
  local_140 = 0.0;
  local_13c = 0.0;
  local_138 = 0.0;
  local_134 = 0.0;
  local_130 = 0.0;
  local_12c = 0.0;
  local_128 = 0.0;
  local_124 = 0.0;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (param_1,0);
  dVar14 = (double)*pfVar12;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,0);
  *pfVar12 = (float)dVar14;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (param_1 + 0x10,0);
  dVar14 = (double)*pfVar12;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,1);
  *pfVar12 = (float)dVar14;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (param_1 + 0x20,0);
  dVar14 = (double)*pfVar12;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,2);
  *pfVar12 = (float)dVar14;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (param_1,1);
  dVar14 = (double)*pfVar12;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c0,0);
  *pfVar12 = (float)dVar14;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (param_1 + 0x10,1);
  dVar14 = (double)*pfVar12;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c0,1);
  *pfVar12 = (float)dVar14;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (param_1 + 0x20,1);
  dVar14 = (double)*pfVar12;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c0,2);
  *pfVar12 = (float)dVar14;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (param_1,2);
  dVar14 = (double)*pfVar12;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b0,0);
  *pfVar12 = (float)dVar14;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (param_1 + 0x10,2);
  dVar14 = (double)*pfVar12;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b0,1);
  *pfVar12 = (float)dVar14;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (param_1 + 0x20,2);
  dVar14 = (double)*pfVar12;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b0,2);
  *pfVar12 = (float)dVar14;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c0,0);
  dVar14 = (double)*pfVar12;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (param_1 + 0x30,1);
  dVar15 = (double)(float)((double)*pfVar12 * dVar14);
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,0);
  dVar14 = (double)*pfVar12;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (param_1 + 0x30,0);
  dVar15 = (double)(float)((double)*pfVar12 * dVar14 + dVar15);
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b0,0);
  dVar14 = (double)*pfVar12;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (param_1 + 0x30,2);
  dVar14 = -(double)(float)((double)*pfVar12 * dVar14 + dVar15);
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a0,0);
  *pfVar12 = (float)dVar14;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c0,1);
  dVar14 = (double)*pfVar12;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (param_1 + 0x30,1);
  dVar15 = (double)(float)((double)*pfVar12 * dVar14);
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,1);
  dVar14 = (double)*pfVar12;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (param_1 + 0x30,0);
  dVar15 = (double)(float)((double)*pfVar12 * dVar14 + dVar15);
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b0,1);
  dVar14 = (double)*pfVar12;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (param_1 + 0x30,2);
  dVar14 = -(double)(float)((double)*pfVar12 * dVar14 + dVar15);
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a0,1);
  *pfVar12 = (float)dVar14;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c0,2);
  dVar14 = (double)*pfVar12;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (param_1 + 0x30,1);
  dVar15 = (double)(float)((double)*pfVar12 * dVar14);
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,2);
  dVar14 = (double)*pfVar12;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (param_1 + 0x30,0);
  dVar14 = (double)(float)((double)*pfVar12 * dVar14 + dVar15);
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b0,2);
  dVar15 = (double)*pfVar12;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               (param_1 + 0x30,2);
  dVar14 = -(double)(float)((double)*pfVar12 * dVar15 + dVar14);
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a0,2);
  *pfVar12 = (float)dVar14;
  dVar14 = 0.0;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b0,3);
  *pfVar12 = (float)dVar14;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_c0,3);
  *pfVar12 = (float)dVar14;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_d0,3);
  *pfVar12 = (float)dVar14;
  dVar14 = 1.0;
  pfVar12 = (float *)dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                               ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_a0,3);
  *pfVar12 = (float)dVar14;
  fVar1 = param_3[1];
  fVar2 = param_4[1];
  fVar3 = *param_3;
  fVar4 = param_3[2];
  fVar5 = *param_4;
  local_138 = local_a0 + local_b0 * fVar4 + local_d0 * fVar3 + local_c0 * fVar1;
  fVar6 = param_4[2];
  local_130 = local_98 + local_a8 * fVar4 + local_c8 * fVar3 + local_b8 * fVar1;
  local_134 = local_9c + local_ac * fVar4 + local_cc * fVar3 + local_bc * fVar1;
  local_12c = local_b0 * fVar6 + local_d0 * fVar5 + local_c0 * fVar2;
  local_128 = local_ac * fVar6 + local_cc * fVar5 + local_bc * fVar2;
  local_124 = local_a8 * fVar6 + local_c8 * fVar5 + local_b8 * fVar2;
  if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
    local_f0 = 0.0;
    fStack_ec = 0.0;
    DAT_00975218 = 0;
    local_e8 = 0.0;
    fStack_e4 = 1.0;
    DAT_00975220 = 0x3f800000;
    local_100 = 0.0;
    fStack_fc = 0.0;
    DAT_00975208 = 0;
    local_f8 = 1.0;
    fStack_f4 = 0.0;
    DAT_00975210 = 0x3f80000000000000;
    local_110 = 0.0;
    fStack_10c = 1.0;
    DAT_009751f8 = 0x3f800000;
    local_108 = 0.0;
    fStack_104 = 0.0;
    DAT_00975200 = 0;
    local_120 = 1.0;
    fStack_11c = 0.0;
    dice::ref2::BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
    local_118 = 0.0;
    fStack_114 = 0.0;
    DAT_009751f0 = 0;
    __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
  }
  local_90 = dice::ref2::BaseMatrix4<float>::getIdentity()::identity;
  local_88 = DAT_009751f0;
  local_80 = DAT_009751f8;
  local_78 = DAT_00975200;
  local_70 = DAT_00975208;
  local_68 = DAT_00975210;
  local_60 = DAT_00975218;
  local_58 = DAT_00975220;
  cVar13 = (**(code **)(*param_2 + 0xc))
                     (param_2,0,&local_90,&local_138,&local_12c,&local_144,param_5,auStack_150);
  if (cVar13 != '\0') {
    fVar9 = param_5[1];
    fVar10 = *param_5;
    fVar11 = param_5[2];
    fVar1 = *(float *)(param_1 + 0x14);
    fVar2 = *(float *)(param_1 + 0x18);
    fVar3 = *(float *)(param_1 + 4);
    fVar4 = *(float *)(param_1 + 8);
    fVar5 = *(float *)(param_1 + 0x24);
    fVar6 = *(float *)(param_1 + 0x28);
    fVar7 = *(float *)(param_1 + 0x38);
    fVar8 = *(float *)(param_1 + 0x34);
    *param_5 = *(float *)(param_1 + 0x30) +
               *(float *)(param_1 + 0x20) * fVar11 +
               *(float *)param_1 * fVar10 + *(float *)(param_1 + 0x10) * fVar9;
    param_5[1] = fVar8 + fVar5 * fVar11 + fVar3 * fVar10 + fVar1 * fVar9;
    param_5[2] = fVar7 + fVar6 * fVar11 + fVar4 * fVar10 + fVar2 * fVar9;
  }
  return cVar13 != '\0';
}


