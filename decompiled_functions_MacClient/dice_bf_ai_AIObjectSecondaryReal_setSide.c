/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectSecondaryReal::setSide
 * Entry: 00660188
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectSecondaryReal::setSide(int) */

void __thiscall
dice::bf::ai::AIObjectSecondaryReal::setSide(AIObjectSecondaryReal *this,int param_1)

{
  if (*(int *)(this + 8) != param_1) {
    AIObjectReal::setSide((AIObjectReal *)this,param_1);
    (**(code **)(**(int **)(this + 0x44) + 0x24))(*(int **)(this + 0x44),param_1);
  }
  return;
}


