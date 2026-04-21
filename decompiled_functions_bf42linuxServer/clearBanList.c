// Original: clearBanList
// Cleaned: clearBanList
// Address: 0x08150480


/* dice::bf::GameServer::clearBanList() */

void __thiscall dice::bf::GameServer::clearBanList(GameServer *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x18c);
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x5c))(piVar1);
  Setup::storeBanList(setup);
  return;
}

