/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::setPosition
 * Entry: 006615f0
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::setPosition(dice::ref2::Pos3 const&, int) */

bool __thiscall
dice::bf::ai::AIObjectShared::setPosition(AIObjectShared *this,Pos3 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8);
  if (param_2 == iVar1) {
    (**(code **)(**(int **)(this + 0x34) + 0x34))(*(int **)(this + 0x34),param_1);
  }
  return param_2 == iVar1;
}


