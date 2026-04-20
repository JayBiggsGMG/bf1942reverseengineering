/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::FireDanger::getPosition
 * Entry: 008de4b8
 * Naming: semantic
 */


/* dice::bf::ai::FireDanger::getPosition(dice::ref2::Pos3&) */

bool __thiscall dice::bf::ai::FireDanger::getPosition(FireDanger *this,Pos3 *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4);
  if (iVar1 != 0) {
    ref2::Pos3::operator=(param_1,(Pos3 *)(iVar1 + 8));
  }
  return iVar1 != 0;
}


