// Original: decDepth
// Cleaned: decDepth
// Address: 0x08355160


/* dice::ref2::console::Parser::decDepth() */

bool __thiscall dice::ref2::console::Parser::decDepth(Parser *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(this + 0x290);
  if (0 < iVar1) {
    Level::reset((Level *)(this + iVar1 * 0x40 + 0xc));
    iVar2 = *(int *)(this + 0x290);
    *(int *)(this + 0x290) = iVar2 + -1;
    *(Parser **)(this + 0x28c) = this + (iVar2 + -1) * 0x40 + 0xc;
  }
  return 0 < iVar1;
}

