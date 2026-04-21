/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::decDepth
 * Entry: 00291a18
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::decDepth() */

bool __thiscall dice::ref2::io::OldConsole::decDepth(OldConsole *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(this + 0x620);
  if (0 < iVar1) {
    Level::reset((Level *)(this + iVar1 * 100 + 0x234));
    iVar2 = *(int *)(this + 0x620);
    *(int *)(this + 0x620) = iVar2 + -1;
    *(OldConsole **)(this + 0x61c) = this + (iVar2 + -1) * 100 + 0x234;
  }
  return 0 < iVar1;
}


