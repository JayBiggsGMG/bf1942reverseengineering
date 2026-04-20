/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBChangeTeleport::calculateUrgency
 * Entry: 006bfad8
 * Naming: semantic
 */


/* dice::bf::ai::BBChangeTeleport::calculateUrgency(dice::bf::ai::Bot*, __bool8, float) */

void dice::bf::ai::BBChangeTeleport::calculateUrgency
               (undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  float fVar1;
  uint uVar2;
  ulonglong uVar3;
  uint *puVar4;
  AIRadio *pAVar5;
  int iVar6;
  int iVar13;
  int iVar14;
  undefined1 uVar17;
  undefined8 uVar7;
  ulonglong uVar8;
  int iVar15;
  int *piVar16;
  char cVar18;
  undefined8 uVar9;
  undefined8 uVar10;
  AIObjectUnit *this;
  undefined8 uVar11;
  ulonglong uVar12;
  int *piVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double in_f25;
  double dVar25;
  double in_f26;
  double in_f27;
  double dVar26;
  double dVar27;
  double in_f31;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  undefined4 local_88;
  undefined1 *local_84;
  __list_deleter<unsigned_int,std::allocator<unsigned_int>> a_Stack_80 [4];
  undefined1 auStack_7c [4];
  undefined4 local_78;
  
  iVar13 = FUN_007a44bc();
  piVar19 = (int *)param_2;
  if ((param_3 & 0xff) == 0) {
    dVar26 = 0.0;
    iVar14 = (**(code **)(*piVar19 + 0xe0))(param_2);
    *(float *)(*(int *)(iVar13 + 0x1c) + iVar14 * 4) = (float)dVar26;
    uVar17 = (**(code **)(**(int **)(iVar13 + 0xc) + 4))(*(int **)(iVar13 + 0xc),param_2);
    iVar14 = (**(code **)(*piVar19 + 0xe0))(param_2);
    *(undefined1 *)(*(int *)(iVar13 + 0x24) + iVar14) = uVar17;
    (**(code **)(**(int **)(iVar13 + 0xc) + 8))(*(int **)(iVar13 + 0xc),param_2);
    iVar14 = (**(code **)(*piVar19 + 0xe0))(param_2);
    dVar26 = (double)*(float *)(*(int *)(iVar13 + 0x1c) + iVar14 * 4);
    goto LAB_006c06cc;
  }
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::__list_deleter(a_Stack_80);
  dVar26 = (double)(**(code **)(*piVar19 + 0x168))(param_2);
  if (dVar26 <= 0.0) {
    dVar26 = (double)(**(code **)(*piVar19 + 0x16c))(param_2);
    if (dVar26 <= 0.0) {
      dVar20 = 0.5;
      dVar26 = dVar20;
    }
    else {
      dVar20 = 1.0;
      dVar26 = 0.0;
    }
  }
  else {
    dVar26 = (double)(**(code **)(*piVar19 + 0x16c))(param_2);
    dVar20 = 0.0;
    if (dVar26 <= 0.0) {
      dVar26 = 1.0;
    }
    else {
      dVar26 = (double)(**(code **)(*piVar19 + 0x168))(param_2);
      dVar20 = (double)(**(code **)(*piVar19 + 0x16c))(param_2);
      dVar27 = (double)(float)(dVar20 + dVar26);
      dVar26 = (double)(**(code **)(*piVar19 + 0x16c))(param_2);
      dVar20 = (double)(float)(dVar26 / dVar27);
      dVar26 = (double)(**(code **)(*piVar19 + 0x168))(param_2);
      dVar26 = (double)(float)(dVar26 / dVar27);
    }
  }
  uVar7 = (**(code **)(*piVar19 + 0xd8))(param_2);
  uVar8 = (**(code **)(*piVar19 + 0xd0))(param_2);
  if (((uVar8 & 0xffff) == 0) ||
     (piVar16 = (int *)(*informationManager + (int)(((uVar8 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar8 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar16 + 1))) {
    iVar14 = 0;
  }
  else {
    iVar14 = *piVar16;
  }
  iVar15 = (**(code **)(**(int **)(iVar14 + 0x20) + 0x8c))();
  if (iVar15 != 0) {
    piVar16 = (int *)(**(code **)(**(int **)(iVar14 + 0x20) + 0x8c))();
    (**(code **)(*piVar16 + 0x58))(piVar16,uVar7);
  }
  cVar18 = (**(code **)(*piVar19 + 0x74))(param_2,*(undefined1 *)(iVar13 + 4));
  if (((cVar18 == '\0') || (cVar18 = (**(code **)(*piVar19 + 0x70))(param_2), cVar18 == '\0')) ||
     (piVar16 = (int *)(**(code **)(*piVar19 + 0x50))(param_2,*(undefined1 *)(iVar13 + 4)),
     *piVar16 != 0)) {
    fVar1 = 1.0;
  }
  else {
    iVar15 = (**(code **)(*piVar19 + 0xe4))(param_2);
    fVar1 = *(float *)(iVar15 + 8);
  }
  dVar27 = (double)fVar1;
  uVar9 = (**(code **)(*IAIEnvironment::instance + 0x3c))(IAIEnvironment::instance,param_2);
  uVar10 = (**(code **)(*IAIEnvironment::instance + 0x38))(IAIEnvironment::instance,param_2);
  uVar8 = (**(code **)(*piVar19 + 0xd0))(param_2);
  cVar18 = (**(code **)(**(int **)(iVar14 + 0x20) + 0x6c))();
  if (cVar18 == '\0') {
    iVar15 = (**(code **)(**(int **)(iVar14 + 0x20) + 0x8c))();
    if (iVar15 == 0) {
      uVar12 = 0xffffffffffffffff;
    }
    else {
      piVar16 = (int *)(**(code **)(**(int **)(iVar14 + 0x20) + 0x8c))();
      uVar12 = (**(code **)(*piVar16 + 0x58))(piVar16,uVar7);
    }
    if (((uVar12 & 0xffff) == 0) ||
       (puVar4 = (uint *)(*informationManager + (int)(((uVar12 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar12 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar4 + 1))) {
      uVar12 = 0;
    }
    else {
      uVar12 = (ulonglong)*puVar4;
    }
    if (uVar12 == 0xffffffffffffffdc) {
      iVar15 = 0;
    }
    else {
      iVar15 = *(int *)((int)uVar12 + 0x30);
    }
    piVar16 = *(int **)(*(int *)(iVar15 + 4) + 0x20);
    this = (AIObjectUnit *)(**(code **)(*piVar16 + 0x98))(piVar16,3);
    cVar18 = AIObjectUnit::isOccupied(this);
    if (cVar18 == '\0') {
      uVar2 = *(uint *)(iVar14 + 4);
      if ((uVar2 & 0x40) == 0) {
        if ((uVar2 & 0x20) == 0) {
          if ((uVar2 & 0x10) != 0) {
            in_f26 = 0.5;
            in_f25 = 1.5;
            in_f27 = in_f26;
          }
        }
        else {
          in_f25 = 1.0;
          in_f26 = 0.699999988079071;
          in_f27 = 0.5;
        }
      }
      else {
        in_f25 = 1.0;
        in_f26 = 0.6499999761581421;
        in_f27 = 0.5;
      }
    }
    else {
      in_f25 = 0.5;
      in_f26 = in_f25;
      in_f27 = 1.0;
    }
  }
  else {
    in_f25 = 1.0;
    in_f26 = 0.5;
    in_f27 = in_f25;
  }
  pAVar5 = AIRadio::m_instance;
  if ((*(uint *)(iVar14 + 4) & 0x40) == 0) {
    uVar11 = (**(code **)(*piVar19 + 0xe0))(param_2);
    dVar22 = (double)AIRadio::getMessageStrength(pAVar5,0x2a,uVar11);
  }
  else {
    uVar11 = (**(code **)(*piVar19 + 0xe0))(param_2);
    dVar22 = (double)AIRadio::getMessageStrength(pAVar5,0x35,uVar11);
  }
  dVar22 = (double)(float)(1.0 - dVar22);
  cVar18 = (**(code **)(**(int **)(iVar14 + 0x20) + 0x6c))();
  if (cVar18 == '\0') {
    iVar15 = (**(code **)(**(int **)(iVar14 + 0x20) + 0x8c))();
    if (iVar15 == 0) {
      uVar8 = 0xffffffffffffffff;
    }
    else {
      piVar16 = (int *)(**(code **)(**(int **)(iVar14 + 0x20) + 0x8c))();
      uVar8 = (**(code **)(*piVar16 + 0x58))(piVar16,uVar7);
    }
    if (((uVar8 & 0xffff) == 0) ||
       (piVar16 = (int *)(*informationManager + (int)(((uVar8 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar8 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar16 + 1))) {
      iVar15 = 0;
    }
    else {
      iVar15 = *piVar16;
    }
    iVar6 = 0;
  }
  else {
    iVar6 = 1;
    iVar15 = iVar14;
  }
  dVar23 = (double)calculateVehicleUrgency
                             (dVar20,dVar26,param_2,iVar15,uVar10,uVar9,
                              (ulonglong)(LZCOUNT(iVar6) << 0x20) >> 0x25,iVar14);
  if (iVar6 != 0) {
    in_f25 = in_f27;
  }
  dVar25 = (double)(float)((double)(float)(dVar23 * in_f25) * dVar22);
  dVar23 = dVar25;
  if (iVar6 == 0) {
    dVar25 = (double)(float)(dVar25 * dVar27);
    dVar23 = in_f31;
  }
  piVar16 = (int *)(**(code **)(**(int **)(iVar15 + 0x20) + 0x80))
                             (*(int **)(iVar15 + 0x20),auStack_90);
  if (piVar16 == (int *)0x0) {
    uVar12 = 0xffffffffffffffff;
  }
  else {
    uVar12 = (**(code **)(*piVar16 + 0x58))(piVar16,uVar7);
  }
  if (((uVar12 & 0xffff) == 0) ||
     (piVar16 = (int *)(*informationManager + (int)(((uVar12 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar12 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar16 + 1))) {
    iVar6 = 0;
  }
  else {
    iVar6 = *piVar16;
  }
  while (iVar6 != 0) {
    uVar3 = (ulonglong)(LZCOUNT(iVar6 - iVar14) << 0x20) >> 0x25;
    dVar24 = (double)calculateVehicleUrgency
                               (dVar20,dVar26,param_2,iVar15,uVar10,uVar9,
                                (ulonglong)(LZCOUNT((uint)LZCOUNT(iVar6 - iVar14) >> 5) << 0x20) >>
                                0x25,iVar14);
    dVar21 = in_f26;
    if (uVar3 != 0) {
      dVar21 = in_f27;
    }
    dVar24 = (double)(float)((double)(float)(dVar24 * dVar21) * dVar22);
    dVar21 = dVar24;
    if (uVar3 == 0) {
      dVar24 = (double)(float)(dVar24 * dVar27);
      dVar21 = dVar23;
    }
    dVar23 = dVar21;
    if (dVar25 < dVar24) {
      uVar8 = uVar12;
      dVar25 = dVar24;
    }
    piVar16 = (int *)(**(code **)(**(int **)(iVar15 + 0x20) + 0x78))
                               (*(int **)(iVar15 + 0x20),auStack_90);
    if (piVar16 == (int *)0x0) {
      uVar12 = 0xffffffffffffffff;
    }
    else {
      uVar12 = (**(code **)(*piVar16 + 0x58))(piVar16,uVar7);
    }
    if (((uVar12 & 0xffff) == 0) ||
       (piVar16 = (int *)(*informationManager + (int)(((uVar12 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar12 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar16 + 1))) {
      iVar6 = 0;
    }
    else {
      iVar6 = *piVar16;
    }
  }
  uVar12 = (**(code **)(*piVar19 + 0xd0))(param_2);
  if ((uVar8 & 0xffffffff) == (uVar12 & 0xffffffff)) {
    iVar14 = (**(code **)(*piVar19 + 0xd0))(param_2);
    iVar15 = (**(code **)(*piVar19 + 0x18c))(param_2);
    if (iVar15 != iVar14) goto LAB_006c03c0;
    iVar14 = (**(code **)(*piVar19 + 0xe0))(param_2);
    uVar12 = (ulonglong)*(uint *)(*(int *)(iVar13 + 8) + iVar14 * 4);
    iVar14 = (**(code **)(*piVar19 + 0xe0))(param_2);
    *(byte *)(*(int *)(iVar13 + 0x24) + iVar14) =
         (byte)((byte)(-1 - uVar12 >> 0x18) | (byte)(uVar12 + 1 >> 0x18)) >> 7;
    iVar14 = (**(code **)(*piVar19 + 0xe0))(param_2);
    *(undefined4 *)(*(int *)(iVar13 + 8) + iVar14 * 4) = 0xffffffff;
    BBPChangeTeleport::init(*(BBPChangeTeleport **)(iVar13 + 0xc),uVar8,0,param_2);
    dVar26 = 6.0;
    iVar14 = (**(code **)(*piVar19 + 0xe0))(param_2);
    *(float *)(*(int *)(iVar13 + 0x1c) + iVar14 * 4) = (float)dVar26;
  }
  else {
LAB_006c03c0:
    uVar12 = (**(code **)(*piVar19 + 0xd0))(param_2);
    if ((((uVar8 & 0xffffffff) != (uVar12 & 0xffffffff)) || (0.05000000074505806 <= dVar20)) ||
       (iVar14 = (**(code **)(*piVar19 + 0xc))(param_2), iVar14 == 0)) {
      uVar12 = (**(code **)(*piVar19 + 0xd0))(param_2);
      if ((uVar8 & 0xffffffff) == (uVar12 & 0xffffffff)) {
        uVar17 = (**(code **)(**(int **)(iVar13 + 0xc) + 4))(*(int **)(iVar13 + 0xc),param_2);
        iVar14 = (**(code **)(*piVar19 + 0xe0))(param_2);
        *(undefined1 *)(*(int *)(iVar13 + 0x24) + iVar14) = uVar17;
        (**(code **)(**(int **)(iVar13 + 0xc) + 8))(*(int **)(iVar13 + 0xc),param_2);
        iVar14 = (**(code **)(*piVar19 + 0xe0))(param_2);
        *(undefined4 *)(*(int *)(iVar13 + 8) + iVar14 * 4) = 0xffffffff;
        dVar26 = 0.0;
        iVar14 = (**(code **)(*piVar19 + 0xe0))(param_2);
        *(float *)(*(int *)(iVar13 + 0x1c) + iVar14 * 4) = (float)dVar26;
      }
      else {
        iVar14 = (**(code **)(*piVar19 + 0xe0))(param_2);
        uVar12 = (ulonglong)*(uint *)(*(int *)(iVar13 + 8) + iVar14 * 4);
        iVar14 = (**(code **)(*piVar19 + 0xe0))(param_2);
        *(byte *)(*(int *)(iVar13 + 0x24) + iVar14) =
             (byte)((byte)(uVar12 - uVar8 >> 0x18) | (byte)(uVar8 - uVar12 >> 0x18)) >> 7;
        iVar14 = (**(code **)(*piVar19 + 0xe0))(param_2);
        *(int *)(*(int *)(iVar13 + 8) + iVar14 * 4) = (int)uVar8;
        BBPChangeTeleport::init(*(BBPChangeTeleport **)(iVar13 + 0xc),uVar8,1,param_2);
        if (dVar23 <= 0.0) {
          dVar26 = (double)DecleiningSlopeCurve::calculate((float)(dVar25 * 0.5));
          dVar26 = (double)(float)(dVar26 * 4.0);
          iVar14 = (**(code **)(*piVar19 + 0xe0))(param_2);
          *(float *)(*(int *)(iVar13 + 0x1c) + iVar14 * 4) = (float)dVar26;
        }
        else {
          dVar26 = (double)DecleiningSlopeCurve::calculate
                                     ((float)((double)(float)(dVar25 * 0.5) / dVar23));
          dVar26 = (double)(float)(dVar26 * 4.0);
          iVar14 = (**(code **)(*piVar19 + 0xe0))(param_2);
          *(float *)(*(int *)(iVar13 + 0x1c) + iVar14 * 4) = (float)dVar26;
        }
      }
    }
    else {
      iVar14 = (**(code **)(*piVar19 + 0xe0))(param_2);
      uVar12 = (ulonglong)*(uint *)(*(int *)(iVar13 + 8) + iVar14 * 4);
      iVar14 = (**(code **)(*piVar19 + 0xe0))(param_2);
      *(byte *)(*(int *)(iVar13 + 0x24) + iVar14) =
           (byte)((byte)(-1 - uVar12 >> 0x18) | (byte)(uVar12 + 1 >> 0x18)) >> 7;
      iVar14 = (**(code **)(*piVar19 + 0xe0))(param_2);
      *(undefined4 *)(*(int *)(iVar13 + 8) + iVar14 * 4) = 0xffffffff;
      BBPChangeTeleport::init(*(BBPChangeTeleport **)(iVar13 + 0xc),uVar8,0,param_2);
      dVar26 = 2.0;
      iVar14 = (**(code **)(*piVar19 + 0xe0))(param_2);
      *(float *)(*(int *)(iVar13 + 0x1c) + iVar14 * 4) = (float)dVar26;
    }
  }
  iVar14 = (**(code **)(*piVar19 + 0xe0))(param_2);
  local_84 = auStack_7c;
  dVar26 = (double)*(float *)(*(int *)(iVar13 + 0x1c) + iVar14 * 4);
  local_88 = local_78;
  std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
            (auStack_8c,a_Stack_80,&local_88,&local_84);
LAB_006c06cc:
  FUN_007a4508(dVar26);
  return;
}


