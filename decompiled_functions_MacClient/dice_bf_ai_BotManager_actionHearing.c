/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::actionHearing
 * Entry: 007171c4
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::actionHearing(double const&) */

void __thiscall dice::bf::ai::BotManager::actionHearing(BotManager *this,double *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  int iVar9;
  uint *puVar10;
  ulonglong uVar7;
  ICompositeObject *pIVar11;
  int *piVar12;
  int iVar13;
  AIObjectArmament *this_00;
  int *piVar14;
  float *pfVar15;
  undefined8 uVar8;
  float *pfVar16;
  ulonglong uVar17;
  uint *puVar18;
  uint uVar19;
  ulonglong uVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  
  iVar9 = FUN_007a44c8(this);
  dVar21 = (double)(**(code **)(*IAITimer::instance + 0x10))();
  dVar21 = *param_1 + dVar21;
  puVar10 = (uint *)(**(code **)(*ref2::world::playerManager + 0x2c))();
  uVar1 = *puVar10;
  uVar19 = 0;
  puVar18 = (uint *)puVar10[2];
  if (uVar1 <= *(uint *)(iVar9 + 0xf8)) {
    *(undefined4 *)(iVar9 + 0xf8) = 0;
  }
  uVar7 = (ulonglong)*(uint *)(iVar9 + 0xf8);
  uVar17 = 0;
  if (uVar7 != 0) {
    if (8 < uVar7) {
      uVar20 = (uVar7 - 1 << 0x20) >> 0x23;
      uVar4 = uVar7 - 8 & 0xffffffff;
      while (uVar4 != 0) {
        uVar17 = uVar17 + 8;
        puVar18 = *(uint **)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(puVar18[1] + 4) +
                                                                         4) + 4) + 4) + 4) + 4) + 4)
        ;
        uVar20 = uVar20 - 1;
        uVar4 = uVar20;
      }
    }
    lVar5 = uVar7 - uVar17;
    if ((uVar17 & 0xffffffff) < uVar7) {
      do {
        puVar18 = (uint *)puVar18[1];
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
  }
  dVar26 = 0.0;
  dVar25 = 3.0;
  do {
    do {
      do {
        do {
          do {
            if (uVar1 <= uVar19) goto LAB_007175b8;
            if (puVar18 == puVar10 + 1) {
              puVar18 = (uint *)puVar10[2];
              *(undefined4 *)(iVar9 + 0xf8) = 0;
            }
            uVar19 = uVar19 + 1;
            piVar12 = (int *)puVar18[2];
            *(int *)(iVar9 + 0xf8) = *(int *)(iVar9 + 0xf8) + 1;
            puVar18 = (uint *)puVar18[1];
          } while ((((piVar12 == (int *)0x0) ||
                    (pIVar11 = (ICompositeObject *)(**(code **)(*piVar12 + 0x3c))(),
                    pIVar11 == (ICompositeObject *)0x0)) ||
                   (piVar12 = (int *)ref2::world::getRootParent(pIVar11), piVar12 == (int *)0x0)) ||
                  (piVar12 = (int *)(**(code **)(*piVar12 + 0x20))
                                              (piVar12,&DAT_00986f71,&DAT_00986f71),
                  piVar12 == (int *)0x0));
          iVar13 = (**(code **)(*piVar12 + 0x28))();
        } while (iVar13 == 0);
        this_00 = (AIObjectArmament *)(**(code **)(*piVar12 + 0x98))(piVar12,4);
        uVar17 = (**(code **)(*piVar12 + 0x98))(piVar12,2);
      } while ((uVar17 == 0) && (this_00 == (AIObjectArmament *)0x0));
      iVar13 = (**(code **)(*piVar12 + 0x28))(piVar12);
      dVar24 = 0.0;
      if ((this_00 != (AIObjectArmament *)0x0) &&
         (piVar14 = (int *)AIObjectArmament::getLastFiredWeapon(this_00),
         piVar3 = IAITimer::instance, piVar14 != (int *)0x0)) {
        dVar22 = (double)(**(code **)(*piVar14 + 0x6c))();
        dVar23 = (double)(**(code **)(*piVar3 + 8))(piVar3);
        if ((double)(float)(dVar23 - dVar22) < dVar25) {
          dVar24 = (double)*(float *)(piVar14[3] + 0x24);
        }
      }
      dVar22 = 0.0;
      if ((uVar17 & 0xffffffff) != 0) {
        dVar22 = (double)AIObjectMobile::getSoundSphereRadius((AIObjectMobile *)uVar17);
      }
      if (dVar22 < dVar24) {
        dVar22 = dVar24;
      }
      dVar24 = (double)(float)(dVar22 * dVar22);
    } while (dVar26 == dVar24);
    pfVar15 = (float *)(**(code **)(*piVar12 + 0x1c))(piVar12);
    for (iVar2 = *(int *)(iVar9 + 0x44); iVar2 != iVar9 + 0x40; iVar2 = *(int *)(iVar2 + 4)) {
      piVar3 = (int *)**(undefined4 **)(*(int *)(iVar9 + 0x30) + *(int *)(iVar2 + 8) * 4);
      uVar8 = (**(code **)(*piVar3 + 0xd8))(piVar3);
      if ((int)uVar8 != iVar13) {
        uVar17 = (**(code **)(*piVar3 + 0xd0))(piVar3);
        if (((uVar17 & 0xffff) == 0) ||
           (piVar14 = (int *)(*informationManager + (int)(((uVar17 & 0xffff) - 1 & 0xffffffff) << 3)
                             ), (uVar17 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar14 + 1))) {
          iVar6 = 0;
        }
        else {
          iVar6 = *piVar14;
        }
        pfVar16 = (float *)(**(code **)(**(int **)(iVar6 + 0x20) + 0x1c))();
        if ((double)((pfVar16[2] - pfVar15[2]) * (pfVar16[2] - pfVar15[2]) +
                    (*pfVar16 - *pfVar15) * (*pfVar16 - *pfVar15) +
                    (pfVar16[1] - pfVar15[1]) * (pfVar16[1] - pfVar15[1])) <= dVar24) {
          uVar8 = (**(code **)(*piVar12 + 0x58))(piVar12,uVar8);
          (**(code **)(*piVar3 + 0x154))(piVar3,uVar8);
        }
      }
    }
    dVar24 = (double)(**(code **)(*IAITimer::instance + 0x10))();
  } while (dVar24 <= dVar21);
LAB_007175b8:
  FUN_007a4514();
  return;
}


