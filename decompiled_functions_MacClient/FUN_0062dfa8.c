/*
 * Program: Battlefield 1942
 * Function: FUN_0062dfa8
 * Entry: 0062dfa8
 * Naming: address-based
 */


void FUN_0062dfa8(undefined8 param_1,undefined8 param_2,undefined8 param_3,float *param_4,
                 float *param_5,float *param_6)

{
  uint uVar1;
  undefined1 *puVar2;
  uint *puVar3;
  bool bVar4;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  undefined8 uVar5;
  int *piVar9;
  ulonglong uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double in_f23;
  double in_f24;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined1 auStack_e0 [4];
  undefined1 *local_dc;
  undefined1 *local_d8;
  undefined1 auStack_d4 [4];
  undefined1 *local_d0;
  undefined1 *local_cc;
  undefined1 auStack_c8 [4];
  undefined1 *local_c4;
  undefined1 *local_c0 [2];
  undefined8 local_b8;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float local_a4;
  __list_deleter<unsigned_int,std::allocator<unsigned_int>> a_Stack_a0 [4];
  undefined1 auStack_9c [4];
  undefined1 *local_98;
  
  piVar6 = (int *)FUN_007a44a4();
  iVar7 = (**(code **)(*(int *)param_2 + 0x1c))(param_2);
  dVar19 = (double)*(float *)(iVar7 + 8);
  pfVar8 = (float *)(**(code **)(*(int *)param_2 + 0x1c))(param_2);
  dVar18 = (double)*pfVar8;
  dVar11 = (double)(**(code **)(*(int *)param_3 + 0x28))(param_3);
  dVar12 = (double)_sqrt((double)(*param_4 * *param_4 + param_4[1] * param_4[1]));
  dVar12 = (double)(float)dVar12;
  if (dVar11 <= dVar12) {
    local_b0 = *param_4 * (float)(1.0 / dVar12);
    fStack_ac = param_4[1] * (float)(1.0 / dVar12);
    local_b8 = CONCAT44(local_b0,fStack_ac);
    std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter(a_Stack_a0);
    (**(code **)(*piVar6 + 0x124))(piVar6,a_Stack_a0);
    dVar22 = 0.0;
    dVar21 = (double)local_b8._4_4_;
    dVar23 = 2.0;
    dVar16 = 4.0;
    dVar17 = 0.5;
    puVar2 = local_98;
    while( true ) {
      if (puVar2 == auStack_9c) break;
      uVar1 = *(uint *)(puVar2 + 8);
      if (((uVar1 & 0xffff) == 0) ||
         (puVar3 = (uint *)(*dice::bf::ai::informationManager + ((uVar1 & 0xffff) - 1) * 8),
         uVar1 >> 0x10 != (uint)*(ushort *)(puVar3 + 1))) {
        uVar10 = 0;
      }
      else {
        uVar10 = (ulonglong)*puVar3;
      }
      if (uVar10 != 0) {
        piVar6 = (int *)uVar10;
        if (uVar10 == 0xffffffffffffffdc) {
          piVar9 = (int *)0x0;
        }
        else {
          piVar9 = (int *)piVar6[9];
        }
        if (piVar9 != (int *)0x0) {
          iVar7 = (**(code **)(*piVar6 + 0x1c))(uVar10);
          dVar15 = (double)*(float *)(iVar7 + 8);
          pfVar8 = (float *)(**(code **)(*piVar6 + 0x1c))(uVar10);
          dVar13 = (double)(float)(dVar19 - dVar15);
          local_a8 = *pfVar8;
          dVar20 = (double)(float)(dVar18 - (double)local_a8);
          local_a4 = (float)dVar15;
          dVar15 = (double)(**(code **)(*piVar9 + 0x28))(piVar9);
          dVar14 = (double)(float)(dVar23 * (double)(float)(dVar20 * (double)local_b8._0_4_ +
                                                           (double)(float)(dVar13 * dVar21)));
          if ((double)(float)(dVar14 * dVar14 -
                             (double)(float)(dVar16 * -(double)(float)(dVar15 * dVar15 -
                                                                      (double)(float)(dVar20 * 
                                                  dVar20 + (double)(float)(dVar13 * dVar13))))) <=
              dVar22) {
LAB_0062e1e8:
            bVar4 = false;
          }
          else {
            dVar15 = (double)_sqrt();
            in_f24 = (double)(float)(dVar17 * (double)(float)(-dVar14 + (double)(float)dVar15));
            if (in_f24 <= dVar22) goto LAB_0062e1e8;
            bVar4 = true;
            in_f23 = (double)(float)(dVar17 * (double)(float)(-dVar14 - (double)(float)dVar15));
          }
          if (((bVar4) && (in_f23 < dVar12)) && (dVar22 < in_f24)) {
            if (dVar22 <= in_f23) {
              if (dVar12 < in_f24) {
                in_f24 = dVar12;
              }
              if ((in_f23 != in_f24) && (dVar12 = in_f23, in_f23 < dVar11)) {
                local_d0 = local_98;
                local_cc = auStack_9c;
                std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
                          (auStack_d4,a_Stack_a0,&local_d0,&local_cc);
                uVar5 = 0;
                goto LAB_0062e2e4;
              }
            }
            else {
              dVar15 = (double)_fabs(in_f23);
              if ((double)(float)dVar15 <= in_f24) {
                local_dc = local_98;
                local_d8 = auStack_9c;
                std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
                          (auStack_e0,a_Stack_a0,&local_dc,&local_d8);
                uVar5 = 0;
                goto LAB_0062e2e4;
              }
            }
          }
        }
      }
      puVar2 = *(undefined1 **)(puVar2 + 4);
    }
    *param_5 = (float)((double)local_b8._0_4_ * dVar12);
    param_5[1] = (float)((double)local_b8._4_4_ * dVar12);
    *param_6 = (float)dVar12;
    local_c4 = local_98;
    local_c0[0] = auStack_9c;
    std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
              (auStack_c8,a_Stack_a0,&local_c4,local_c0);
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
LAB_0062e2e4:
  FUN_007a44f0(uVar5);
  return;
}


