/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompareLodSelectorTemplate::setName
 * Entry: 0007b058
 * Naming: semantic
 */


/* dice::ref2::world::CompareLodSelectorTemplate::setName(std::string const&) */

void __thiscall
dice::ref2::world::CompareLodSelectorTemplate::setName
          (CompareLodSelectorTemplate *this,string *param_1)

{
  std::string::assign((string *)(this + 0xc),param_1);
  return;
}


