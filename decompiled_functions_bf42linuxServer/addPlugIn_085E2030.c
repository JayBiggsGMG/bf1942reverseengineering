// Original: addPlugIn
// Cleaned: addPlugIn
// Address: 0x085E2030


/* dice::bf::ai::AIObjectShared::addPlugIn(dice::bf::ai::AIObjectPlugIn*) */

void __thiscall
dice::bf::ai::AIObjectShared::addPlugIn(AIObjectShared *this,AIObjectPlugIn *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*(int *)param_1 + 8))(param_1);
  piVar1 = *(int **)(this + iVar2 * 4 + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(AIObjectPlugIn **)(this + iVar2 * 4 + 0x14) = param_1;
  (**(code **)(*(int *)this + 0x60))(this);
  return;
}

