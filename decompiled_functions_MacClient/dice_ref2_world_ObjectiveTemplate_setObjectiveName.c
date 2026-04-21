/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectiveTemplate::setObjectiveName
 * Entry: 00824a80
 * Naming: semantic
 */


/* dice::ref2::world::ObjectiveTemplate::setObjectiveName(std::string const&) */

void __thiscall
dice::ref2::world::ObjectiveTemplate::setObjectiveName(ObjectiveTemplate *this,string *param_1)

{
  std::string::operator=((string *)(this + 0x180),param_1);
  return;
}


