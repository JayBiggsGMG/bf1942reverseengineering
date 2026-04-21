/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectSecondaryShared::setSide
 * Entry: 00660924
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectSecondaryShared::setSide(int) */

void __thiscall
dice::bf::ai::AIObjectSecondaryShared::setSide(AIObjectSecondaryShared *this,int param_1)

{
  if (*(int *)(this + 8) != param_1) {
    AIObjectShared::setSide((AIObjectShared *)this,param_1);
    (**(code **)(**(int **)(this + 0x3c) + 0x24))(*(int **)(this + 0x3c),param_1);
  }
  return;
}


