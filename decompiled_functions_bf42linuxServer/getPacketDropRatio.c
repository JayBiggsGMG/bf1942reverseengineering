// Original: getPacketDropRatio
// Cleaned: getPacketDropRatio
// Address: 0x08139C90


/* dice::bf::GameServer::getPacketDropRatio() const */

longdouble __thiscall dice::bf::GameServer::getPacketDropRatio(GameServer *this)

{
  int *piVar1;
  longdouble lVar2;
  
  piVar1 = *(int **)(this + 0x18c);
  if (piVar1 == (int *)0x0) {
    lVar2 = (longdouble)0;
  }
  else {
    lVar2 = (longdouble)(**(code **)(*piVar1 + 0x78))(piVar1);
  }
  return lVar2;
}

