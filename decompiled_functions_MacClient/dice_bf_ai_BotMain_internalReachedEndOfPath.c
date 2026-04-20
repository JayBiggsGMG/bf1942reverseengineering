/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::internalReachedEndOfPath
 * Entry: 007032a0
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::internalReachedEndOfPath() const */

undefined8 __thiscall dice::bf::ai::BotMain::internalReachedEndOfPath(BotMain *this)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(this + 0x184);
  bVar2 = false;
  if (*(int *)(iVar1 + 0xc) == 2) {
    if (*(int *)(iVar1 + 0x9c) == 1) {
      bVar2 = true;
    }
  }
  if (!bVar2) {
    return 0;
  }
  if ((*(uint *)(iVar1 + 0xa0) & 1) != 0) {
    return 0;
  }
  return 1;
}


