/*
 * Program: Battlefield 1942
 * Function: dice::bf::interpolateObject
 * Entry: 005c4bf8
 * Naming: semantic
 */


/* dice::bf::interpolateObject(dice::ref2::world::ICompositeObject*, float) */

void dice::bf::interpolateObject(ICompositeObject *param_1,float param_2)

{
  double dVar1;
  double dVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  BaseMatrix4 *pBVar8;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar9;
  float *pfVar10;
  ICompositeObject *pIVar11;
  uint uVar12;
  bool bVar13;
  double extraout_f1;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  float fVar29;
  uint local_210;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  BaseQuaternion<float> aBStack_1c8 [12];
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_19c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_190 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_184 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_178 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_16c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_160 [16];
  float local_150;
  float local_14c;
  float local_148;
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
  float local_11c;
  float local_118;
  float local_114;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  int *local_d0;
  undefined8 local_cc;
  undefined8 local_c4;
  undefined8 local_bc;
  undefined8 local_b4;
  undefined8 local_ac;
  undefined8 local_a4;
  undefined8 local_9c;
  undefined8 local_94;
  
  piVar6 = (int *)FUN_007a44ac((double)param_2,param_1);
  if ((piVar6 != (int *)0x0) &&
     ((((dVar17 = extraout_f1, iVar7 = (**(code **)(*piVar6 + 0x74))(), iVar7 != 0 ||
        (piVar6[0x15] != 0)) || (piVar6[0x17] != 0)) ||
      ((iVar7 = (**(code **)(*(int *)piVar6[0x13] + 0xc))(), iVar7 == 0x9472 || (iVar7 == 0x948b))))
     )) {
    bVar13 = true;
    if (piVar6[0x14] == 0) {
      pBVar8 = (BaseMatrix4 *)(**(code **)(*piVar6 + 0x38))(piVar6);
    }
    else {
      pBVar8 = (BaseMatrix4 *)(**(code **)(*piVar6 + 0x6c))(piVar6);
      iVar7 = (**(code **)(*(int *)piVar6[0x13] + 0x28))((int *)piVar6[0x13],0x947d);
      if (iVar7 == 0) {
        bVar13 = false;
      }
    }
    if ((bVar13) && ((float)piVar6[0xf] != 474711.0)) {
      fVar3 = (float)piVar6[0xe];
      dVar27 = (double)(float)piVar6[0xf];
      fVar29 = (float)((double)*(float *)(pBVar8 + 0x34) - dVar27);
      dVar18 = (double)(float)piVar6[0x10];
      fVar5 = *(float *)(pBVar8 + 0x30) - fVar3;
      dVar2 = (double)*(float *)(pBVar8 + 0x38) - dVar18;
      local_1a8 = fVar5;
      local_1a4 = fVar29;
      local_1a0 = (float)dVar2;
      dVar14 = (double)_fabs((double)fVar29);
      if ((float)dVar14 < 4.0) {
        dVar14 = (double)fVar29 * dVar17;
        dVar2 = (double)(float)dVar2 * dVar17;
        dVar1 = (double)fVar5 * dVar17;
        local_1d8 = 0.0;
        local_1cc = 1.0;
        local_1d4 = 0.0;
        local_1d0 = 0.0;
        pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),1);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar9,1);
        dVar19 = (double)*pfVar10;
        pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),0);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar9,0);
        dVar19 = (double)(float)((double)*pfVar10 + dVar19);
        pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),2);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar9,2);
        if ((float)((double)*pfVar10 + dVar19) <= 0.0) {
          pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),0);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar9,0);
          dVar19 = (double)*pfVar10;
          pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),1);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar9,1);
          bVar13 = dVar19 < (double)*pfVar10;
          uVar12 = (uint)bVar13;
          pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[]
                             ((BaseMatrix4<float> *)(piVar6 + 2),(uint)bVar13);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar9,(uint)bVar13);
          dVar19 = (double)*pfVar10;
          pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),2);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar9,2);
          if (dVar19 < (double)*pfVar10) {
            uVar12 = 2;
          }
          iVar7 = *(int *)(&ref2::BaseQuaternion<float>::
                            fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt + uVar12 * 4);
          iVar4 = *(int *)(&ref2::BaseQuaternion<float>::
                            fromMat(dice::ref2::BaseMatrix4<float>const&)::nxt + iVar7 * 4);
          pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),iVar4);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar9,iVar4);
          dVar19 = (double)*pfVar10;
          pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),iVar7);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar9,iVar7);
          dVar19 = (double)(float)((double)*pfVar10 + dVar19);
          pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),uVar12);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar9,uVar12);
          dVar19 = (double)ref2::sqrt((float)((double)*pfVar10 - dVar19) + 1.0);
          dVar20 = (double)(float)(dVar19 * 0.5);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_1d8,uVar12);
          *pfVar10 = (float)dVar20;
          dVar20 = (double)(float)(0.5 / dVar19);
          pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),iVar7);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar9,iVar4);
          dVar19 = (double)*pfVar10;
          pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),iVar4);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar9,iVar7);
          local_1cc = (float)(dVar20 * (double)(float)((double)*pfVar10 - dVar19));
          pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),uVar12);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar9,iVar7);
          dVar19 = (double)*pfVar10;
          pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),iVar7);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar9,uVar12);
          dVar19 = (double)(float)(dVar20 * (double)(float)((double)*pfVar10 + dVar19));
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_1d8,iVar7);
          *pfVar10 = (float)dVar19;
          pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),uVar12);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar9,iVar4);
          dVar19 = (double)*pfVar10;
          pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),iVar4);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar9,uVar12);
          dVar19 = (double)(float)(dVar20 * (double)(float)((double)*pfVar10 + dVar19));
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_1d8,iVar4);
          *pfVar10 = (float)dVar19;
          dVar19 = dVar17;
        }
        else {
          dVar19 = (double)ref2::sqrt((float)((double)*pfVar10 + dVar19) + 1.0);
          dVar20 = (double)(float)(0.5 / dVar19);
          local_1cc = (float)(dVar19 * 0.5);
          pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),1);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar9,2);
          dVar19 = (double)*pfVar10;
          pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),2);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar9,1);
          dVar19 = (double)(float)(dVar20 * (double)(float)((double)*pfVar10 - dVar19));
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_1d8,0);
          *pfVar10 = (float)dVar19;
          pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),2);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar9,0);
          dVar19 = (double)*pfVar10;
          pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),0);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar9,2);
          dVar19 = (double)(float)(dVar20 * (double)(float)((double)*pfVar10 - dVar19));
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_1d8,1);
          *pfVar10 = (float)dVar19;
          pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),0);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar9,1);
          dVar19 = (double)*pfVar10;
          pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                   ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)(piVar6 + 2),1);
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       (pBVar9,0);
          dVar19 = (double)(float)(dVar20 * (double)(float)((double)*pfVar10 - dVar19));
          pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                       ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                        &local_1d8,2);
          *pfVar10 = (float)dVar19;
          dVar19 = dVar17;
        }
        ref2::BaseQuaternion<float>::BaseQuaternion(aBStack_1c8,pBVar8);
        local_1ac = 1.0;
        local_1b8 = 0.0;
        local_1b4 = 0.0;
        local_1b0 = 0.0;
        fVar29 = ref2::dot<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                           ((BaseVector3 *)&local_1d8,(BaseVector3 *)aBStack_1c8);
        fVar29 = local_1cc * local_1bc + fVar29;
        dVar17 = dVar19;
        if (0.0 <= fVar29) {
          if (1.0 - fVar29 <= 1e-06) {
            dVar20 = (double)(float)(1.0 - dVar19);
          }
          else {
            dVar15 = (double)ref2::acos(fVar29);
            dVar16 = (double)ref2::sin((float)dVar15);
            dVar17 = (double)ref2::sin((float)((double)(float)(1.0 - dVar19) * dVar15));
            dVar20 = (double)(float)(dVar17 / dVar16);
            dVar17 = dVar19;
            dVar19 = (double)ref2::sin((float)(dVar19 * dVar15));
            dVar19 = (double)(float)(dVar19 / dVar16);
          }
          local_1ac = (float)(dVar20 * (double)local_1cc +
                             (double)(float)(dVar19 * (double)local_1bc));
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                    (aBStack_160,(float)dVar19);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                    (aBStack_16c,(float)dVar20);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                    (aBStack_178,(BaseVector3 *)aBStack_16c);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_1b8,
                     (BaseVector3 *)aBStack_178);
        }
        else {
          if (fVar29 + 1.0 <= 1e-06) {
            dVar20 = (double)(float)(1.0 - dVar19);
          }
          else {
            dVar15 = (double)ref2::acos(-fVar29);
            dVar16 = (double)ref2::sin((float)dVar15);
            dVar17 = (double)ref2::sin((float)((double)(float)(1.0 - dVar19) * dVar15));
            dVar20 = (double)(float)(dVar17 / dVar16);
            dVar17 = dVar19;
            dVar19 = (double)ref2::sin((float)(dVar19 * dVar15));
            dVar19 = (double)(float)(dVar19 / dVar16);
          }
          local_1ac = (float)(dVar20 * (double)local_1cc -
                             (double)(float)(dVar19 * (double)local_1bc));
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                    (aBStack_184,(float)-dVar19);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                    (aBStack_190,(float)dVar20);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator+
                    (aBStack_19c,(BaseVector3 *)aBStack_190);
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_1b8,
                     (BaseVector3 *)aBStack_19c);
        }
        dVar20 = (double)local_1ac;
        local_150 = 1.0;
        local_14c = 0.0;
        local_148 = 0.0;
        local_144 = 0.0;
        local_140 = 0.0;
        local_13c = 1.0;
        local_138 = 0.0;
        local_134 = 0.0;
        local_130 = 0.0;
        local_12c = 0.0;
        local_128 = 1.0;
        local_124 = 0.0;
        local_120 = 0.0;
        local_11c = 0.0;
        local_118 = 0.0;
        local_114 = 1.0;
        dVar19 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                   ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                    &local_1b8,(BaseVector3 *)&local_1b8);
        dVar20 = (double)(2.0 / (float)(dVar20 * dVar20 + dVar19));
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_1b8,0);
        dVar16 = (double)(float)(dVar20 * (double)*pfVar10);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_1b8,1);
        dVar15 = (double)(float)(dVar20 * (double)*pfVar10);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_1b8,2);
        dVar19 = (double)local_1ac;
        dVar20 = (double)(float)(dVar20 * (double)*pfVar10);
        dVar21 = (double)(float)(dVar19 * dVar16);
        dVar22 = (double)(float)(dVar19 * dVar15);
        dVar23 = (double)(float)(dVar19 * dVar20);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_1b8,0);
        dVar16 = (double)(float)(dVar16 * (double)*pfVar10);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_1b8,0);
        dVar24 = (double)(float)(dVar15 * (double)*pfVar10);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_1b8,0);
        dVar25 = (double)(float)(dVar20 * (double)*pfVar10);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_1b8,1);
        dVar26 = (double)(float)(dVar15 * (double)*pfVar10);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_1b8,1);
        dVar28 = (double)(float)(dVar20 * (double)*pfVar10);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                      &local_1b8,2);
        dVar19 = (double)(float)(dVar20 * (double)*pfVar10);
        dVar15 = (double)(1.0 - (float)(dVar26 + dVar19));
        pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_150,0);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar9,0);
        dVar20 = (double)(float)(dVar24 + dVar23);
        *pfVar10 = (float)dVar15;
        pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_150,1);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar9,0);
        dVar15 = (double)(float)(dVar25 - dVar22);
        *pfVar10 = (float)dVar20;
        pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_150,2);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar9,0);
        dVar20 = (double)(float)(dVar24 - dVar23);
        *pfVar10 = (float)dVar15;
        pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_150,0);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar9,1);
        *pfVar10 = (float)dVar20;
        dVar20 = (double)(1.0 - (float)(dVar16 + dVar19));
        pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_150,1);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar9,1);
        dVar19 = (double)(float)(dVar28 + dVar21);
        *pfVar10 = (float)dVar20;
        pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_150,2);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar9,1);
        dVar20 = (double)(float)(dVar25 + dVar22);
        *pfVar10 = (float)dVar19;
        pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_150,0);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar9,2);
        dVar19 = (double)(float)(dVar28 - dVar21);
        *pfVar10 = (float)dVar20;
        pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_150,1);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar9,2);
        *pfVar10 = (float)dVar19;
        dVar19 = (double)(1.0 - (float)(dVar16 + dVar26));
        pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_150,2);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar9,2);
        *pfVar10 = (float)dVar19;
        dVar19 = 0.0;
        pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_150,3);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar9,2);
        *pfVar10 = (float)dVar19;
        pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_150,3);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar9,1);
        *pfVar10 = (float)dVar19;
        pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_150,3);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar9,0);
        *pfVar10 = (float)dVar19;
        dVar19 = 1.0;
        pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_150,3);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar9,3);
        *pfVar10 = (float)dVar19;
        dVar19 = 0.0;
        pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_150,2);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar9,3);
        *pfVar10 = (float)dVar19;
        pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_150,1);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar9,3);
        *pfVar10 = (float)dVar19;
        pBVar9 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[]((BaseMatrix4<float> *)&local_150,0);
        pfVar10 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                     (pBVar9,3);
        *pfVar10 = (float)dVar19;
        local_110 = *(undefined8 *)pBVar8;
        local_108 = *(undefined8 *)(pBVar8 + 8);
        local_100 = *(undefined8 *)(pBVar8 + 0x10);
        local_f8 = *(undefined8 *)(pBVar8 + 0x18);
        local_f0 = *(undefined8 *)(pBVar8 + 0x20);
        local_e8 = *(undefined8 *)(pBVar8 + 0x28);
        local_e0 = *(undefined8 *)(pBVar8 + 0x30);
        local_d8 = *(undefined8 *)(pBVar8 + 0x38);
        local_210 = local_210 & 0xffffff;
        local_120 = fVar3 + (float)dVar1;
        local_11c = (float)(dVar27 + (double)(float)dVar14);
        local_118 = (float)(dVar18 + (double)(float)dVar2);
        local_d0 = piVar6;
        local_cc = local_110;
        local_c4 = local_108;
        local_bc = local_100;
        local_b4 = local_f8;
        local_ac = local_f0;
        local_a4 = local_e8;
        local_9c = local_e0;
        local_94 = local_d8;
        std::
        __vec_deleter<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>,std::allocator<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>>>
        ::push_back(&DAT_00a90158,&local_d0,local_210);
        if (piVar6[0x14] == 0) {
          (**(code **)(*piVar6 + 0x3c))(piVar6,&local_150);
        }
        else {
          (**(code **)(*piVar6 + 0x70))(piVar6,&local_150);
        }
      }
    }
    pIVar11 = (ICompositeObject *)(**(code **)(*piVar6 + 0x74))(piVar6);
    interpolateObject(pIVar11,(float)dVar17);
    interpolateObject((ICompositeObject *)piVar6[0x15],(float)dVar17);
  }
  FUN_007a44f8();
  return;
}


