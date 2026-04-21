/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelectorTemplate::setName
 * Entry: 0007c084
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelectorTemplate::setName(std::string const&) */

void __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate::setName
          (DistCompareLodSelectorTemplate *this,string *param_1)

{
  std::string::assign((string *)(this + 0xc),param_1);
  return;
}


