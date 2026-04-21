// Original: actionHearing
// Cleaned: actionHearing
// Address: 0x084A1B60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotManager::actionHearing(double const&) */

void __thiscall dice::bf::ai::BotManager::actionHearing(BotManager *this,double *param_1)

{
  float fVar1;
  double dVar2;
  undefined4 *puVar3;
  float fVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  ICompositeObject *pIVar8;
  int *piVar9;
  int iVar10;
  AIObjectArmament *this_00;
  AIObjectMobile *this_01;
  int *piVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  undefined4 uVar16;
  undefined4 extraout_ECX;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  ushort uVar20;
  longdouble lVar21;
  longdouble lVar22;
  longdouble lVar23;
  float local_78;
  uint local_64;
  int *local_2c;
  
  lVar21 = (longdouble)(**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance);
  dVar2 = *param_1;
  piVar6 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
  puVar19 = *(undefined4 **)*piVar6;
  local_64 = 0;
  for (puVar3 = puVar19; puVar3 != (undefined4 *)*piVar6; puVar3 = (undefined4 *)*puVar3) {
    local_64 = local_64 + 1;
  }
  uVar17 = *(uint *)(this + 200);
  uVar18 = 0;
  if (local_64 <= uVar17) {
    *(undefined4 *)(this + 200) = 0;
    uVar17 = 0;
  }
  uVar7 = 0;
  if (uVar17 != 0) {
    do {
      uVar7 = uVar7 + 1;
      puVar19 = (undefined4 *)*puVar19;
    } while (uVar7 < uVar17);
  }
  if (local_64 != 0) {
    do {
      if (puVar19 == (undefined4 *)*piVar6) {
        puVar19 = *(undefined4 **)*piVar6;
        *(undefined4 *)(this + 200) = 0;
      }
      piVar9 = (int *)puVar19[2];
      uVar18 = uVar18 + 1;
      *(int *)(this + 200) = *(int *)(this + 200) + 1;
      puVar19 = (undefined4 *)*puVar19;
      if ((((piVar9 != (int *)0x0) &&
           (pIVar8 = (ICompositeObject *)(**(code **)(*piVar9 + 0x3c))(piVar9),
           pIVar8 != (ICompositeObject *)0x0)) &&
          (piVar9 = (int *)ref2::world::getRootParent(pIVar8), piVar9 != (int *)0x0)) &&
         ((piVar9 = (int *)(**(code **)(*piVar9 + 0x28))(piVar9,IID_IAIObject,IID_IAIObject,piVar9),
          piVar9 != (int *)0x0 && (iVar10 = (**(code **)(*piVar9 + 0x28))(piVar9), iVar10 != 0)))) {
        this_00 = (AIObjectArmament *)
                  (**(code **)(*piVar9 + 0x98))(piVar9,4,extraout_ECX,extraout_ECX);
        this_01 = (AIObjectMobile *)(**(code **)(*piVar9 + 0x98))(piVar9,2);
        if ((this_01 != (AIObjectMobile *)0x0) || (this_00 != (AIObjectArmament *)0x0)) {
          iVar10 = (**(code **)(*piVar9 + 0x28))(piVar9);
          local_78 = 0.0;
          if ((this_00 != (AIObjectArmament *)0x0) &&
             (piVar11 = (int *)AIObjectArmament::getLastFiredWeapon(this_00), piVar11 != (int *)0x0)
             ) {
            lVar22 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
            lVar23 = (longdouble)(**(code **)(*piVar11 + 0x6c))(piVar11);
            if ((longdouble)(float)lVar22 - lVar23 < (longdouble)_DAT_08674bc8) {
              local_78 = *(float *)(piVar11[3] + 0x24);
            }
          }
          lVar22 = (longdouble)0;
          if (this_01 != (AIObjectMobile *)0x0) {
            lVar22 = (longdouble)AIObjectMobile::getSoundSphereRadius(this_01);
          }
          if (lVar22 < (longdouble)local_78) {
            lVar22 = (longdouble)local_78;
          }
          lVar22 = lVar22 * lVar22;
          lVar23 = (longdouble)0;
          fVar1 = (float)lVar22;
          if ((byte)(lVar22 < lVar23 |
                     (byte)((ushort)((ushort)(NAN(lVar22) || NAN(lVar23)) << 10) >> 8) |
                    (byte)((ushort)((ushort)(lVar22 == lVar23) << 0xe) >> 8)) != 0x40) {
            pfVar12 = (float *)(**(code **)(*piVar9 + 0x1c))(piVar9);
            local_2c = (int *)**(int **)(this + 0x2c);
            if (local_2c != *(int **)(this + 0x2c)) {
              do {
                piVar11 = (int *)**(undefined4 **)(local_2c[2] * 4 + *(int *)(this + 0x20));
                iVar13 = (**(code **)(*piVar11 + 0xd8))(piVar11);
                piVar5 = informationManager;
                if (iVar13 != iVar10) {
                  uVar17 = (**(code **)(*piVar11 + 0xd0))(piVar11);
                  if (((uVar17 & 0xffff) == 0) ||
                     (iVar14 = *piVar5 + (uVar17 & 0xffff) * 8,
                     (uint)*(ushort *)(iVar14 + -2) != uVar17 >> 0x10)) {
                    iVar14 = 0;
                  }
                  else {
                    iVar14 = *(int *)(iVar14 + -8);
                  }
                  pfVar15 = (float *)(**(code **)(**(int **)(iVar14 + 0x20) + 0x1c))
                                               (*(int **)(iVar14 + 0x20));
                  fVar4 = (pfVar15[2] - pfVar12[2]) * (pfVar15[2] - pfVar12[2]) +
                          (*pfVar15 - *pfVar12) * (*pfVar15 - *pfVar12) +
                          (pfVar15[1] - pfVar12[1]) * (pfVar15[1] - pfVar12[1]);
                  uVar20 = (ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10 |
                           (ushort)(fVar4 == fVar1) << 0xe;
                  if ((char)(uVar20 >> 8) != '\0') {
                    iVar14 = *piVar11;
                    uVar16 = (**(code **)(*piVar9 + 0x58))(piVar9,iVar13,uVar20,uVar20);
                    (**(code **)(iVar14 + 0x154))(piVar11,uVar16);
                  }
                }
                local_2c = (int *)*local_2c;
              } while (local_2c != (int *)*(int *)(this + 0x2c));
            }
            lVar22 = (longdouble)(**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance);
            if ((longdouble)(double)(lVar21 + (longdouble)dVar2) < lVar22) {
              return;
            }
          }
        }
      }
    } while (uVar18 < local_64);
  }
  return;
}

