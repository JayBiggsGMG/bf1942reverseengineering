/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPartTemplate::setDefaultEffectTemplate
 * Entry: 000c3ed0
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPartTemplate::setDefaultEffectTemplate(std::string const&) */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::setDefaultEffectTemplate
          (ActiveKitPartTemplate *this,string *param_1)

{
  std::string::assign((string *)(this + 0x1e8),param_1);
  return;
}


