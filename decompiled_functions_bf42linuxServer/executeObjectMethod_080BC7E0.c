// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080BC7E0


/* dice::bf::(anonymous namespace)::ConsoleClass982::executeObjectMethod() */

ConsoleClass982 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass982::executeObjectMethod(ConsoleClass982 *this)

{
  float fVar1;
  BFPlayer *pBVar2;
  ConsoleClass982 *pCVar3;
  longdouble lVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass982)0x1;
    if (ref2::world::playerManager == (int *)0x0) {
      pBVar2 = (BFPlayer *)0x0;
    }
    else {
      pBVar2 = (BFPlayer *)
               (**(code **)(*ref2::world::playerManager + 0x50))(ref2::world::playerManager);
    }
    lVar4 = (longdouble)BFPlayer::getVehicleHp(pBVar2);
    pCVar3 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      fVar1 = **(float **)(this + 0x20);
      this[0xa0] = (ConsoleClass982)0x0;
      if (ref2::world::playerManager == (int *)0x0) {
        pBVar2 = (BFPlayer *)0x0;
      }
      else {
        pBVar2 = (BFPlayer *)
                 (**(code **)(*ref2::world::playerManager + 0x50))(ref2::world::playerManager);
      }
      BFPlayer::setVehicleHp(pBVar2,fVar1);
    }
    pCVar3 = (ConsoleClass982 *)0x0;
  }
  return pCVar3;
}

