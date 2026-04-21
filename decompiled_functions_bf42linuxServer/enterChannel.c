// Original: enterChannel
// Cleaned: enterChannel
// Address: 0x08053450


/* dice::bf::BfMultiplayerLobby::enterChannel() */

void __thiscall dice::bf::BfMultiplayerLobby::enterChannel(BfMultiplayerLobby *this)

{
  int *piVar1;
  int iVar2;
  int local_14c [4];
  allocator local_13c [304];
  
  if (*(int *)(this + 0xc) != 0) {
    std::string::string((string *)local_14c,"",local_13c);
    matchmaking::chat::Chat::enterChannel
              (*(Chat **)(this + 0xc),(string *)(this + 0x58),(string *)local_14c);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
  }
  return;
}

