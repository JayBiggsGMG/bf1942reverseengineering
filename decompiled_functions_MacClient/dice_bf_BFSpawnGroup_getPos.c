/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnGroup::getPos
 * Entry: 003bfa90
 * Naming: semantic
 */


/* dice::bf::BFSpawnGroup::getPos() */

longlong __thiscall dice::bf::BFSpawnGroup::getPos(BFSpawnGroup *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*game + 8))(game,0x1d4c1);
  if (((iVar1 != 0) && (this[0x2c] != (BFSpawnGroup)0x0)) && (this[0x2d] == (BFSpawnGroup)0x0)) {
    calcNewPos(this);
  }
  return (longlong)(int)this + 4;
}


