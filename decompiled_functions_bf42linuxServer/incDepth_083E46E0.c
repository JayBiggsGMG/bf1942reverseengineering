// Original: incDepth
// Cleaned: incDepth
// Address: 0x083E46E0


/* dice::ref2::io::OldConsole::incDepth() */

bool __thiscall dice::ref2::io::OldConsole::incDepth(OldConsole *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x480);
  if (iVar1 < 9) {
    *(int *)(this + 0x480) = iVar1 + 1;
    Level::reset((Level *)(this + (iVar1 + 1) * 0x44 + 0x1d4));
    *(OldConsole **)(this + 0x47c) = this + *(int *)(this + 0x480) * 0x44 + 0x1d4;
  }
  return iVar1 < 9;
}

