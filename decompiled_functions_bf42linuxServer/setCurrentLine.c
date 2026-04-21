// Original: setCurrentLine
// Cleaned: setCurrentLine
// Address: 0x083EF3A0


/* dice::ref2::io::OldConsole::setCurrentLine(std::string&) */

void __thiscall dice::ref2::io::OldConsole::setCurrentLine(OldConsole *this,string *param_1)

{
  OldConsole *__dest;
  OldConsole *pOVar1;
  OldConsole *pOVar2;
  uint uVar3;
  uint uVar4;
  
  __dest = this + 0x60;
  *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
       std::string::_Rep::_S_terminal;
  strncpy((char *)__dest,*(char **)param_1,0x100);
  pOVar2 = __dest;
  do {
    pOVar1 = pOVar2;
    pOVar2 = pOVar1 + 4;
    uVar3 = *(uint *)pOVar1 + 0xfefefeff & (*(uint *)pOVar1 ^ 0xffffffff);
    uVar4 = uVar3 & 0x80808080;
  } while (uVar4 == 0);
  if ((uVar3 & 0x8080) == 0) {
    uVar4 = uVar4 >> 0x10;
    pOVar2 = pOVar1 + 6;
  }
  *(OldConsole **)(this + 0x164) =
       pOVar2 + ((-3 - (uint)CARRY1((byte)uVar4,(byte)uVar4)) - (int)__dest);
  return;
}

