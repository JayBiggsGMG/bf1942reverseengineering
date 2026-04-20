/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::setCallForMedic
 * Entry: 00549b94
 * Naming: semantic
 */


/* dice::bf::BFPlayer::setCallForMedic(__bool8) */

void __thiscall dice::bf::BFPlayer::setCallForMedic(BFPlayer *this,BFPlayer param_2)

{
  int iVar1;
  
  if (param_2 == (BFPlayer)0x0) {
    this[0x164] = (BFPlayer)0x0;
    *(double *)(this + 0x168) = 0.0;
  }
  else {
    iVar1 = BfMenu::getLocalPlayer();
    if ((iVar1 != 0) && (*(int *)(this + 0x8c) == *(int *)(iVar1 + 0x8c))) {
      *(undefined8 *)(this + 0x168) = ref2::WorldPref::mWorldTime;
      this[0x164] = param_2;
    }
  }
  return;
}


