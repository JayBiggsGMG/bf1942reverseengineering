// Original: ~BfMultiplayerLobby
// Cleaned: BfMultiplayerLobby
// Address: 0x08052C50


/* dice::bf::BfMultiplayerLobby::~BfMultiplayerLobby() */

void __thiscall dice::bf::BfMultiplayerLobby::~BfMultiplayerLobby(BfMultiplayerLobby *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(this + 4);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  piVar2 = *(int **)(this + 8);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  iVar3 = *(int *)(this + 0x58);
  LOCK();
  piVar2 = (int *)(iVar3 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x54);
  LOCK();
  piVar2 = (int *)(iVar3 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  return;
}

