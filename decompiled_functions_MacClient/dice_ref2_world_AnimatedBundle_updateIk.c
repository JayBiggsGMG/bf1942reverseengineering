/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AnimatedBundle::updateIk
 * Entry: 000c5874
 * Naming: semantic
 */


/* dice::ref2::world::AnimatedBundle::updateIk() */

void dice::ref2::world::AnimatedBundle::updateIk(void)

{
  int iVar1;
  Skeleton *this;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  short sVar12;
  int *piVar8;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *pBVar9;
  undefined8 *puVar10;
  float *pfVar11;
  short *psVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_128 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_118 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_108 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_f8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_e8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_d8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_c8 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_b8 [16];
  BaseMatrix4<float> aBStack_a8 [168];
  
  piVar5 = (int *)FUN_007a44cc();
  iVar1 = piVar5[0x13];
  if (*(int *)(iVar1 + 0x198) != 0) {
    if (piVar5 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
    }
    while (piVar7 != (int *)0x0) {
      piVar8 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c4c5);
      if (piVar8 != (int *)0x0) goto LAB_000c594c;
      piVar7 = (int *)piVar7[0x14];
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
      }
    }
    piVar8 = (int *)0x0;
LAB_000c594c:
    if ((((piVar8 != (int *)0x0) && (iVar6 = (**(code **)(*piVar8 + 0xc))(piVar8), iVar6 != 0)) &&
        (piVar7 = (int *)(**(code **)(*piVar8 + 0x10))(piVar8), piVar7 != (int *)0x0)) &&
       ((iVar6 = (**(code **)(*(int *)piVar7[0x13] + 0xc))(), iVar6 == 0x9493 &&
        (this = (Skeleton *)piVar7[0xa0], this != (Skeleton *)0x0)))) {
      dVar16 = 0.0;
      dVar17 = 1.0;
      for (psVar13 = *(short **)(iVar1 + 0x194);
          psVar13 != (short *)(*(int *)(iVar1 + 0x194) + *(int *)(iVar1 + 0x198) * 0x58);
          psVar13 = psVar13 + 0x2c) {
        if (-2 < *(int *)(psVar13 + 4)) {
          if (*(int *)(psVar13 + 4) == -1) {
            sVar12 = anim::Skeleton::getBoneIndex(this,*psVar13);
            *(int *)(psVar13 + 4) = (int)sVar12;
            if (sVar12 == -1) {
              psVar13[4] = -1;
              psVar13[5] = -2;
              goto LAB_000c6904;
            }
          }
          if (piVar5 == (int *)0x0) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
          }
          if (-1 < *(int *)(psVar13 + 2)) {
            piVar8 = (int *)(**(code **)(*piVar8 + 0x74))();
            for (iVar6 = 0; (piVar8 != (int *)0x0 && (iVar6 != *(int *)(psVar13 + 2)));
                iVar6 = iVar6 + 1) {
              piVar8 = (int *)piVar8[0x15];
            }
            if (piVar8 == (int *)0x0) goto LAB_000c6904;
          }
          pBVar9 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                   (**(code **)(*piVar8 + 0x38))();
          local_184 = *(float *)(psVar13 + 6);
          local_180 = *(float *)(psVar13 + 8);
          local_17c = *(float *)(psVar13 + 10);
          local_188 = *(float *)(pBVar9 + 0x38) +
                      *(float *)(pBVar9 + 0x28) * local_17c +
                      *(float *)(pBVar9 + 8) * local_184 + *(float *)(pBVar9 + 0x18) * local_180;
          local_18c = *(float *)(pBVar9 + 0x34) +
                      *(float *)(pBVar9 + 0x24) * local_17c +
                      *(float *)(pBVar9 + 4) * local_184 + *(float *)(pBVar9 + 0x14) * local_180;
          local_190 = *(float *)(pBVar9 + 0x30) +
                      *(float *)(pBVar9 + 0x20) * local_17c +
                      *(float *)pBVar9 * local_184 + *(float *)(pBVar9 + 0x10) * local_180;
          puVar10 = (undefined8 *)(**(code **)(*piVar7 + 0x38))(piVar7);
          local_168 = *puVar10;
          local_160 = puVar10[1];
          local_158 = puVar10[2];
          local_150 = puVar10[3];
          local_148 = puVar10[4];
          local_140 = puVar10[5];
          local_138 = puVar10[6];
          local_130 = puVar10[7];
          BaseMatrix4<float>::BaseMatrix4(aBStack_a8,(BaseMatrix4 *)&local_168);
          BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)&local_168,(BaseMatrix4 *)aBStack_a8)
          ;
          local_174 = local_18c;
          local_178 = local_190;
          fVar2 = local_150._0_4_ * local_18c;
          fVar3 = local_168._4_4_ * local_190;
          local_170 = local_188;
          fVar4 = local_160._0_4_ * local_190;
          local_190 = local_138._0_4_ +
                      local_148._0_4_ * local_188 +
                      local_168._0_4_ * local_190 + local_158._0_4_ * local_18c;
          local_18c = local_138._4_4_ +
                      local_148._4_4_ * local_188 + fVar3 + local_158._4_4_ * local_18c;
          local_188 = local_130._0_4_ + local_140._0_4_ * local_188 + fVar4 + fVar2;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_158,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9,1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_168,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9,0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_148,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9,2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_128,0);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_158,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x10,1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_168,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x10,0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_148,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x10,2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_118,0);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_158,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x20,1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_168,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x20,0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_148,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x20,2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_108,0);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_158,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x30,1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_168,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x30,0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_148,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x30,2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_138,0);
          dVar14 = (double)(float)((double)*pfVar11 + dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_f8,0);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_158,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9,1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_168,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9,0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_148,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9,2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_128,1);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_158,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x10,1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_168,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x10,0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_148,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x10,2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_118,1);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_158,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x20,1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_168,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x20,0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_148,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x20,2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_108,1);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_158,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x30,1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_168,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x30,0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_148,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x30,2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_138,1);
          dVar14 = (double)(float)((double)*pfVar11 + dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_f8,1);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_158,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9,1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_168,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9,0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_148,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9,2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_128,2);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_158,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x10,1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_168,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x10,0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_148,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x10,2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_118,2);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_158,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x20,1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_168,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x20,0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_148,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x20,2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_108,2);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_158,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x30,1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_168,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x30,0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_148,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9 + 0x30,2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        &local_138,2);
          dVar14 = (double)(float)((double)*pfVar11 + dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_f8,2);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_128,3);
          *pfVar11 = (float)dVar16;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_118,3);
          *pfVar11 = (float)dVar16;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_108,3);
          *pfVar11 = (float)dVar16;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_f8,3);
          *pfVar11 = (float)dVar17;
          pBVar9 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(psVar13 + 0xc);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_118,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9,1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_128,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9,0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_108,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9,2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_e8,0);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_118,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x14),1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_128,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x14),0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_108,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x14),2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_d8,0);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_118,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x1c),1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_128,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x1c),0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_108,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x1c),2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_c8,0);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_118,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x24),1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_128,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x24),0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_108,0);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x24),2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_f8,0);
          dVar14 = (double)(float)((double)*pfVar11 + dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_b8,0);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_118,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9,1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_128,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9,0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_108,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9,2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_e8,1);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_118,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x14),1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_128,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x14),0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_108,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x14),2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_d8,1);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_118,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x1c),1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_128,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x1c),0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_108,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x1c),2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_c8,1);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_118,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x24),1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_128,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x24),0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_108,1);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x24),2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_f8,1);
          dVar14 = (double)(float)((double)*pfVar11 + dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_b8,1);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_118,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9,1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_128,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9,0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_108,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (pBVar9,2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_e8,2);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_118,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x14),1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_128,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x14),0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_108,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x14),2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_d8,2);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_118,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x1c),1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_128,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x1c),0);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_108,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x1c),2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_c8,2);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_118,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x24),1);
          dVar15 = (double)(float)((double)*pfVar11 * dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_128,2);
          dVar14 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x24),0);
          dVar14 = (double)(float)((double)*pfVar11 * dVar14 + dVar15);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_108,2);
          dVar15 = (double)*pfVar11;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                        (psVar13 + 0x24),2);
          dVar14 = (double)(float)((double)*pfVar11 * dVar15 + dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_f8,2);
          dVar14 = (double)(float)((double)*pfVar11 + dVar14);
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_b8,2);
          *pfVar11 = (float)dVar14;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_e8,3);
          *pfVar11 = (float)dVar16;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_d8,3);
          *pfVar11 = (float)dVar16;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_c8,3);
          *pfVar11 = (float)dVar16;
          pfVar11 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                       (aBStack_b8,3);
          *pfVar11 = (float)dVar17;
          anim::Skeleton::applyIk(this,*(int *)(psVar13 + 4),(Vec3 *)&local_190,(Mat4 *)aBStack_e8);
        }
LAB_000c6904:
      }
    }
  }
  FUN_007a4518();
  return;
}


