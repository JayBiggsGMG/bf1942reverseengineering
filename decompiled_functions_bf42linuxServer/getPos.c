// Original: getPos
// Cleaned: getPos
// Address: 0x0816DF80


/* dice::bf::BFSpawnGroup::getPos() */

BFSpawnGroup * __thiscall dice::bf::BFSpawnGroup::getPos(BFSpawnGroup *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*game + 8))(game,IID_IGameServer);
  if (((iVar1 != 0) && (this[0x24] != (BFSpawnGroup)0x0)) && (this[0x25] == (BFSpawnGroup)0x0)) {
    calcNewPos(this);
  }
  return this + 4;
}

