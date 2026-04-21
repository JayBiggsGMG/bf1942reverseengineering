// Original: getPositionEstimate
// Cleaned: getPositionEstimate
// Address: 0x085F14A0


/* dice::bf::ai::IPIMobileDummy::getPositionEstimate(dice::ref2::Pos3&) */

void __thiscall
dice::bf::ai::IPIMobileDummy::getPositionEstimate(IPIMobileDummy *this,Pos3 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(**(int **)(this + 4) + 0x1c))(*(int **)(this + 4));
  *(undefined4 *)param_1 = *puVar1;
  *(undefined4 *)(param_1 + 4) = puVar1[1];
  *(undefined4 *)(param_1 + 8) = puVar1[2];
  return;
}

