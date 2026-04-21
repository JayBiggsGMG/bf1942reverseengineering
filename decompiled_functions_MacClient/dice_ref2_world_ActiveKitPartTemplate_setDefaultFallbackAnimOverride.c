/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPartTemplate::setDefaultFallbackAnimOverride
 * Entry: 000c4204
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPartTemplate::setDefaultFallbackAnimOverride(std::string const&) */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::setDefaultFallbackAnimOverride
          (ActiveKitPartTemplate *this,string *param_1)

{
  std::string::assign((string *)(this + 500),param_1);
  return;
}


