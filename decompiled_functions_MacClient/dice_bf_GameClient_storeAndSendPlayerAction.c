/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::storeAndSendPlayerAction
 * Entry: 004093f8
 * Naming: semantic
 */


/* dice::bf::GameClient::storeAndSendPlayerAction(dice::bf::BFPlayer*, dice::bf::PlayerAction&) */

void __thiscall
dice::bf::GameClient::storeAndSendPlayerAction
          (GameClient *this,BFPlayer *param_1,PlayerAction *param_2)

{
  PlayerAction *pPVar1;
  
  pPVar1 = (PlayerAction *)ActionBuffer::add(*(ActionBuffer **)(param_1 + 0x15c),param_2);
  *(undefined4 *)(this + 0x184) = *(undefined4 *)(pPVar1 + 0x14);
  sendPlayerAction(this,pPVar1);
  return;
}


