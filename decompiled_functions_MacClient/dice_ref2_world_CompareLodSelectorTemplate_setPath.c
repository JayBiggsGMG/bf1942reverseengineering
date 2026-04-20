/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompareLodSelectorTemplate::setPath
 * Entry: 0080daa4
 * Naming: semantic
 */


/* dice::ref2::world::CompareLodSelectorTemplate::setPath(std::string const&) */

void __thiscall
dice::ref2::world::CompareLodSelectorTemplate::setPath
          (CompareLodSelectorTemplate *this,string *param_1)

{
  std::string::assign((string *)(this + 0x30),param_1);
  return;
}


