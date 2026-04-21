// Original: enableRemoteConsole
// Cleaned: enableRemoteConsole
// Address: 0x080CB050


/* dice::bf::Setup::enableRemoteConsole(std::string const&, std::string const&, int) */

void __thiscall
dice::bf::Setup::enableRemoteConsole(Setup *this,string *param_1,string *param_2,int param_3)

{
  this[0x350] = (Setup)0x1;
  std::string::assign((string *)(this + 0x354));
  std::string::assign((string *)(this + 0x358));
  *(int *)(this + 0x35c) = param_3;
  initServices(this,param_1,param_2,param_3);
  return;
}

