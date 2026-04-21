/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::setCallForEngineer
 * Entry: 00549c34
 * Naming: semantic
 */


/* dice::bf::BFPlayer::setCallForEngineer(__bool8) */

void __thiscall dice::bf::BFPlayer::setCallForEngineer(BFPlayer *this,BFPlayer param_2)

{
  int iVar1;
  
  if (param_2 == (BFPlayer)0x0) {
    this[0x170] = (BFPlayer)0x0;
    *(double *)(this + 0x174) = 0.0;
  }
  else {
    iVar1 = BfMenu::getLocalPlayer();
    if ((iVar1 != 0) && (*(int *)(this + 0x8c) == *(int *)(iVar1 + 0x8c))) {
      *(undefined8 *)(this + 0x174) = ref2::WorldPref::mWorldTime;
      this[0x170] = param_2;
    }
  }
  return;
}


