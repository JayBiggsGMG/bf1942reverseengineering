/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf10GameServer9changeMapERKSsS4_S4_
 * Entry: 003eef18
 * Naming: semantic
 */


void __ZN4dice2bf10GameServer9changeMapERKSsS4_S4_(void)

{
  char cVar1;
  
  cVar1 = __ZN4dice2bf5Setup12setNextLevelERKSsS4_S4_(dice::bf::setup);
  if (cVar1 != '\0') {
    dice::bf::Setup::runNextLevel();
  }
  return;
}


