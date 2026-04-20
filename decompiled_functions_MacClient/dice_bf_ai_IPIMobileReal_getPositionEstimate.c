/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIMobileReal::getPositionEstimate
 * Entry: 0066a878
 * Naming: semantic
 */


/* dice::bf::ai::IPIMobileReal::getPositionEstimate(dice::ref2::Pos3&) */

void __thiscall dice::bf::ai::IPIMobileReal::getPositionEstimate(IPIMobileReal *this,Pos3 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(**(code **)(**(int **)(this + 4) + 0x1c))();
  uVar1 = puVar2[1];
  *(undefined4 *)param_1 = *puVar2;
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 8) = puVar2[2];
  return;
}


