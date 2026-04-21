/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::timeOutServerMessage
 * Entry: 004267f8
 * Naming: semantic
 */


/* dice::bf::BfMenu::timeOutServerMessage() */

undefined8 __thiscall dice::bf::BfMenu::timeOutServerMessage(BfMenu *this)

{
  string asStack_20 [32];
  
  std::string::string(asStack_20,(string *)(this + 0x3e0));
  outputToConsole(this,asStack_20);
  std::string::~string(asStack_20);
  clearServerMessage(this);
  return 1;
}


