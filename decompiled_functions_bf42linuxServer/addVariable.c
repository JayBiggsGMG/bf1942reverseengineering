// Original: addVariable
// Cleaned: addVariable
// Address: 0x083518E0


/* dice::ref2::console::InteractiveConsole::addVariable(std::string const&, std::string const&) */

undefined1 __thiscall
dice::ref2::console::InteractiveConsole::addVariable
          (InteractiveConsole *this,string *param_1,string *param_2)

{
  undefined1 uVar1;
  
  uVar1 = Parser::addVariable(*(Parser **)(this + 0x1bc),param_1,param_2);
  return uVar1;
}

