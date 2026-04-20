// Original: setPrompt
// Cleaned: setPrompt
// Address: 0x083F33C0


/* dice::ref2::io::OldConsole::setPrompt(std::string const&) */

void __thiscall dice::ref2::io::OldConsole::setPrompt(OldConsole *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  int local_1c [4];
  
  std::string::string((string *)local_1c,param_1);
  strlen(" ");
  std::string::append((char *)local_1c,0x86a691a);
  std::string::assign((string *)(this + 0x168));
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return;
}

