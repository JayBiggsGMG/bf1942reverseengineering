// Original: addPlugIn
// Cleaned: addPlugIn
// Address: 0x085DFCA0


/* dice::bf::ai::AIObjectReal::addPlugIn(dice::bf::ai::AIObjectPlugIn*) */

void __thiscall dice::bf::ai::AIObjectReal::addPlugIn(AIObjectReal *this,AIObjectPlugIn *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*(int *)param_1 + 8))(param_1);
  piVar1 = *(int **)(this + iVar2 * 4 + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(AIObjectPlugIn **)(this + iVar2 * 4 + 0x14) = param_1;
  return;
}

