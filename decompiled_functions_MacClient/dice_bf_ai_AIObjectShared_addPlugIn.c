/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::addPlugIn
 * Entry: 0066114c
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::addPlugIn(dice::bf::ai::AIObjectPlugIn*) */

void __thiscall
dice::bf::ai::AIObjectShared::addPlugIn(AIObjectShared *this,AIObjectPlugIn *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 8))(param_1);
  if (*(int **)(this + iVar1 * 4 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + iVar1 * 4 + 0x14) + 4))();
  }
  *(AIObjectPlugIn **)(this + iVar1 * 4 + 0x14) = param_1;
  (**(code **)(*(int *)this + 0x60))(this);
  return;
}


