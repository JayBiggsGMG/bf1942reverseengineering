/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::setIsConnected
 * Entry: 0054ac64
 * Naming: semantic
 */


/* dice::bf::BFPlayer::setIsConnected(__bool8) */

void __thiscall dice::bf::BFPlayer::setIsConnected(BFPlayer *this,BFPlayer param_2)

{
  undefined8 uVar1;
  
  this[0x17c] = param_2;
  if (param_2 != (BFPlayer)0x0) {
    uVar1 = ref2::io::System::getExactTime();
    *(undefined8 *)(this + 0x180) = uVar1;
  }
  return;
}


