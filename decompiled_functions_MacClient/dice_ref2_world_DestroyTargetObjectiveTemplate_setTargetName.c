/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DestroyTargetObjectiveTemplate::setTargetName
 * Entry: 00824ad0
 * Naming: semantic
 */


/* dice::ref2::world::DestroyTargetObjectiveTemplate::setTargetName(std::string&) */

void __thiscall
dice::ref2::world::DestroyTargetObjectiveTemplate::setTargetName
          (DestroyTargetObjectiveTemplate *this,string *param_1)

{
  std::string::operator=((string *)(this + 0x18c),param_1);
  return;
}


