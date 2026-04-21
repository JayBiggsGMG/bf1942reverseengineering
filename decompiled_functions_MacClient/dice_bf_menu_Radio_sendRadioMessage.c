/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Radio::sendRadioMessage
 * Entry: 0043b220
 * Naming: semantic
 */


/* dice::bf::menu::Radio::sendRadioMessage(dice::bf::menu::RadioMessage) */

void __thiscall dice::bf::menu::Radio::sendRadioMessage(Radio *this,undefined4 param_2)

{
  undefined4 uStack0000001c;
  
  *(undefined4 *)(this + 0xc) = param_2;
  uStack0000001c = param_2;
  sendRadioMessage(this);
  return;
}


