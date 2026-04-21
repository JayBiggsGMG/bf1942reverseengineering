// Original: calculateVehicleFireUrgency
// Cleaned: calculateVehicleFireUrgency
// Address: 0x0858AEF0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::calculateVehicleFireUrgency(dice::bf::ai::Bot*,
   dice::bf::ai::Information*, float const*, float const*, int, bool, dice::bf::ai::Information*,
   int) */

longdouble
dice::bf::ai::(anonymous_namespace)::calculateVehicleFireUrgency
          (Bot *param_1,Information *param_2,float *param_3,float *param_4,int param_5,bool param_6,
          Information *param_7,int param_8)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  Information *pIVar10;
  AIObjectUnit *pAVar11;
  Information *pIVar12;
  float fVar13;
  AIPlayer *this;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  undefined4 uVar14;
  undefined4 extraout_ECX_01;
  int *piVar15;
  int iVar16;
  int iVar17;
  longdouble lVar18;
  longdouble lVar19;
  longdouble lVar20;
  float local_264;
  int local_25c;
  undefined1 local_250 [324];
  float afStack_10c [63];
  
  iVar17 = 0;
  iVar4 = (**(code **)(*IAISettings::instance + 0x30))(IAISettings::instance);
  if (param_2 != (Information *)0xffffffdc) {
    iVar17 = *(int *)(param_2 + 0x30);
  }
  piVar15 = (int *)0x0;
  if (param_2 != (Information *)0xffffffdc) {
    piVar15 = *(int **)(param_2 + 0x24);
  }
  iVar5 = (**(code **)(*piVar15 + 0x40))(piVar15);
  piVar15 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
  iVar6 = (**(code **)(*piVar15 + 0x98))(piVar15,3);
  cVar1 = *(char *)(*(int *)(iVar6 + 8) + 0x16);
  local_25c = 0;
  if (cVar1 != '\0') {
    this = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
    piVar15 = (int *)AIPlayer::getSoldier(this);
    uVar8 = (**(code **)(*piVar15 + 0x58))(piVar15,param_8);
    if (((uVar8 & 0xffff) == 0) ||
       (iVar6 = *informationManager + (uVar8 & 0xffff) * 8,
       (uint)*(ushort *)(iVar6 + -2) != uVar8 >> 0x10)) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar6 + -8);
    }
    piVar15 = (int *)0x0;
    if (iVar6 != -0x24) {
      piVar15 = *(int **)(iVar6 + 0x24);
    }
    local_25c = (**(code **)(*piVar15 + 0x40))(piVar15);
  }
  bVar2 = false;
  if ((param_2 != param_7) || (!param_6)) {
    bVar2 = true;
  }
  iVar6 = 0;
  if (0 < iVar4) {
    do {
      if (bVar2) {
        fVar13 = *(float *)(*(int *)(iVar17 + 8) + iVar6 * 4);
      }
      else {
        fVar13 = 0.0;
      }
      afStack_10c[iVar6] = fVar13;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  cVar3 = (**(code **)(**(int **)(param_2 + 0x20) + 0x6c))(*(int **)(param_2 + 0x20));
  piVar15 = informationManager;
  if (cVar3 == '\0') {
    iVar17 = (**(code **)(**(int **)(param_2 + 0x20) + 0x8c))(*(int **)(param_2 + 0x20));
    if (iVar17 == 0) {
      uVar8 = 0xffffffff;
    }
    else {
      piVar7 = (int *)(**(code **)(**(int **)(param_2 + 0x20) + 0x8c))(*(int **)(param_2 + 0x20));
      uVar8 = (**(code **)(*piVar7 + 0x58))(piVar7,param_8);
    }
    fVar13 = _DAT_08679270;
    uVar9 = uVar8 & 0xffff;
    if (uVar9 == 0) {
LAB_0858b239:
      pIVar12 = (Information *)0x0;
    }
    else {
      uVar8 = uVar8 >> 0x10;
      iVar17 = *piVar15 + uVar9 * 8;
      if (*(ushort *)(iVar17 + -2) != uVar8) goto LAB_0858b239;
      pIVar12 = *(Information **)(iVar17 + -8);
    }
    iVar17 = 0;
    if (pIVar12 != (Information *)0xffffffdc) {
      iVar17 = *(int *)(pIVar12 + 0x30);
    }
    uVar14 = 0;
    local_264 = _DAT_08679270;
    if ((param_2 != pIVar12) || (!param_6)) {
      uVar14 = 1;
    }
    if ((char)uVar14 != '\0') {
      piVar15 = *(int **)(*(int *)(iVar17 + 4) + 0x20);
      pAVar11 = (AIObjectUnit *)(**(code **)(*piVar15 + 0x98))(piVar15,3,uVar8,uVar8);
      cVar3 = AIObjectUnit::isOccupied(pAVar11);
      uVar14 = extraout_ECX_01;
      if ((cVar3 != '\0') && (iVar6 = 0, 0 < iVar4)) {
        do {
          afStack_10c[iVar6] =
               fVar13 * *(float *)(*(int *)(iVar17 + 8) + iVar6 * 4) + afStack_10c[iVar6];
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar4);
      }
    }
  }
  else {
    uVar14 = extraout_ECX;
    pIVar12 = param_2;
    local_264 = _DAT_086859c8;
    if ((*(uint *)(param_2 + 0x10) >> 4 & 1) != 0) {
      local_264 = _DAT_08679270;
    }
  }
  piVar15 = informationManager;
  piVar7 = (int *)(**(code **)(**(int **)(pIVar12 + 0x20) + 0x80))
                            (*(undefined4 *)(pIVar12 + 0x20),local_250,uVar14,uVar14);
  if (piVar7 == (int *)0x0) {
    uVar8 = 0xffffffff;
  }
  else {
    uVar8 = (**(code **)(*piVar7 + 0x58))(piVar7,param_8,piVar7,piVar7);
  }
  iVar17 = *piVar15;
  uVar9 = uVar8 & 0xffff;
  if (uVar9 != 0) {
    uVar8 = uVar8 >> 0x10;
    iVar17 = iVar17 + uVar9 * 8;
    if (*(ushort *)(iVar17 + -2) == uVar8) {
      pIVar10 = *(Information **)(iVar17 + -8);
      goto joined_r0x0858b048;
    }
  }
  pIVar10 = (Information *)0x0;
joined_r0x0858b048:
  do {
    if (pIVar10 == (Information *)0x0) {
      lVar19 = (longdouble)0;
      iVar17 = 0;
      lVar18 = lVar19;
      lVar20 = lVar19;
      if (0 < iVar4) {
        do {
          lVar18 = lVar20;
          if ((lVar19 < (longdouble)param_4[iVar17]) &&
             (lVar18 = (longdouble)afStack_10c[iVar17] * (longdouble)afStack_10c[iVar17],
             lVar18 <= lVar20)) {
            lVar18 = lVar20;
          }
          iVar17 = iVar17 + 1;
          lVar20 = lVar18;
        } while (iVar17 < iVar4);
      }
      if (cVar1 == '\0') {
        lVar19 = (longdouble)param_3[iVar5];
      }
      else {
        lVar19 = (longdouble)param_3[local_25c];
        if (lVar19 <= (longdouble)param_3[iVar5]) {
          lVar19 = (longdouble)param_3[iVar5];
        }
      }
      return lVar18 - lVar19;
    }
    if (pIVar10 != param_2) {
      iVar6 = 0;
      if (pIVar10 != (Information *)0xffffffdc) {
        iVar6 = *(int *)(pIVar10 + 0x30);
      }
      iVar17 = 0;
      if ((param_2 != pIVar10) || (!param_6)) {
        iVar17 = 1;
      }
      if ((char)iVar17 != '\0') {
        piVar15 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
        pAVar11 = (AIObjectUnit *)(**(code **)(*piVar15 + 0x98))(piVar15,3,uVar8,uVar8);
        cVar3 = AIObjectUnit::isOccupied(pAVar11);
        iVar17 = extraout_ECX_00;
        if ((cVar3 != '\0') && (iVar16 = 0, 0 < iVar4)) {
          do {
            afStack_10c[iVar16] =
                 local_264 * *(float *)(*(int *)(iVar6 + 8) + iVar16 * 4) + afStack_10c[iVar16];
            iVar16 = iVar16 + 1;
          } while (iVar16 < iVar4);
        }
      }
    }
    piVar15 = informationManager;
    piVar7 = (int *)(**(code **)(**(int **)(pIVar12 + 0x20) + 0x78))
                              (*(undefined4 *)(pIVar12 + 0x20),local_250,iVar17,iVar17);
    if (piVar7 == (int *)0x0) {
      uVar8 = 0xffffffff;
    }
    else {
      uVar8 = (**(code **)(*piVar7 + 0x58))(piVar7,param_8,piVar7,piVar7);
    }
    iVar17 = *piVar15;
    uVar9 = uVar8 & 0xffff;
    if (uVar9 != 0) {
      uVar8 = uVar8 >> 0x10;
      iVar17 = iVar17 + uVar9 * 8;
      if (*(ushort *)(iVar17 + -2) == uVar8) {
        pIVar10 = *(Information **)(iVar17 + -8);
        goto joined_r0x0858b048;
      }
    }
    pIVar10 = (Information *)0x0;
  } while( true );
}

