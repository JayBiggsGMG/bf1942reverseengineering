// Original: incDepth
// Cleaned: incDepth
// Address: 0x08355100


/* dice::ref2::console::Parser::incDepth() */

bool __thiscall dice::ref2::console::Parser::incDepth(Parser *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x290);
  if (iVar1 < 9) {
    *(int *)(this + 0x290) = iVar1 + 1;
    Level::reset((Level *)(this + (iVar1 + 1) * 0x40 + 0xc));
    *(Parser **)(this + 0x28c) = this + *(int *)(this + 0x290) * 0x40 + 0xc;
  }
  return iVar1 < 9;
}

