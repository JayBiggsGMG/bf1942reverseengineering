/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseMatrix4<float>::setFullInverse
 * Entry: 00874238
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>::setFullInverse(dice::ref2::BaseMatrix4<float> const&) */

void __thiscall
dice::ref2::BaseMatrix4<float>::setFullInverse(BaseMatrix4<float> *this,BaseMatrix4 *param_1)

{
  undefined8 uVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  float local_e0 [4];
  float local_d0 [4];
  float local_c0 [4];
  float local_b0 [44];
  BaseMatrix4<float> *this_00;
  
  uVar1 = FUN_007a44a8(this);
  iVar4 = 0;
  iVar5 = 0;
  pfVar3 = local_e0;
  do {
    pfVar2 = (float *)operator()((BaseMatrix4<float> *)param_1,iVar5);
    *pfVar3 = *pfVar2;
    pfVar2 = (float *)operator()((BaseMatrix4<float> *)param_1,iVar5 + 1);
    pfVar3[4] = *pfVar2;
    pfVar2 = (float *)operator()((BaseMatrix4<float> *)param_1,iVar5 + 2);
    pfVar3[8] = *pfVar2;
    pfVar2 = (float *)operator()((BaseMatrix4<float> *)param_1,iVar5 + 3);
    iVar4 = iVar4 + 1;
    pfVar3[0xc] = *pfVar2;
    iVar5 = iVar5 + 4;
    pfVar3 = pfVar3 + 1;
  } while (iVar4 < 4);
  dVar19 = (double)(local_c0[3] * local_b0[1]);
  dVar17 = (double)(local_c0[2] * local_b0[1]);
  dVar22 = (double)(local_c0[2] * local_b0[3]);
  dVar21 = (double)(local_c0[3] * local_b0[2]);
  dVar18 = (double)(local_c0[1] * local_b0[2]);
  dVar20 = (double)(local_c0[1] * local_b0[3]);
  dVar15 = (double)(local_c0[0] * local_b0[3]);
  dVar13 = (double)(local_c0[3] * local_b0[0]);
  dVar11 = (double)(local_c0[0] * local_b0[2]);
  dVar9 = (double)(local_c0[2] * local_b0[0]);
  dVar7 = (double)(local_c0[0] * local_b0[1]);
  dVar8 = (double)(local_c0[1] * local_b0[0]);
  dVar6 = (double)(float)(dVar18 * (double)local_d0[3] +
                         (double)(float)(dVar22 * (double)local_d0[1] +
                                        (double)(float)(dVar19 * (double)local_d0[2])));
  this_00 = (BaseMatrix4<float> *)uVar1;
  pfVar3 = (float *)operator()(this_00,0);
  *pfVar3 = (float)dVar6;
  pfVar3 = (float *)operator()(this_00,0);
  dVar6 = (double)(float)(dVar9 * (double)local_d0[3] +
                         (double)(float)(dVar21 * (double)local_d0[0] +
                                        (double)(float)(dVar15 * (double)local_d0[2])));
  *pfVar3 = *pfVar3 - (float)(dVar17 * (double)local_d0[3] +
                             (double)(float)(dVar21 * (double)local_d0[1] +
                                            (double)(float)(dVar20 * (double)local_d0[2])));
  pfVar3 = (float *)operator()(this_00,1);
  *pfVar3 = (float)dVar6;
  pfVar3 = (float *)operator()(this_00,1);
  dVar6 = (double)(float)(dVar7 * (double)local_d0[3] +
                         (double)(float)(dVar20 * (double)local_d0[0] +
                                        (double)(float)(dVar13 * (double)local_d0[1])));
  *pfVar3 = *pfVar3 - (float)(dVar11 * (double)local_d0[3] +
                             (double)(float)(dVar22 * (double)local_d0[0] +
                                            (double)(float)(dVar13 * (double)local_d0[2])));
  pfVar3 = (float *)operator()(this_00,2);
  *pfVar3 = (float)dVar6;
  pfVar3 = (float *)operator()(this_00,2);
  dVar6 = (double)(float)(dVar8 * (double)local_d0[2] +
                         (double)(float)(dVar17 * (double)local_d0[0] +
                                        (double)(float)(dVar11 * (double)local_d0[1])));
  *pfVar3 = *pfVar3 - (float)(dVar8 * (double)local_d0[3] +
                             (double)(float)(dVar19 * (double)local_d0[0] +
                                            (double)(float)(dVar15 * (double)local_d0[1])));
  pfVar3 = (float *)operator()(this_00,3);
  *pfVar3 = (float)dVar6;
  pfVar3 = (float *)operator()(this_00,3);
  dVar6 = (double)(float)(dVar17 * (double)local_e0[3] +
                         (double)(float)(dVar21 * (double)local_e0[1] +
                                        (double)(float)(dVar20 * (double)local_e0[2])));
  *pfVar3 = *pfVar3 - (float)(dVar7 * (double)local_d0[2] +
                             (double)(float)(dVar18 * (double)local_d0[0] +
                                            (double)(float)(dVar9 * (double)local_d0[1])));
  pfVar3 = (float *)operator()(this_00,4);
  *pfVar3 = (float)dVar6;
  pfVar3 = (float *)operator()(this_00,4);
  dVar6 = (double)(float)(dVar11 * (double)local_e0[3] +
                         (double)(float)(dVar22 * (double)local_e0[0] +
                                        (double)(float)(dVar13 * (double)local_e0[2])));
  *pfVar3 = *pfVar3 - (float)(dVar18 * (double)local_e0[3] +
                             (double)(float)(dVar22 * (double)local_e0[1] +
                                            (double)(float)(dVar19 * (double)local_e0[2])));
  pfVar3 = (float *)operator()(this_00,5);
  *pfVar3 = (float)dVar6;
  pfVar3 = (float *)operator()(this_00,5);
  dVar6 = (double)(float)(dVar8 * (double)local_e0[3] +
                         (double)(float)(dVar19 * (double)local_e0[0] +
                                        (double)(float)(dVar15 * (double)local_e0[1])));
  *pfVar3 = *pfVar3 - (float)(dVar9 * (double)local_e0[3] +
                             (double)(float)(dVar21 * (double)local_e0[0] +
                                            (double)(float)(dVar15 * (double)local_e0[2])));
  pfVar3 = (float *)operator()(this_00,6);
  *pfVar3 = (float)dVar6;
  pfVar3 = (float *)operator()(this_00,6);
  dVar6 = (double)(float)(dVar7 * (double)local_e0[2] +
                         (double)(float)(dVar18 * (double)local_e0[0] +
                                        (double)(float)(dVar9 * (double)local_e0[1])));
  *pfVar3 = *pfVar3 - (float)(dVar7 * (double)local_e0[3] +
                             (double)(float)(dVar20 * (double)local_e0[0] +
                                            (double)(float)(dVar13 * (double)local_e0[1])));
  pfVar3 = (float *)operator()(this_00,7);
  *pfVar3 = (float)dVar6;
  pfVar3 = (float *)operator()(this_00,7);
  dVar9 = (double)local_e0[1];
  dVar20 = (double)local_d0[3];
  dVar19 = (double)local_e0[3];
  dVar15 = (double)local_d0[1];
  dVar10 = (double)(float)(dVar9 * dVar20);
  dVar7 = (double)local_e0[0];
  dVar6 = (double)local_e0[2];
  dVar12 = (double)(float)(dVar19 * dVar15);
  dVar18 = (double)local_d0[2];
  dVar13 = (double)local_d0[0];
  dVar21 = (double)(float)(dVar6 * dVar20);
  dVar14 = (double)(float)(dVar9 * dVar18);
  dVar22 = (double)(float)(dVar19 * dVar18);
  dVar16 = (double)(float)(dVar6 * dVar15);
  *pfVar3 = *pfVar3 - (float)(dVar8 * dVar6 +
                             (double)(float)(dVar17 * dVar7 + (double)(float)(dVar11 * dVar9)));
  dVar20 = (double)(float)(dVar7 * dVar20);
  dVar19 = (double)(float)(dVar19 * dVar13);
  dVar18 = (double)(float)(dVar7 * dVar18);
  dVar8 = (double)(float)(dVar6 * dVar13);
  dVar7 = (double)(float)(dVar7 * dVar15);
  dVar9 = (double)(float)(dVar9 * dVar13);
  dVar6 = (double)(float)(dVar14 * (double)local_b0[3] +
                         (double)(float)(dVar21 * (double)local_b0[1] +
                                        (double)(float)(dVar12 * (double)local_b0[2])));
  pfVar3 = (float *)operator()(this_00,8);
  *pfVar3 = (float)dVar6;
  pfVar3 = (float *)operator()(this_00,8);
  dVar6 = (double)(float)(dVar8 * (double)local_b0[3] +
                         (double)(float)(dVar22 * (double)local_b0[0] +
                                        (double)(float)(dVar20 * (double)local_b0[2])));
  *pfVar3 = *pfVar3 - (float)(dVar16 * (double)local_b0[3] +
                             (double)(float)(dVar22 * (double)local_b0[1] +
                                            (double)(float)(dVar10 * (double)local_b0[2])));
  pfVar3 = (float *)operator()(this_00,9);
  *pfVar3 = (float)dVar6;
  pfVar3 = (float *)operator()(this_00,9);
  dVar6 = (double)(float)(dVar7 * (double)local_b0[3] +
                         (double)(float)(dVar10 * (double)local_b0[0] +
                                        (double)(float)(dVar19 * (double)local_b0[1])));
  *pfVar3 = *pfVar3 - (float)(dVar18 * (double)local_b0[3] +
                             (double)(float)(dVar21 * (double)local_b0[0] +
                                            (double)(float)(dVar19 * (double)local_b0[2])));
  pfVar3 = (float *)operator()(this_00,10);
  *pfVar3 = (float)dVar6;
  pfVar3 = (float *)operator()(this_00,10);
  dVar6 = (double)(float)(dVar9 * (double)local_b0[2] +
                         (double)(float)(dVar16 * (double)local_b0[0] +
                                        (double)(float)(dVar18 * (double)local_b0[1])));
  *pfVar3 = *pfVar3 - (float)(dVar9 * (double)local_b0[3] +
                             (double)(float)(dVar12 * (double)local_b0[0] +
                                            (double)(float)(dVar20 * (double)local_b0[1])));
  pfVar3 = (float *)operator()(this_00,0xb);
  *pfVar3 = (float)dVar6;
  pfVar3 = (float *)operator()(this_00,0xb);
  dVar6 = (double)(float)(dVar22 * (double)local_c0[1] +
                         (double)(float)(dVar10 * (double)local_c0[2] +
                                        (double)(float)(dVar16 * (double)local_c0[3])));
  *pfVar3 = *pfVar3 - (float)(dVar7 * (double)local_b0[2] +
                             (double)(float)(dVar14 * (double)local_b0[0] +
                                            (double)(float)(dVar8 * (double)local_b0[1])));
  pfVar3 = (float *)operator()(this_00,0xc);
  *pfVar3 = (float)dVar6;
  pfVar3 = (float *)operator()(this_00,0xc);
  dVar6 = (double)(float)(dVar19 * (double)local_c0[2] +
                         (double)(float)(dVar18 * (double)local_c0[3] +
                                        (double)(float)(dVar21 * (double)local_c0[0])));
  *pfVar3 = *pfVar3 - (float)(dVar12 * (double)local_c0[2] +
                             (double)(float)(dVar14 * (double)local_c0[3] +
                                            (double)(float)(dVar21 * (double)local_c0[1])));
  pfVar3 = (float *)operator()(this_00,0xd);
  *pfVar3 = (float)dVar6;
  pfVar3 = (float *)operator()(this_00,0xd);
  dVar6 = (double)(float)(dVar12 * (double)local_c0[0] +
                         (double)(float)(dVar20 * (double)local_c0[1] +
                                        (double)(float)(dVar9 * (double)local_c0[3])));
  *pfVar3 = *pfVar3 - (float)(dVar22 * (double)local_c0[0] +
                             (double)(float)(dVar20 * (double)local_c0[2] +
                                            (double)(float)(dVar8 * (double)local_c0[3])));
  pfVar3 = (float *)operator()(this_00,0xe);
  *pfVar3 = (float)dVar6;
  pfVar3 = (float *)operator()(this_00,0xe);
  dVar6 = (double)(float)(dVar8 * (double)local_c0[1] +
                         (double)(float)(dVar7 * (double)local_c0[2] +
                                        (double)(float)(dVar14 * (double)local_c0[0])));
  *pfVar3 = *pfVar3 - (float)(dVar19 * (double)local_c0[1] +
                             (double)(float)(dVar7 * (double)local_c0[3] +
                                            (double)(float)(dVar10 * (double)local_c0[0])));
  pfVar3 = (float *)operator()(this_00,0xf);
  *pfVar3 = (float)dVar6;
  pfVar3 = (float *)operator()(this_00,0xf);
  *pfVar3 = *pfVar3 - (float)(dVar16 * (double)local_c0[0] +
                             (double)(float)(dVar18 * (double)local_c0[1] +
                                            (double)(float)(dVar9 * (double)local_c0[2])));
  pfVar3 = (float *)operator()(this_00,1);
  dVar6 = (double)(local_e0[1] * *pfVar3);
  pfVar3 = (float *)operator()(this_00,0);
  dVar6 = (double)(float)((double)local_e0[0] * (double)*pfVar3 + dVar6);
  pfVar3 = (float *)operator()(this_00,2);
  dVar6 = (double)(float)((double)local_e0[2] * (double)*pfVar3 + dVar6);
  pfVar3 = (float *)operator()(this_00,3);
  iVar4 = 0;
  dVar6 = (double)(1.0 / (float)((double)local_e0[3] * (double)*pfVar3 + dVar6));
  do {
    pfVar3 = (float *)operator()(this_00,iVar4);
    iVar4 = iVar4 + 1;
    *pfVar3 = (float)((double)*pfVar3 * dVar6);
  } while (iVar4 < 0x10);
  FUN_007a44f4(uVar1);
  return;
}


