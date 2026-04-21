/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::setCurrentLine
 * Entry: 002981e0
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::setCurrentLine(std::string&) */

void __thiscall dice::ref2::io::OldConsole::setCurrentLine(OldConsole *this,string *param_1)

{
  size_t sVar1;
  string *psVar2;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    psVar2 = param_1 + 1;
  }
  else {
    psVar2 = *(string **)(param_1 + 8);
  }
  _strncpy((char *)(this + 0x40),(char *)psVar2,0x100);
  sVar1 = _strlen((char *)(this + 0x40));
  *(size_t *)(this + 0x144) = sVar1;
  return;
}


