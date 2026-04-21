/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::setTransformation
 * Entry: 00661638
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::setTransformation(dice::ref2::Mat4 const&, int) */

bool __thiscall
dice::bf::ai::AIObjectShared::setTransformation(AIObjectShared *this,Mat4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8);
  if (param_2 == iVar1) {
    (**(code **)(**(int **)(this + 0x34) + 0x3c))(*(int **)(this + 0x34),param_1);
  }
  return param_2 == iVar1;
}


