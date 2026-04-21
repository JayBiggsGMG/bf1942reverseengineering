/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainTemplate::setName
 * Entry: 002c6b08
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainTemplate::setName(std::string const&) */

void __thiscall
dice::ref2::geom::RoamTerrainTemplate::setName(RoamTerrainTemplate *this,string *param_1)

{
  std::string::assign((string *)(this + 0x50),param_1);
  return;
}


