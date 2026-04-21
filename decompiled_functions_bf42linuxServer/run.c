// Original: run
// Cleaned: run
// Address: 0x08351870


/* dice::ref2::console::InteractiveConsole::run(std::string const&, std::string const&, std::string
   const&, std::string const&, std::string const&, std::string const&, std::string const&,
   std::string const&, std::string const&, std::string&) */

undefined1 __thiscall
dice::ref2::console::InteractiveConsole::run
          (InteractiveConsole *this,string *param_1,string *param_2,string *param_3,string *param_4,
          string *param_5,string *param_6,string *param_7,string *param_8,string *param_9,
          string *param_10)

{
  undefined1 uVar1;
  
  uVar1 = Parser::run(*(Parser **)(this + 0x1bc),param_1,param_2,param_3,param_4,param_5,param_6,
                      param_7,param_8,param_9,param_10);
  return uVar1;
}

