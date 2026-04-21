/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPAltitudePatrol::getGoalPoint
 * Entry: 00707e0c
 * Naming: semantic
 */


/* dice::bf::ai::WPAltitudePatrol::getGoalPoint(dice::ref2::Pos3&) */

undefined8 __thiscall
dice::bf::ai::WPAltitudePatrol::getGoalPoint(WPAltitudePatrol *this,Pos3 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(this + 0x20);
  uVar2 = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)(param_1 + 4) = uVar2;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 0x10);
  return 1;
}


