// Original: getGoalPoint
// Cleaned: getGoalPoint
// Address: 0x0853C2E0


/* dice::bf::ai::WPAltitudeCloseTo::getGoalPoint(dice::ref2::Pos3&) */

bool __thiscall dice::bf::ai::WPAltitudeCloseTo::getGoalPoint(WPAltitudeCloseTo *this,Pos3 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  
  uVar3 = *(uint *)(this + 8) & 0xffff;
  if ((uVar3 == 0) ||
     (iVar1 = *informationManager + uVar3 * 8,
     (uint)*(ushort *)(iVar1 + -2) != *(uint *)(this + 8) >> 0x10)) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = *(int **)(iVar1 + -8);
  }
  if (piVar4 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*piVar4 + 0x1c))(piVar4);
    *(undefined4 *)param_1 = *puVar2;
    *(undefined4 *)(param_1 + 4) = puVar2[1];
    *(undefined4 *)(param_1 + 8) = puVar2[2];
  }
  return piVar4 != (int *)0x0;
}

