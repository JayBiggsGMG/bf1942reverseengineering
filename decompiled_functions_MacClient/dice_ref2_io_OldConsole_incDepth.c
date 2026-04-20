/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::incDepth
 * Entry: 002919ac
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::incDepth() */

bool __thiscall dice::ref2::io::OldConsole::incDepth(OldConsole *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x620);
  if (iVar1 < 9) {
    *(int *)(this + 0x620) = iVar1 + 1;
    Level::reset((Level *)(this + (iVar1 + 1) * 100 + 0x234));
    *(OldConsole **)(this + 0x61c) = this + *(int *)(this + 0x620) * 100 + 0x234;
  }
  return iVar1 < 9;
}


