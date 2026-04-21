/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::calculateVehicleUrgency
 * Entry: 006daf74
 * Naming: semantic
 */


/* dice::bf::ai::calculateVehicleUrgency(dice::bf::ai::Bot*, dice::bf::ai::Information*, float
   const*, float const*, __bool8, dice::bf::ai::Information*, float, float, int) */

double dice::bf::ai::calculateVehicleUrgency
                 (double param_1_00,double param_2,int *param_1,ulonglong param_4,undefined8 param_5
                 ,undefined8 param_6,char param_7,undefined8 param_8)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  bool bVar5;
  uint uVar6;
  AIObjectUnit *pAVar9;
  char cVar12;
  int iVar10;
  undefined8 uVar7;
  ulonglong uVar8;
  int iVar11;
  int *piVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  int in_stack_00000038;
  
  piVar3 = (int *)param_4;
  if (param_4 == 0xffffffffffffffdc) {
    piVar13 = (int *)0x0;
    iVar11 = 0;
  }
  else {
    piVar13 = (int *)piVar3[9];
    iVar11 = piVar3[0xc];
  }
  if (param_7 != '\0') {
    piVar2 = *(int **)(*(int *)(iVar11 + 4) + 0x20);
    pAVar9 = (AIObjectUnit *)(**(code **)(*piVar2 + 0x98))(piVar2,3);
    cVar12 = AIObjectUnit::isOccupied(pAVar9);
    if (cVar12 != '\0') {
      piVar2 = *(int **)(*(int *)(iVar11 + 4) + 0x20);
      pAVar9 = (AIObjectUnit *)(**(code **)(*piVar2 + 0x98))(piVar2,3);
      iVar10 = AIObjectUnit::getTeamLock(pAVar9);
      bVar5 = false;
      if ((iVar10 != 0) && (iVar10 != in_stack_00000038)) {
        bVar5 = true;
      }
      if (!bVar5) {
        return 0.0;
      }
    }
  }
  cVar12 = FUN_006dcab8(param_4,in_stack_00000038);
  if (cVar12 == '\0') {
    dVar15 = (double)FUN_006db570(param_1,param_4,in_stack_00000038,param_5,param_6,param_7,param_8)
    ;
    dVar16 = (double)(float)((double)(float)(param_1_00 + 0.15000000596046448) * dVar15);
    uVar7 = (**(code **)(*param_1 + 0xe0))(param_1);
    dVar15 = (double)FUN_006db258(param_4,in_stack_00000038,uVar7,param_7,param_8);
    dVar16 = (double)(float)(dVar16 + (double)(float)(param_2 * dVar15));
    dVar15 = (double)(**(code **)(*piVar13 + 0x14))(piVar13);
    dVar15 = (double)SCurve::calculate((float)dVar15);
    dVar14 = (double)((float)(dVar16 * dVar15) + (float)piVar3[5]);
    dVar15 = (double)(**(code **)(*IAITimer::instance + 8))();
    dVar16 = (double)(**(code **)(*param_1 + 400))(param_1);
    dVar16 = (double)(float)(dVar15 - dVar16);
    if (15.0 <= dVar16) {
      (**(code **)(*param_1 + 0x184))(param_1);
    }
    else {
      uVar8 = (**(code **)(*param_1 + 0x18c))(param_1);
      if (((uVar8 & 0xffff) == 0) ||
         (puVar4 = (uint *)(*informationManager + (int)(((uVar8 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar8 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar4 + 1))) {
        uVar6 = 0;
      }
      else {
        uVar6 = *puVar4;
      }
      if ((ulonglong)uVar6 == (param_4 & 0xffffffff)) {
        dVar14 = (double)(float)(dVar14 * (double)(float)(dVar16 * 0.0666700005531311));
      }
    }
    iVar10 = (**(code **)(*piVar3 + 0x30))(param_4);
    if (in_stack_00000038 == iVar10) {
      piVar3 = *(int **)(*(int *)(iVar11 + 4) + 0x20);
      iVar11 = (**(code **)(*piVar3 + 0x98))(piVar3,3);
      fVar1 = (float)(dVar15 - (double)*(float *)(iVar11 + 0x14));
      if (fVar1 < 15.0) {
        dVar14 = (double)(float)(dVar14 * (double)(fVar1 * 0.06667));
      }
    }
  }
  else {
    dVar14 = 0.0;
  }
  return dVar14;
}


