/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectTemplate::setGeometry
 * Entry: 008073a0
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectTemplate::setGeometry(std::string const&) */

void __thiscall
dice::ref2::world::SimpleObjectTemplate::setGeometry(SimpleObjectTemplate *this,string *param_1)

{
  std::string::assign((string *)(this + 100),param_1);
  return;
}


