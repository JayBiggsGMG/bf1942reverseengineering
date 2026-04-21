// Original: calculateVehicleUrgency
// Cleaned: calculateVehicleUrgency
// Address: 0x0858AB80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::calculateVehicleUrgency(dice::bf::ai::Bot*, dice::bf::ai::Information*, float
   const*, float const*, bool, dice::bf::ai::Information*, float, float, int) */

longdouble
dice::bf::ai::calculateVehicleUrgency
          (Bot *param_1,Information *param_2,float *param_3,float *param_4,bool param_5,
          Information *param_6,float param_7,float param_8,int param_9)

{
  int *piVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  AIObjectUnit *pAVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  Information *pIVar9;
  uint uVar10;
  longdouble lVar11;
  longdouble lVar12;
  longdouble lVar13;
  int local_168;
  int *local_164;
  float local_160;
  
  local_164 = (int *)0x0;
  if (param_2 != (Information *)0xffffffdc) {
    local_164 = *(int **)(param_2 + 0x24);
  }
  local_168 = 0;
  if (param_2 != (Information *)0xffffffdc) {
    local_168 = *(int *)(param_2 + 0x30);
  }
  if (param_5) {
    piVar1 = *(int **)(*(int *)(local_168 + 4) + 0x20);
    pAVar5 = (AIObjectUnit *)(**(code **)(*piVar1 + 0x98))(piVar1,3);
    cVar4 = AIObjectUnit::isOccupied(pAVar5);
    if (cVar4 != '\0') {
      piVar1 = *(int **)(*(int *)(local_168 + 4) + 0x20);
      pAVar5 = (AIObjectUnit *)(**(code **)(*piVar1 + 0x98))(piVar1,3,local_168,local_168);
      iVar7 = AIObjectUnit::getTeamLock(pAVar5);
      bVar3 = false;
      if ((iVar7 != 0) && (iVar7 != param_9)) {
        bVar3 = true;
      }
      if (!bVar3) goto LAB_0858ac08;
    }
  }
  uVar6 = (anonymous_namespace)::airOverheatBail(param_2,param_9);
  if ((char)uVar6 == '\0') {
    uVar10 = (uint)param_5;
    fVar2 = param_7 + _DAT_086b4074;
    uVar8 = uVar10;
    pIVar9 = param_6;
    lVar11 = (longdouble)
             (anonymous_namespace)::calculateFireStrength
                       (param_1,param_2,param_9,param_3,param_4,param_5,param_6);
    iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar10,uVar10);
    lVar12 = (longdouble)
             (anonymous_namespace)::calculateVehicleMoveUrgency
                       (param_2,param_9,iVar7,SUB41(uVar10,0),param_6);
    lVar13 = (longdouble)(**(code **)(*local_164 + 0x14))(local_164,uVar8,pIVar9,uVar6);
    lVar13 = (longdouble)SCurve::calculate((float)lVar13);
    local_160 = (float)(lVar13 * (longdouble)
                                 ((float)(lVar11 * (longdouble)fVar2) +
                                 (float)(lVar12 * (longdouble)param_8)) +
                       (longdouble)*(float *)(param_2 + 0x14));
    lVar11 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
    lVar12 = (longdouble)(**(code **)(*(int *)param_1 + 400))(param_1);
    piVar1 = informationManager;
    lVar12 = (longdouble)(float)lVar11 - lVar12;
    if ((longdouble)_DAT_086644b0 <= lVar12) {
      (**(code **)(*(int *)param_1 + 0x184))(param_1);
    }
    else {
      uVar8 = (**(code **)(*(int *)param_1 + 0x18c))(param_1);
      if (((uVar8 & 0xffff) == 0) ||
         (iVar7 = *piVar1 + (uVar8 & 0xffff) * 8, (uint)*(ushort *)(iVar7 + -2) != uVar8 >> 0x10)) {
        pIVar9 = (Information *)0x0;
      }
      else {
        pIVar9 = *(Information **)(iVar7 + -8);
      }
      if (pIVar9 == param_2) {
        local_160 = (float)lVar12 * _DAT_086b6c84 * local_160;
      }
    }
    iVar7 = (**(code **)(*(int *)param_2 + 0x30))(param_2);
    if (iVar7 == param_9) {
      piVar1 = *(int **)(*(int *)(local_168 + 4) + 0x20);
      iVar7 = (**(code **)(*piVar1 + 0x98))(piVar1,3,local_168,local_168);
      fVar2 = (float)lVar11 - *(float *)(iVar7 + 0x14);
      if (fVar2 < _DAT_086644b0) {
        local_160 = fVar2 * _DAT_086b6c84 * local_160;
      }
    }
    return (longdouble)local_160;
  }
LAB_0858ac08:
  return (longdouble)0;
}

