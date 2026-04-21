// Original: calculateVehicleMoveUrgency
// Cleaned: calculateVehicleMoveUrgency
// Address: 0x0858B380


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::calculateVehicleMoveUrgency(dice::bf::ai::Information*, int,
   int, bool, dice::bf::ai::Information*) */

longdouble
dice::bf::ai::(anonymous_namespace)::calculateVehicleMoveUrgency
          (Information *param_1,int param_2,int param_3,bool param_4,Information *param_5)

{
  bool bVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  AIObjectUnit *this;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar9;
  uint uVar10;
  Information *pIVar11;
  longdouble lVar12;
  int local_168;
  
  cVar3 = (**(code **)(**(int **)(param_1 + 0x20) + 0x6c))(*(int **)(param_1 + 0x20));
  piVar5 = informationManager;
  if (cVar3 == '\0') {
    iVar4 = (**(code **)(**(int **)(param_1 + 0x20) + 0x8c))(*(int **)(param_1 + 0x20));
    if (iVar4 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x8c))(*(int **)(param_1 + 0x20));
      uVar10 = (**(code **)(*piVar6 + 0x58))(piVar6,param_2);
    }
    if (((uVar10 & 0xffff) == 0) ||
       (iVar4 = *piVar5 + (uVar10 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar10 >> 0x10)) {
      pIVar11 = (Information *)0x0;
    }
    else {
      pIVar11 = *(Information **)(iVar4 + -8);
    }
    if ((*(uint *)(pIVar11 + 0x10) >> 2 & 1) != 0) {
      bVar1 = false;
      if ((pIVar11 != param_5) || (!param_4)) {
        bVar1 = true;
      }
      if (bVar1) {
        iVar4 = 0;
        if (pIVar11 != (Information *)0xffffffdc) {
          iVar4 = *(int *)(pIVar11 + 0x30);
        }
        piVar6 = *(int **)(*(int *)(iVar4 + 4) + 0x20);
        this = (AIObjectUnit *)(**(code **)(*piVar6 + 0x98))(piVar6,3,piVar5,piVar5);
        cVar3 = AIObjectUnit::isOccupied(this);
        if (cVar3 != '\0') {
          local_168 = 0;
          if (pIVar11 != (Information *)0xffffffdc) {
            local_168 = *(int *)(pIVar11 + 0x2c);
          }
          uVar8 = *(undefined4 *)(pIVar11 + 0x20);
          piVar5 = (int *)(**(code **)(*IBotManager::instance + 0x24))
                                    (IBotManager::instance,uVar8,param_1,param_1);
          piVar6 = (int *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance,param_2);
          uVar9 = extraout_ECX;
          if (piVar5 != (int *)0x0) {
            iVar7 = (**(code **)(*piVar6 + 0x7c))(piVar6,param_3,uVar8,uVar8);
            iVar4 = *piVar6;
            uVar8 = (**(code **)(*piVar5 + 0xe0))(piVar5);
            iVar4 = (**(code **)(iVar4 + 0x7c))(piVar6,uVar8);
            uVar9 = extraout_ECX_00;
            if (iVar7 != iVar4) {
              piVar5 = *(int **)(*(int *)(local_168 + 4) + 0x20);
              iVar4 = (**(code **)(*piVar5 + 0x98))(piVar5,2,local_168,local_168);
              fVar2 = _DAT_086856a0 * *(float *)(*(Information **)(iVar4 + 0x14) + 8);
              lVar12 = (longdouble)engineHeatInfluence(*(Information **)(iVar4 + 0x14));
              return lVar12 * (longdouble)fVar2;
            }
          }
          piVar5 = *(int **)(*(int *)(local_168 + 4) + 0x20);
          iVar4 = (**(code **)(*piVar5 + 0x98))(piVar5,2,uVar9,uVar9);
          fVar2 = _DAT_08674604 * *(float *)(*(Information **)(iVar4 + 0x14) + 8);
          lVar12 = (longdouble)engineHeatInfluence(*(Information **)(iVar4 + 0x14));
          return lVar12 * (longdouble)fVar2;
        }
      }
    }
  }
  else if ((*(uint *)(param_1 + 0x10) >> 2 & 1) != 0) {
    iVar4 = 0;
    if (param_1 != (Information *)0xffffffdc) {
      iVar4 = *(int *)(param_1 + 0x2c);
    }
    piVar5 = *(int **)(*(int *)(iVar4 + 4) + 0x20);
    iVar4 = (**(code **)(*piVar5 + 0x98))(piVar5,2);
    fVar2 = _DAT_08674604 * *(float *)(*(Information **)(iVar4 + 0x14) + 8);
    lVar12 = (longdouble)engineHeatInfluence(*(Information **)(iVar4 + 0x14));
    return lVar12 * (longdouble)fVar2;
  }
  return (longdouble)0;
}

