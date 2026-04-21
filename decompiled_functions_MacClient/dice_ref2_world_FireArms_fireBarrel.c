/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::fireBarrel
 * Entry: 000e8c1c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x000e9c08) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::ref2::world::FireArms::fireBarrel(dice::ref2::world::IPlayer*, dice::ref2::Mat4&, int) */

void __thiscall
dice::ref2::world::FireArms::fireBarrel(FireArms *this,IPlayer *param_1,Mat4 *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  int *piVar8;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *this_00;
  longlong lVar6;
  undefined *puVar9;
  ICompositeObject *pIVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  IPlayerObject *pIVar14;
  char cVar21;
  undefined8 uVar7;
  uint uVar15;
  BFPlayer *this_01;
  int *piVar16;
  int *piVar17;
  int iVar18;
  float *pfVar19;
  undefined1 *puVar20;
  longlong lVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  double dVar26;
  double dVar27;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  int local_204;
  int local_200;
  int local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  string asStack_1ec [12];
  string asStack_1e0 [12];
  int local_1d4;
  int local_1d0;
  int local_1cc;
  float local_1c8;
  float fStack_1c4;
  float local_1c0;
  float fStack_1bc;
  float local_1b8;
  float fStack_1b4;
  float local_1b0;
  float fStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float local_1a0;
  float fStack_19c;
  float local_198;
  float fStack_194;
  float local_190;
  float fStack_18c;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  Debug aDStack_108 [32];
  ostream aoStack_e8 [120];
  undefined4 local_70;
  uint uStack_6c;
  
  if (*(int *)(this + 0x19c) != 0) {
    iVar12 = *(int *)(this + 0x4c);
    local_234 = 0.0;
    local_230 = 0.0;
    local_22c = 0.0;
    local_228 = 0.0;
    local_224 = 0.0;
    local_220 = 0.0;
    piVar8 = (int *)getRootParent((ICompositeObject *)this);
    piVar11 = (int *)piVar8[0x18];
    if (param_3 == -1) {
      local_188 = *(undefined8 *)param_2;
      local_180 = *(undefined8 *)(param_2 + 8);
      local_178 = *(undefined8 *)(param_2 + 0x10);
      local_170 = *(undefined8 *)(param_2 + 0x18);
      local_168 = *(undefined8 *)(param_2 + 0x20);
      local_160 = *(undefined8 *)(param_2 + 0x28);
      local_158 = *(undefined8 *)(param_2 + 0x30);
      local_150 = *(undefined8 *)(param_2 + 0x38);
    }
    else {
      if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
        local_198 = 0.0;
        fStack_194 = 0.0;
        DAT_00975218 = 0;
        local_190 = 0.0;
        fStack_18c = 1.0;
        DAT_00975220 = 0x3f800000;
        local_1a8 = 0.0;
        fStack_1a4 = 0.0;
        DAT_00975208 = 0;
        local_1a0 = 1.0;
        fStack_19c = 0.0;
        DAT_00975210 = 0x3f80000000000000;
        local_1b8 = 0.0;
        fStack_1b4 = 1.0;
        DAT_009751f8 = 0x3f800000;
        local_1b0 = 0.0;
        fStack_1ac = 0.0;
        DAT_00975200 = 0;
        local_1c8 = 1.0;
        fStack_1c4 = 0.0;
        BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
        local_1c0 = 0.0;
        fStack_1bc = 0.0;
        DAT_009751f0 = 0;
        __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
      }
      local_148 = BaseMatrix4<float>::getIdentity()::identity;
      local_140 = DAT_009751f0;
      local_138 = DAT_009751f8;
      local_130 = DAT_00975200;
      local_128 = DAT_00975208;
      local_120 = DAT_00975210;
      local_118 = DAT_00975218;
      local_110 = DAT_00975220;
      this_00 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                (*(int *)(iVar12 + 0x294) + param_3 * 0xc);
      BaseMatrix4<float>::setRotIdentity((BaseMatrix4<float> *)&local_148);
      pfVar19 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_00,0);
      yaw<float>((double)*pfVar19,&local_148);
      pfVar19 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_00,1);
      pitch<float>((double)*pfVar19,&local_148);
      pfVar19 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](this_00,2);
      roll<float>((double)*pfVar19,&local_148);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x10),0);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,1);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_2,0
                                   );
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,0);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x20),0);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,2);
      dVar26 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_188,0);
      *pfVar19 = (float)dVar26;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x10),0);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_138,1);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_2,0
                                   );
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_138,0);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x20),0);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_138,2);
      dVar26 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_178,0);
      *pfVar19 = (float)dVar26;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x10),0);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_128,1);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_2,0
                                   );
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_128,0);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x20),0);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_128,2);
      dVar26 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_168,0);
      *pfVar19 = (float)dVar26;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x10),0);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_118,1);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_2,0
                                   );
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_118,0);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x20),0);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_118,2);
      dVar26 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x30),0);
      dVar26 = (double)(float)((double)*pfVar19 + dVar26);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_158,0);
      *pfVar19 = (float)dVar26;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x10),1);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,1);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_2,1
                                   );
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,0);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x20),1);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,2);
      dVar26 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_188,1);
      *pfVar19 = (float)dVar26;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x10),1);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_138,1);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_2,1
                                   );
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_138,0);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x20),1);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_138,2);
      dVar26 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_178,1);
      *pfVar19 = (float)dVar26;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x10),1);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_128,1);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_2,1
                                   );
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_128,0);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x20),1);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_128,2);
      dVar26 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_168,1);
      *pfVar19 = (float)dVar26;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x10),1);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_118,1);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_2,1
                                   );
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_118,0);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x20),1);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_118,2);
      dVar26 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x30),1);
      dVar26 = (double)(float)((double)*pfVar19 + dVar26);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_158,1);
      *pfVar19 = (float)dVar26;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x10),2);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,1);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_2,2
                                   );
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,0);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x20),2);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_148,2);
      dVar26 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_188,2);
      *pfVar19 = (float)dVar26;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x10),2);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_138,1);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_2,2
                                   );
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_138,0);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x20),2);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_138,2);
      dVar26 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_178,2);
      *pfVar19 = (float)dVar26;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x10),2);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_128,1);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_2,2
                                   );
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_128,0);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x20),2);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_128,2);
      dVar26 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_168,2);
      *pfVar19 = (float)dVar26;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x10),2);
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_118,1);
      dVar27 = (double)(float)((double)*pfVar19 * dVar26);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_2,2
                                   );
      dVar26 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_118,0);
      dVar26 = (double)(float)((double)*pfVar19 * dVar26 + dVar27);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x20),2);
      dVar27 = (double)*pfVar19;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_118,2);
      dVar26 = (double)(float)((double)*pfVar19 * dVar27 + dVar26);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    (param_2 + 0x30),2);
      dVar26 = (double)(float)((double)*pfVar19 + dVar26);
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_158,2);
      *pfVar19 = (float)dVar26;
      dVar26 = 0.0;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_188,3);
      *pfVar19 = (float)dVar26;
      dVar26 = 0.0;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_178,3);
      *pfVar19 = (float)dVar26;
      dVar26 = 0.0;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_168,3);
      *pfVar19 = (float)dVar26;
      dVar26 = 1.0;
      pfVar19 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                   ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                    &local_158,3);
      *pfVar19 = (float)dVar26;
    }
    if (*(char *)(iVar12 + 0x3db) == '\0') {
      local_234 = *(float *)(iVar12 + 0x390);
      local_22c = local_160._0_4_ * local_234;
      local_230 = local_168._4_4_ * local_234;
      local_234 = local_168._0_4_ * local_234;
    }
    else {
      fVar1 = *(float *)(iVar12 + 0x390);
      local_234 = *(float *)(this + 0x240);
      local_22c = local_160._0_4_ * fVar1 * local_234;
      local_230 = local_168._4_4_ * fVar1 * local_234;
      local_234 = local_168._0_4_ * fVar1 * local_234;
    }
    if (0.01 < *(float *)(this + 400)) {
      lVar6 = (**(code **)(*bf::game + 0xa0))();
      uVar23 = param_3 + lVar6 & 0x3ff;
      uVar24 = (uVar23 + *(uint *)(&random_seeds +
                                  ((uint)((param_3 + lVar6 & 0xffffffffU) << 2) & 0xffc)) & 0xffff)
               * 0x5e30;
      uVar15 = (uint)(uVar23 + *(uint *)(&random_seeds +
                                        ((uint)((param_3 + lVar6 & 0xffffffffU) << 2) & 0xffc))) &
               0x7fffffff;
      *(uint *)(this + 0x24c) = uVar15;
      fVar1 = -*(float *)(this + 400);
      uVar15 = ((int)uVar24 >> 0x10) + ((int)uVar15 >> 0x10) * 0x5e30;
      lVar6 = (uVar24 & 0xffff) + ((ulonglong)uVar15 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar15 >> 0xf);
      uVar24 = lVar6 - 0x7fffffff;
      if ((longlong)uVar24 < 0) {
        uVar24 = lVar6 - 0x100000000;
      }
      uVar25 = (uVar24 & 0xffff) * 0x661f;
      uVar15 = ((int)uVar25 >> 0x10) + ((int)uVar24 >> 0x10) * 0x661f;
      lVar6 = (uVar25 & 0xffff) + ((ulonglong)uVar15 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar15 >> 0xf);
      lVar22 = lVar6 + -0x7fffffff;
      if (lVar22 < 0) {
        lVar22 = lVar6 + -0x100000000;
      }
      *(int *)(this + 0x24c) = (int)lVar22;
      uVar24 = uVar23 + 0x200;
      fVar1 = (*(float *)(this + 400) - fVar1) *
              ((float)((double)CONCAT44(0x43300000,((int)lVar22 >> 7 | 1U) + 1 ^ 0x80000000) -
                      4503601774854144.0) / 16777216.0) + fVar1;
      if (0x400 < uVar24) {
        uVar24 = uVar23 - 0x200;
      }
      uVar23 = (uVar24 + *(uint *)(&random_seeds + (int)((uVar24 & 0xffffffff) << 2)) & 0xffff) *
               0x5e30;
      uVar15 = (uint)(uVar24 + *(uint *)(&random_seeds + (int)((uVar24 & 0xffffffff) << 2))) &
               0x7fffffff;
      *(uint *)(this + 0x24c) = uVar15;
      fVar2 = -*(float *)(this + 400);
      uVar15 = ((int)uVar23 >> 0x10) + ((int)uVar15 >> 0x10) * 0x5e30;
      lVar6 = (uVar23 & 0xffff) + ((ulonglong)uVar15 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar15 >> 0xf);
      uVar23 = lVar6 - 0x7fffffff;
      if ((longlong)uVar23 < 0) {
        uVar23 = lVar6 - 0x100000000;
      }
      uVar24 = (uVar23 & 0xffff) * 0x661f;
      uVar15 = ((int)uVar24 >> 0x10) + ((int)uVar23 >> 0x10) * 0x661f;
      lVar6 = (uVar24 & 0xffff) + ((ulonglong)uVar15 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar15 >> 0xf);
      lVar22 = lVar6 + -0x7fffffff;
      if (lVar22 < 0) {
        lVar22 = lVar6 + -0x100000000;
      }
      *(int *)(this + 0x24c) = (int)lVar22;
      uStack_6c = ((int)lVar22 >> 7 | 1U) + 1 ^ 0x80000000;
      local_70 = 0x43300000;
      fVar3 = *(float *)(iVar12 + 0x390) / 100.0;
      fVar2 = (*(float *)(this + 400) - fVar2) *
              ((float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0) / 16777216.0) +
              fVar2;
      local_234 = local_234 + local_178._0_4_ * fVar3 * fVar1 + local_188._0_4_ * fVar3 * fVar2;
      local_230 = local_230 + local_178._4_4_ * fVar3 * fVar1 + local_188._4_4_ * fVar3 * fVar2;
      local_22c = local_22c + local_170._0_4_ * fVar3 * fVar1 + local_180._0_4_ * fVar3 * fVar2;
    }
    local_228 = *(float *)(iVar12 + 900);
    local_224 = *(float *)(iVar12 + 0x388);
    bVar5 = false;
    bVar4 = false;
    local_220 = *(float *)(iVar12 + 0x38c);
    fVar1 = *(float *)(iVar12 + 900);
    if ((fVar1 == 0.0) && (*(float *)(iVar12 + 0x388) == 0.0)) {
      bVar4 = true;
    }
    if ((bVar4) && (*(float *)(iVar12 + 0x38c) == 0.0)) {
      bVar5 = true;
    }
    if (!bVar5) {
      fVar2 = *(float *)(iVar12 + 0x388);
      fVar3 = *(float *)(iVar12 + 0x38c);
      local_220 = local_160._0_4_ * fVar3 + local_180._0_4_ * fVar1 + local_170._0_4_ * fVar2;
      local_228 = local_168._0_4_ * fVar3 + local_188._0_4_ * fVar1 + local_178._0_4_ * fVar2;
      local_224 = local_168._4_4_ * fVar3 + local_188._4_4_ * fVar1 + local_178._4_4_ * fVar2;
    }
    if (param_3 == -1) {
      fVar1 = *(float *)(iVar12 + 0x284);
      fVar2 = *(float *)(iVar12 + 0x280);
      fVar3 = *(float *)(iVar12 + 0x27c);
      local_240 = local_158._0_4_ + local_168._0_4_ * fVar1 + local_178._0_4_ * fVar2 +
                  local_188._0_4_ * fVar3;
      local_238 = local_150._0_4_ + local_160._0_4_ * fVar1 + local_170._0_4_ * fVar2 +
                  local_180._0_4_ * fVar3;
      local_23c = local_158._4_4_ + local_168._4_4_ * fVar1 + local_178._4_4_ * fVar2 +
                  local_188._4_4_ * fVar3;
    }
    else {
      pfVar19 = (float *)(*(int *)(iVar12 + 0x288) + param_3 * 0xc);
      fVar1 = pfVar19[2] + *(float *)(iVar12 + 0x284);
      fVar2 = pfVar19[1] + *(float *)(iVar12 + 0x280);
      fVar3 = *pfVar19 + *(float *)(iVar12 + 0x27c);
      local_23c = local_158._4_4_ + local_168._4_4_ * fVar1 + local_178._4_4_ * fVar2 +
                  local_188._4_4_ * fVar3;
      local_240 = local_158._0_4_ + local_168._0_4_ * fVar1 + local_178._0_4_ * fVar2 +
                  local_188._0_4_ * fVar3;
      local_238 = local_150._0_4_ + local_160._0_4_ * fVar1 + local_170._0_4_ * fVar2 +
                  local_180._0_4_ * fVar3;
    }
    local_158 = CONCAT44(local_240,local_23c);
    local_150 = CONCAT44(local_238,local_150._4_4_);
    if (*(int *)(this + 0x1bc) != 0) {
      piVar17 = *(int **)(*(int *)(this + 0x1b8) + param_3 * 4);
      (**(code **)(*piVar17 + 0x94))(piVar17,0,param_1);
    }
    if (*(uint *)(this + 0x1c8) != 0) {
      if ((uint)param_3 < *(uint *)(this + 0x1c8)) {
        piVar17 = *(int **)(*(int *)(this + 0x1c4) + param_3 * 4);
        (**(code **)(*piVar17 + 0x24))(piVar17,0,2);
      }
      else if (param_3 == -1) {
        (**(code **)(*(int *)**(undefined4 **)(this + 0x1c4) + 0x24))
                  ((int *)**(undefined4 **)(this + 0x1c4),0,2);
      }
    }
    puVar9 = (undefined *)(**(code **)(**(int **)(this + 0x19c) + 0xc))();
    if (puVar9 == &DAT_0000c4c2) {
      pIVar10 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
      piVar11 = (int *)getRootParent(pIVar10);
      if (piVar11 == piVar8) {
        local_210 = local_168._0_4_;
        local_20c = local_168._4_4_;
        local_208 = local_160._0_4_;
        local_21c = local_158._0_4_;
        local_218 = local_158._4_4_;
        local_214 = local_150._0_4_;
        piVar11 = (int *)(**(code **)(*bf::game + 0x50))(bf::game,*(undefined4 *)(this + 0x19c));
        (**(code **)(*piVar11 + 0x3c))(piVar11,&local_188);
        iVar12 = bf::getBFPlayer(param_1);
        (**(code **)(*bf::game + 0x70))(bf::game,iVar12,1);
        (**(code **)(*bf::game + 0x6c))(bf::game,iVar12,piVar11,0,1);
        *(float *)(iVar12 + 0xa8) = (float)WorldPref::mWorldTime;
        if (piVar8 == (int *)0x0) {
          iVar13 = 0;
        }
        else {
          iVar13 = (**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
        }
        *(undefined4 *)(iVar12 + 0x7c) = *(undefined4 *)(iVar13 + 0x48);
      }
    }
    else {
      piVar8 = *(int **)(this + 0x1b4);
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)createProjectile(this,*(IObjectTemplate **)(this + 0x19c));
      }
      else {
        uVar7 = (**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
        (**(code **)(*(int *)this + 0x7c))(this,uVar7);
        pIVar14 = (IPlayerObject *)0x0;
        *(undefined4 *)(this + 0x1b4) = 0;
        if (piVar8 != (int *)0x0) {
          pIVar14 = (IPlayerObject *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
        }
        cVar21 = bf::isPhysicsDisabled(pIVar14);
        if (cVar21 != '\0') {
          if (piVar8 == (int *)0x0) {
            uVar7 = 0;
          }
          else {
            uVar7 = (**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
          }
          bf::reenablePhysics(uVar7,1);
        }
      }
      (**(code **)(*piVar8 + 0x3c))(piVar8,&local_188);
      iVar13 = (**(code **)(*(int *)piVar8[0x13] + 0xc))();
      if ((iVar13 == 0x9495) && (param_1 != (IPlayer *)0x0)) {
        iVar13 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
        piVar8[0x44] = iVar13;
        piVar8[0x4d] = *(int *)(param_1 + 0x8c);
        local_204 = (int)local_158._0_4_;
        piVar8[0x4f] = (int)local_158._0_4_;
        piVar8[0x50] = (int)local_158._4_4_;
        piVar8[0x51] = (int)local_150._0_4_;
        local_200 = (int)local_158._4_4_;
        piVar8[0x53] = *(int *)(iVar12 + 0x390);
        local_1fc = (int)local_150._0_4_;
        local_1d4 = (int)local_158._0_4_;
        local_1d0 = (int)local_158._4_4_;
        local_1cc = (int)local_150._0_4_;
        iVar13 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
        iVar13 = (**(code **)(**(int **)(iVar13 + 0x4c) + 0xc))();
        if (iVar13 == 0x9493) {
          uVar15 = (**(code **)(**(int **)(this + 0x4c) + 0x1c))();
        }
        else {
          pIVar10 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
          iVar13 = getRootParent(pIVar10);
          uVar15 = (**(code **)(**(int **)(iVar13 + 0x4c) + 0x1c))();
        }
        piVar8[0x52] = uVar15;
        this_01 = (BFPlayer *)bf::getBFPlayer(param_1);
        bf::BFPlayer::addBulletsFired(this_01,uVar15);
      }
      if (this == (FireArms *)0x0) {
        piVar17 = (int *)0x0;
      }
      else {
        piVar17 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
      }
      while (piVar17 != (int *)0x0) {
        piVar16 = (int *)(**(code **)(*piVar17 + 8))(piVar17,&DAT_0000c4c5);
        if (piVar16 != (int *)0x0) goto LAB_000e9e80;
        piVar17 = (int *)piVar17[0x14];
        if (piVar17 == (int *)0x0) {
          piVar17 = (int *)0x0;
        }
        else {
          piVar17 = (int *)(**(code **)(*piVar17 + 8))(piVar17,&DAT_0000c378);
        }
      }
      piVar16 = (int *)0x0;
LAB_000e9e80:
      if (piVar16 != (int *)0x0) {
        iVar18 = (**(code **)(*piVar16 + 0x34))();
        for (iVar13 = *(int *)(iVar18 + 8); iVar13 != iVar18 + 4; iVar13 = *(int *)(iVar13 + 4)) {
          (**(code **)(**(int **)(iVar13 + 8) + 0x30))(*(int **)(iVar13 + 8),piVar8[0x12]);
        }
      }
      piVar17 = (int *)piVar8[0x18];
      if (piVar17 == (int *)0x0) {
        std::string::string(asStack_1ec,"");
        std::string::string(asStack_1e0,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_108,4,asStack_1ec,0,asStack_1e0);
        std::operator<<(aoStack_e8,"No physicsNodeComp!");
        Debug::~Debug(aDStack_108);
        std::string::~string(asStack_1e0);
        std::string::~string(asStack_1ec);
      }
      else {
        if ((*(char *)(iVar12 + 0x308) == '\x01') && (piVar11 != (int *)0x0)) {
          pfVar19 = (float *)(**(code **)(*piVar11 + 0x38))(piVar11);
          local_234 = local_234 + *pfVar19;
          local_230 = local_230 + pfVar19[1];
          local_22c = local_22c + pfVar19[2];
          dVar26 = (double)(**(code **)(*basicPhysicsSystem + 0x14))();
          local_230 = -(float)((double)(2.0 / _g_simulationFps) * dVar26 - (double)local_230);
        }
        (**(code **)(*piVar17 + 0x40))(piVar17,&local_234);
        local_1f8 = 0.0;
        local_1f4 = 0.0;
        local_1f0 = 0.0;
        (**(code **)(*piVar17 + 0x50))(piVar17,&local_1f8);
        (**(code **)(*piVar17 + 0x44))(piVar17,&local_228);
      }
      if (bf::ai::IAICollisionHandler::instance != (int *)0x0) {
        (**(code **)(*bf::ai::IAICollisionHandler::instance + 0x10))
                  (bf::ai::IAICollisionHandler::instance,piVar8);
      }
    }
  }
  puVar20 = (undefined1 *)bulletInChamber(this);
  *puVar20 = 0;
  return;
}


