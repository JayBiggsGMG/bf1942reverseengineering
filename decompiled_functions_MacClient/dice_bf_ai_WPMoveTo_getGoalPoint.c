/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPMoveTo::getGoalPoint
 * Entry: 00708b9c
 * Naming: semantic
 */


/* dice::bf::ai::WPMoveTo::getGoalPoint(dice::ref2::Pos3&) */

undefined8 __thiscall dice::bf::ai::WPMoveTo::getGoalPoint(WPMoveTo *this,Pos3 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x10) == 0) {
    return 0;
  }
  iVar1 = *(int *)(this + 0x18);
  uVar2 = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)(param_1 + 4) = uVar2;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 0x10);
  return 1;
}


