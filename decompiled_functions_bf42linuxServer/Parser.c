// Original: Parser
// Cleaned: Parser
// Address: 0x08354EC0


/* dice::ref2::console::Parser::Parser() */

void __thiscall dice::ref2::console::Parser::Parser(Parser *this)

{
  Level *this_00;
  int iVar1;
  
  *(undefined4 *)this = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 4) = &DAT_0871273c;
  *(undefined4 *)(this + 8) = 0;
  iVar1 = 9;
  this_00 = (Level *)(this + 0xc);
  do {
    iVar1 = iVar1 + -1;
    Level::Level(this_00);
    this_00 = this_00 + 0x40;
  } while (iVar1 != -1);
  *(Level **)(this + 0x28c) = (Level *)(this + 0xc);
  *(undefined4 *)(this + 0x290) = 0;
  return;
}

