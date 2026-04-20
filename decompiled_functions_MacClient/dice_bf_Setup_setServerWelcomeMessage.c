/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setServerWelcomeMessage
 * Entry: 005de9a4
 * Naming: semantic
 */


/* dice::bf::Setup::setServerWelcomeMessage(int, std::string) */

void __thiscall dice::bf::Setup::setServerWelcomeMessage(Setup *this,int param_1,string *param_3)

{
  ulong uVar1;
  int iVar2;
  
  while (iVar2 = std::string::find(param_3,"_",0), iVar2 != -1) {
    uVar1 = std::string::find_first_of(param_3,"_",0);
    std::string::replace(param_3,uVar1,1," ");
  }
  if ((param_1 < 10) && (param_1 == *(int *)(this + 0x46c))) {
    std::string::assign((string *)(this + param_1 * 0xc + 0x3f4),param_3);
    *(int *)(this + 0x46c) = param_1 + 1;
  }
  return;
}


