// Original: setServerWelcomeMessage
// Cleaned: setServerWelcomeMessage
// Address: 0x080CEB70


/* dice::bf::Setup::setServerWelcomeMessage(int, std::string) */

void __thiscall dice::bf::Setup::setServerWelcomeMessage(Setup *this,int param_1,char *param_3)

{
  int iVar1;
  uint uVar2;
  
  while( true ) {
    strlen("_");
    iVar1 = std::string::find(param_3,0x866595f,0);
    if (iVar1 == -1) break;
    strlen("_");
    uVar2 = std::string::find_first_of(param_3,0x866595f,0);
    strlen(" ");
    std::string::replace((uint)param_3,uVar2,(char *)0x1,0x86a691a);
  }
  if ((param_1 < 10) && (param_1 == *(int *)(this + 0x318))) {
    std::string::assign((string *)(this + param_1 * 4 + 0x2f0));
    *(int *)(this + 0x318) = param_1 + 1;
  }
  return;
}

