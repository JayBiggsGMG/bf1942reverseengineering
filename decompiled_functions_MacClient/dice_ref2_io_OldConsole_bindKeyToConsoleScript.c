/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::bindKeyToConsoleScript
 * Entry: 0029c6f4
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::bindKeyToConsoleScript(int, std::string const&) */

undefined8 __thiscall
dice::ref2::io::OldConsole::bindKeyToConsoleScript(OldConsole *this,int param_1,string *param_2)

{
  undefined8 uVar1;
  
  if ((param_1 < 1) || (0xc < param_1)) {
    uVar1 = 0;
  }
  else {
    std::string::assign((string *)(this + (param_1 + -1) * 0xc + 0x180),param_2);
    uVar1 = 1;
  }
  return uVar1;
}


