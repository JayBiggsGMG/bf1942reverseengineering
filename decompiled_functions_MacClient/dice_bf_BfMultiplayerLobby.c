/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMultiplayerLobby::BfMultiplayerLobby
 * Entry: 00541724
 * Naming: semantic
 */


/* dice::bf::BfMultiplayerLobby::BfMultiplayerLobby(dice::bf::BfMenu*) */

void __thiscall
dice::bf::BfMultiplayerLobby::BfMultiplayerLobby(BfMultiplayerLobby *this,BfMenu *param_1)

{
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  multiplayerLobby = this;
  *(BfMenu **)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(float *)(this + 0x6c) = 0.6796;
  *(float *)(this + 0x70) = 0.7109;
  *(float *)(this + 0x74) = 0.5195;
  *(float *)(this + 0x78) = 1.0;
  return;
}


