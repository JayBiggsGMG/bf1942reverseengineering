/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectReal::setTransformation
 * Entry: 0065f07c
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectReal::setTransformation(dice::ref2::Mat4 const&, int) */

bool __thiscall
dice::bf::ai::AIObjectReal::setTransformation(AIObjectReal *this,Mat4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8);
  if (param_2 == iVar1) {
    (**(code **)(**(int **)(this + 0x3c) + 0x3c))(*(int **)(this + 0x3c),param_1);
  }
  return param_2 == iVar1;
}


