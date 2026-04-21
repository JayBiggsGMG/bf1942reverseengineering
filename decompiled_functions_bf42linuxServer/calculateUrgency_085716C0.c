// Original: calculateUrgency
// Cleaned: calculateUrgency
// Address: 0x085716C0


/* dice::bf::ai::BBFireArtilleryDriver::calculateUrgency(dice::bf::ai::Bot*, bool, float) */

longdouble __thiscall
dice::bf::ai::BBFireArtilleryDriver::calculateUrgency
          (BBFireArtilleryDriver *this,Bot *param_1,bool param_2,float param_3)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  AIObjectUnit *this_00;
  IPIMobile *pIVar8;
  int iVar9;
  undefined4 extraout_EDX;
  Information *pIVar10;
  int iVar11;
  longdouble lVar12;
  undefined4 uVar13;
  undefined1 local_160 [336];
  
  piVar6 = informationManager;
  uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  piVar1 = informationManager;
  if (((uVar4 & 0xffff) == 0) ||
     (iVar11 = *piVar6 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar11 + -2) != uVar4 >> 0x10)) {
    iVar11 = 0;
  }
  else {
    iVar11 = *(int *)(iVar11 + -8);
  }
  uVar5 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
  piVar6 = (int *)(**(code **)(**(int **)(iVar11 + 0x20) + 0x80))
                            (*(undefined4 *)(iVar11 + 0x20),local_160);
  if (piVar6 == (int *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = (**(code **)(*piVar6 + 0x58))(piVar6,uVar5,piVar6,piVar6);
  }
  iVar9 = *piVar1;
  if (((uVar4 & 0xffff) == 0) ||
     (iVar9 = iVar9 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar9 + -2) != uVar4 >> 0x10)) {
    pIVar10 = (Information *)0x0;
  }
  else {
    pIVar10 = *(Information **)(iVar9 + -8);
  }
  iVar7 = 0;
  if (pIVar10 != (Information *)0xffffffdc) {
    iVar7 = *(int *)(pIVar10 + 0x30);
  }
  piVar6 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
  this_00 = (AIObjectUnit *)(**(code **)(*piVar6 + 0x98))(piVar6,3,iVar9,iVar9);
  cVar2 = AIObjectUnit::isOccupied(this_00);
  if (cVar2 == '\0') {
    iVar11 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined1 *)(iVar11 + *(int *)(this + 0x1c)) = 0;
    lVar12 = (longdouble)
             (**(code **)(**(int **)(this + 0x28) + 0x28))
                       (*(undefined4 *)(this + 0x28),param_1,param_2,param_3);
    iVar11 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(float *)(*(int *)(this + 0x14) + iVar11 * 4) = (float)lVar12;
  }
  else {
    pIVar8 = (IPIMobile *)0x0;
    if (iVar11 != -0x24) {
      pIVar8 = *(IPIMobile **)(iVar11 + 0x2c);
    }
    uVar5 = extraout_EDX;
    uVar13 = extraout_EDX;
    lVar12 = (longdouble)
             BBFireLargeBore::calculateUrgency
                       (*(BBFireLargeBore **)(this + 0x2c),param_1,param_2,param_3,pIVar10,pIVar8);
    iVar11 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pIVar8,uVar5,uVar13);
    *(float *)(*(int *)(this + 0x14) + iVar11 * 4) = (float)lVar12;
    uVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x14))(*(undefined4 *)(this + 0x2c),param_1);
    iVar11 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    *(undefined1 *)(iVar11 + *(int *)(this + 0x1c)) = uVar3;
  }
  iVar11 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  return (longdouble)*(float *)(*(int *)(this + 0x14) + iVar11 * 4);
}

