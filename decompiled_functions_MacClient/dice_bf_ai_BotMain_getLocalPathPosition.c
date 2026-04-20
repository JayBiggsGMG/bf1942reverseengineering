/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::getLocalPathPosition
 * Entry: 006ff490
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::getLocalPathPosition() const */

ulonglong __thiscall dice::bf::ai::BotMain::getLocalPathPosition(BotMain *this)

{
  if (*(int *)(*(int *)(this + 0x184) + 0x9c) == 0) {
    return 0xffffffffffffffff;
  }
  return (ulonglong)*(uint *)(*(int *)(this + 0x184) + 8);
}


