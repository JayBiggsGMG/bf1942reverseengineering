// Original: addConstant
// Cleaned: addConstant
// Address: 0x08351910


/* dice::ref2::console::InteractiveConsole::addConstant(std::string const&, std::string const&) */

undefined1 __thiscall
dice::ref2::console::InteractiveConsole::addConstant
          (InteractiveConsole *this,string *param_1,string *param_2)

{
  undefined1 uVar1;
  
  uVar1 = Parser::addConstant(*(Parser **)(this + 0x1bc),param_1,param_2);
  return uVar1;
}

