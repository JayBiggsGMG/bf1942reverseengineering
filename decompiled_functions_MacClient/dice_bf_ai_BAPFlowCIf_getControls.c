/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPFlowCIf::getControls
 * Entry: 006f1c60
 * Naming: semantic
 */


/* dice::bf::ai::BAPFlowCIf::getControls() */

ulonglong __thiscall dice::bf::ai::BAPFlowCIf::getControls(BAPFlowCIf *this)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  if (*(int **)(this + 0x1c) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 0x1c) + 0xc))();
  }
  if (*(int **)(this + 0x18) == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(**(int **)(this + 0x18) + 0xc))();
  }
  return uVar2 | uVar1;
}


