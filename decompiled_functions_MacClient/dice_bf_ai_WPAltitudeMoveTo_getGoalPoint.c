/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPAltitudeMoveTo::getGoalPoint
 * Entry: 007079b0
 * Naming: semantic
 */


/* dice::bf::ai::WPAltitudeMoveTo::getGoalPoint(dice::ref2::Pos3&) */

undefined8 __thiscall
dice::bf::ai::WPAltitudeMoveTo::getGoalPoint(WPAltitudeMoveTo *this,Pos3 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) != 0) {
    iVar1 = *(int *)(this + 0x24);
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(param_1 + 4) = uVar2;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 0x10);
    return 1;
  }
  return 0;
}


