// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080BBB20


/* dice::bf::(anonymous namespace)::ConsoleClass979::executeObjectMethod() */

ConsoleClass979 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass979::executeObjectMethod(ConsoleClass979 *this)

{
  int iVar1;
  ConsoleClass979 *pCVar2;
  BFPlayer *this_00;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass979)0x1;
    if (ref2::world::playerManager == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (**(code **)(*ref2::world::playerManager + 0x50))(ref2::world::playerManager);
    }
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar1 + 0x7c);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      iVar1 = **(int **)(this + 0x20);
      this[0xa0] = (ConsoleClass979)0x0;
      if (ref2::world::playerManager == (int *)0x0) {
        this_00 = (BFPlayer *)0x0;
      }
      else {
        this_00 = (BFPlayer *)
                  (**(code **)(*ref2::world::playerManager + 0x50))(ref2::world::playerManager);
      }
      BFPlayer::setTeam(this_00,iVar1);
    }
    pCVar2 = (ConsoleClass979 *)0x0;
  }
  return pCVar2;
}

