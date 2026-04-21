/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::isAllowedToExit
 * Entry: 001550f8
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::isAllowedToExit() */

undefined8 __thiscall
dice::ref2::world::PlayerControlObject::isAllowedToExit(PlayerControlObject *this)

{
  int iVar1;
  char cVar7;
  undefined8 *puVar3;
  float *pfVar4;
  int iVar5;
  undefined8 uVar2;
  ICompositeObject *pIVar6;
  double dVar8;
  double dVar9;
  undefined1 auStack_300 [4];
  int local_2fc;
  undefined1 auStack_2f8 [4];
  int local_2f4;
  undefined4 local_2f0;
  float local_2ec;
  undefined4 local_2e8;
  float local_2e4;
  float local_2e0;
  undefined4 local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  undefined **local_290;
  PlayerControlObject *local_28c;
  undefined4 local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  undefined **local_230;
  PlayerControlObject *local_22c;
  undefined4 local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  BaseMatrix4<float> aBStack_1a8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_198 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_188 [16];
  undefined4 local_178;
  float local_174;
  undefined4 local_170;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_168 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_158 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_148 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_138 [4];
  float local_134;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  BaseMatrix4<float> aBStack_e8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_d8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_c8 [16];
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_a8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_98 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_88 [16];
  float local_78;
  float local_74;
  float local_70;
  
  iVar1 = *(int *)(this + 0x4c);
  cVar7 = (**(code **)(*(int *)this + 0x158))();
  if (cVar7 != '\0') {
    puVar3 = (undefined8 *)(**(code **)(*(int *)this + 0x38))(this);
    local_1e8 = *puVar3;
    local_1e0 = puVar3[1];
    local_1d8 = puVar3[2];
    local_1d0 = puVar3[3];
    local_1c8 = puVar3[4];
    local_1c0 = puVar3[5];
    local_1b8 = puVar3[6];
    local_1b0 = puVar3[7];
    BaseMatrix4<float>::setRotIdentity(aBStack_1a8);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                 (iVar1 + 0x1a4),0);
    yaw<float>((double)*pfVar4,aBStack_1a8);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                 (iVar1 + 0x1a4),1);
    pitch<float>((double)*pfVar4,aBStack_1a8);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                 (iVar1 + 0x1a4),2);
    roll<float>((double)*pfVar4,aBStack_1a8);
    local_2f0 = *(undefined4 *)(iVar1 + 0x198);
    local_2e8 = *(undefined4 *)(iVar1 + 0x1a0);
    local_2ec = *(float *)(iVar1 + 0x19c) + 0.5;
    local_178 = local_2f0;
    local_174 = local_2ec;
    local_170 = local_2e8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_1a8,
                                 1);
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1e8,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_1a8,
                                 0);
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_1a8,
                                 2);
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_168,0)
    ;
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_198,1)
    ;
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1e8,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_198,0)
    ;
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_198,2)
    ;
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_158,0)
    ;
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_188,1)
    ;
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1e8,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_188,0)
    ;
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_188,2)
    ;
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_148,0)
    ;
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178,1
                                );
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1e8,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178,0
                                );
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178,2
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_138,0)
    ;
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_1a8,
                                 1);
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1e8,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_1a8,
                                 0);
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_1a8,
                                 2);
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_168,1)
    ;
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_198,1)
    ;
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1e8,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_198,0)
    ;
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_198,2)
    ;
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_158,1)
    ;
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_188,1)
    ;
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1e8,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_188,0)
    ;
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_188,2)
    ;
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_148,1)
    ;
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178,1
                                );
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1e8,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178,0
                                );
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178,2
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_138,1)
    ;
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_1a8,
                                 1);
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1e8,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_1a8,
                                 0);
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_1a8,
                                 2);
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_168,2)
    ;
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_198,1)
    ;
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1e8,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_198,0)
    ;
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_198,2)
    ;
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_158,2)
    ;
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_188,1)
    ;
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1e8,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_188,0)
    ;
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_188,2)
    ;
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_148,2)
    ;
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1d8,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178,1
                                );
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1e8,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178,0
                                );
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1c8,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_178,2
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_1b8,2
                                );
    dVar8 = (double)(float)((double)*pfVar4 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_138,2)
    ;
    *pfVar4 = (float)dVar8;
    dVar8 = 0.0;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_168,3)
    ;
    *pfVar4 = (float)dVar8;
    dVar8 = 0.0;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_158,3)
    ;
    *pfVar4 = (float)dVar8;
    dVar8 = 0.0;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_148,3)
    ;
    *pfVar4 = (float)dVar8;
    dVar8 = 1.0;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_138,3)
    ;
    *pfVar4 = (float)dVar8;
    iVar5 = (**(code **)(*(int *)this + 0x30))(this);
    pfVar4 = (float *)(**(code **)(*(int *)this + 0x30))(this);
    dVar8 = (double)(**(code **)(*geom::terrainBase + 0x5c))
                              ((double)*pfVar4,(double)*(float *)(iVar5 + 8));
    if ((double)local_134 < dVar8) {
      return 0;
    }
  }
  if (*(char *)(iVar1 + 0x1d2) == '\0') {
    uVar2 = 1;
  }
  else {
    puVar3 = (undefined8 *)(**(code **)(*(int *)this + 0x38))(this);
    local_128 = *puVar3;
    local_120 = puVar3[1];
    local_118 = puVar3[2];
    local_110 = puVar3[3];
    local_108 = puVar3[4];
    local_100 = puVar3[5];
    local_f8 = puVar3[6];
    local_f0 = puVar3[7];
    BaseMatrix4<float>::setRotIdentity(aBStack_e8);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                 (iVar1 + 0x1a4),0);
    yaw<float>((double)*pfVar4,aBStack_e8);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                 (iVar1 + 0x1a4),1);
    pitch<float>((double)*pfVar4,aBStack_e8);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                 (iVar1 + 0x1a4),2);
    roll<float>((double)*pfVar4,aBStack_e8);
    local_2e4 = *(float *)(iVar1 + 0x198);
    local_2dc = *(undefined4 *)(iVar1 + 0x1a0);
    local_2e0 = *(float *)(iVar1 + 0x19c) + 0.5;
    local_b8 = local_2e4;
    local_b4 = local_2e0;
    local_b0 = local_2dc;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8,1
                                );
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8,0
                                );
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8,2
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_a8,0);
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,1);
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,0);
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,2);
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_98,0);
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,1);
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,0);
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,2);
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_88,0);
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,1)
    ;
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,0)
    ;
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,0
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,2)
    ;
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,0)
    ;
    dVar8 = (double)(float)((double)*pfVar4 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78,0)
    ;
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8,1
                                );
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8,0
                                );
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8,2
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_a8,1);
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,1);
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,0);
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,2);
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_98,1);
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,1);
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,0);
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,2);
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_88,1);
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,1)
    ;
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,0)
    ;
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,1
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,2)
    ;
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,1)
    ;
    dVar8 = (double)(float)((double)*pfVar4 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78,1)
    ;
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8,1
                                );
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8,0
                                );
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8,2
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_a8,2);
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,1);
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,0);
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d8,2);
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_98,2);
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,1);
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,0);
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c8,2);
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_88,2);
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,1)
    ;
    dVar9 = (double)(float)((double)*pfVar4 * dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,0)
    ;
    dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,2)
    ;
    dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,2)
    ;
    dVar8 = (double)(float)((double)*pfVar4 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78,2)
    ;
    *pfVar4 = (float)dVar8;
    dVar8 = 0.0;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_a8,3);
    *pfVar4 = (float)dVar8;
    dVar8 = 0.0;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_98,3);
    *pfVar4 = (float)dVar8;
    dVar8 = 0.0;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_88,3);
    *pfVar4 = (float)dVar8;
    dVar8 = 1.0;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78,3)
    ;
    *pfVar4 = (float)dVar8;
    pfVar4 = (float *)(**(code **)(*(int *)this + 0x30))(this);
    local_2d8 = *pfVar4;
    local_2d4 = pfVar4[1];
    local_2d0 = pfVar4[2];
    local_2cc = local_78;
    local_2c8 = local_74;
    local_2c4 = local_70;
    local_29c = local_78;
    local_298 = local_74;
    local_294 = local_70;
    local_2a8 = local_2d8;
    local_2a4 = local_2d4;
    local_2a0 = local_2d0;
    if (this == (PlayerControlObject *)0x0) {
      pIVar6 = (ICompositeObject *)0x0;
    }
    else {
      pIVar6 = (ICompositeObject *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
    }
    local_28c = this;
    if (pIVar6 != (ICompositeObject *)0x0) {
      local_28c = (PlayerControlObject *)getRootParent(pIVar6);
    }
    local_260 = local_29c - local_2a8;
    local_25c = local_298 - local_2a4;
    local_258 = local_294 - local_2a0;
    local_288 = 0x200;
    local_290 = &PTR_LAB_009084ac;
    local_2fc = 0;
    local_284 = 0.0;
    local_280 = 0.0;
    local_27c = 0.0;
    local_278 = 0.0;
    local_274 = 0.0;
    local_270 = 0.0;
    local_26c = local_2a8;
    local_268 = local_2a4;
    local_264 = local_2a0;
    local_254 = local_260;
    local_250 = local_25c;
    local_24c = local_258;
    (**(code **)(*objectManager + 0x48))
              (objectManager,&local_2fc,&local_284,&local_278,auStack_300,&local_26c,&local_260,
               &local_290);
    if (local_2fc == 0) {
      uVar2 = 1;
    }
    else {
      local_2e4 = -local_2e4;
      if (((*(float *)(this + 0x1ac) == 0.0) && (*(float *)(this + 0x1b0) == 0.0)) &&
         (*(float *)(this + 0x1b4) == 0.0)) {
        *(float *)(this + 0x1ac) = local_2e4;
        *(float *)(this + 0x1b0) = local_2e0;
        *(undefined4 *)(this + 0x1b4) = local_2dc;
      }
      local_b4 = local_2e0;
      local_b0 = local_2dc;
      local_b8 = local_2e4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118
                                   ,0);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8
                                   ,1);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128
                                   ,0);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8
                                   ,0);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108
                                   ,0);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8
                                   ,2);
      dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_a8,0);
      *pfVar4 = (float)dVar8;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118
                                   ,0);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_d8,1);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128
                                   ,0);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_d8,0);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108
                                   ,0);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_d8,2);
      dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_98,0);
      *pfVar4 = (float)dVar8;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118
                                   ,0);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_c8,1);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128
                                   ,0);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_c8,0);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108
                                   ,0);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_c8,2);
      dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_88,0);
      *pfVar4 = (float)dVar8;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118
                                   ,0);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,
                                   1);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128
                                   ,0);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,
                                   0);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108
                                   ,0);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,
                                   2);
      dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,
                                   0);
      dVar8 = (double)(float)((double)*pfVar4 + dVar8);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78,
                                   0);
      *pfVar4 = (float)dVar8;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118
                                   ,1);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8
                                   ,1);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128
                                   ,1);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8
                                   ,0);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108
                                   ,1);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8
                                   ,2);
      dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_a8,1);
      *pfVar4 = (float)dVar8;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118
                                   ,1);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_d8,1);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128
                                   ,1);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_d8,0);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108
                                   ,1);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_d8,2);
      dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_98,1);
      *pfVar4 = (float)dVar8;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118
                                   ,1);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_c8,1);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128
                                   ,1);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_c8,0);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108
                                   ,1);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_c8,2);
      dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_88,1);
      *pfVar4 = (float)dVar8;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118
                                   ,1);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,
                                   1);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128
                                   ,1);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,
                                   0);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108
                                   ,1);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,
                                   2);
      dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,
                                   1);
      dVar8 = (double)(float)((double)*pfVar4 + dVar8);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78,
                                   1);
      *pfVar4 = (float)dVar8;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118
                                   ,2);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8
                                   ,1);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128
                                   ,2);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8
                                   ,0);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108
                                   ,2);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)aBStack_e8
                                   ,2);
      dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_a8,2);
      *pfVar4 = (float)dVar8;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118
                                   ,2);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_d8,1);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128
                                   ,2);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_d8,0);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108
                                   ,2);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_d8,2);
      dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_98,2);
      *pfVar4 = (float)dVar8;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118
                                   ,2);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_c8,1);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128
                                   ,2);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_c8,0);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108
                                   ,2);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_c8,2);
      dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_88,2);
      *pfVar4 = (float)dVar8;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_118
                                   ,2);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,
                                   1);
      dVar9 = (double)(float)((double)*pfVar4 * dVar8);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_128
                                   ,2);
      dVar8 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,
                                   0);
      dVar8 = (double)(float)((double)*pfVar4 * dVar8 + dVar9);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_108
                                   ,2);
      dVar9 = (double)*pfVar4;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_b8,
                                   2);
      dVar8 = (double)(float)((double)*pfVar4 * dVar9 + dVar8);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f8,
                                   2);
      dVar8 = (double)(float)((double)*pfVar4 + dVar8);
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78,
                                   2);
      *pfVar4 = (float)dVar8;
      dVar8 = 0.0;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_a8,3);
      *pfVar4 = (float)dVar8;
      dVar8 = 0.0;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_98,3);
      *pfVar4 = (float)dVar8;
      dVar8 = 0.0;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  (aBStack_88,3);
      *pfVar4 = (float)dVar8;
      dVar8 = 1.0;
      pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_78,
                                   3);
      *pfVar4 = (float)dVar8;
      pfVar4 = (float *)(**(code **)(*(int *)this + 0x30))(this);
      local_2c0 = *pfVar4;
      local_2bc = pfVar4[1];
      local_2b8 = pfVar4[2];
      local_2b4 = local_78;
      local_2b0 = local_74;
      local_2ac = local_70;
      local_23c = local_78;
      local_238 = local_74;
      local_234 = local_70;
      local_248 = local_2c0;
      local_244 = local_2bc;
      local_240 = local_2b8;
      if (this == (PlayerControlObject *)0x0) {
        pIVar6 = (ICompositeObject *)0x0;
      }
      else {
        pIVar6 = (ICompositeObject *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
      }
      local_22c = this;
      if (pIVar6 != (ICompositeObject *)0x0) {
        local_22c = (PlayerControlObject *)getRootParent(pIVar6);
      }
      local_200 = local_23c - local_248;
      local_1fc = local_238 - local_244;
      local_1f8 = local_234 - local_240;
      local_230 = &PTR_LAB_009084ac;
      local_228 = 0x200;
      local_2f4 = 0;
      local_224 = 0.0;
      local_220 = 0.0;
      local_21c = 0.0;
      local_218 = 0.0;
      local_214 = 0.0;
      local_210 = 0.0;
      local_20c = local_248;
      local_208 = local_244;
      local_204 = local_240;
      local_1f4 = local_200;
      local_1f0 = local_1fc;
      local_1ec = local_1f8;
      (**(code **)(*objectManager + 0x48))
                (objectManager,&local_2f4,&local_224,&local_218,auStack_2f8,&local_20c,&local_200,
                 &local_230);
      if (local_2f4 == 0) {
        this[0x1b8] = (PlayerControlObject)0x1;
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


