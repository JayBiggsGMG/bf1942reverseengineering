// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080A6930


/* dice::bf::(anonymous namespace)::ConsoleClass727::executeObjectMethod() */

ConsoleClass727 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass727::executeObjectMethod(ConsoleClass727 *this)

{
  bool bVar1;
  undefined4 uVar2;
  ConsoleClass727 CVar3;
  Game *pGVar4;
  ConsoleClass727 *pCVar5;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass727)0x1;
    if (game == (int *)0x0) {
      pGVar4 = (Game *)0x0;
    }
    else {
      pGVar4 = (Game *)(**(code **)(*game + 8))(game,120000,0,0);
    }
    CVar3 = (ConsoleClass727)Game::getSpawnAtCameraPosition(pGVar4);
    this[0xa2] = CVar3;
    pCVar5 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar2 = *(undefined4 *)(this + 0x20);
      bVar1 = *(bool *)uVar2;
      this[0xa0] = (ConsoleClass727)0x0;
      if (game == (int *)0x0) {
        pGVar4 = (Game *)0x0;
      }
      else {
        pGVar4 = (Game *)(**(code **)(*game + 8))(game,120000,uVar2,uVar2);
      }
      Game::setSpawnAtCameraPosition(pGVar4,bVar1);
    }
    pCVar5 = (ConsoleClass727 *)0x0;
  }
  return pCVar5;
}

