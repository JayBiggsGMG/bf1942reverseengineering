// Original: decDepth
// Cleaned: decDepth
// Address: 0x083E4740


/* dice::ref2::io::OldConsole::decDepth() */

bool __thiscall dice::ref2::io::OldConsole::decDepth(OldConsole *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(this + 0x480);
  if (0 < iVar1) {
    Level::reset((Level *)(this + iVar1 * 0x44 + 0x1d4));
    iVar2 = *(int *)(this + 0x480);
    *(int *)(this + 0x480) = iVar2 + -1;
    *(OldConsole **)(this + 0x47c) = this + (iVar2 + -1) * 0x44 + 0x1d4;
  }
  return 0 < iVar1;
}

