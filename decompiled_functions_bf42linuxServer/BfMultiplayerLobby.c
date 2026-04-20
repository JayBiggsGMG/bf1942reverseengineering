// Original: BfMultiplayerLobby
// Cleaned: BfMultiplayerLobby
// Address: 0x08052B70


/* dice::bf::BfMultiplayerLobby::BfMultiplayerLobby(dice::bf::BfMenu*) */

void __thiscall
dice::bf::BfMultiplayerLobby::BfMultiplayerLobby(BfMultiplayerLobby *this,BfMenu *param_1)

{
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x54) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x58) = &DAT_0871273c;
  multiplayerLobby = this;
  *(BfMenu **)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x5c) = 0x3f2dfa44;
  *(undefined4 *)(this + 0x60) = 0x3f35fd8b;
  *(undefined4 *)(this + 100) = 0x3f04fdf4;
  *(undefined4 *)(this + 0x68) = 0x3f800000;
  return;
}

