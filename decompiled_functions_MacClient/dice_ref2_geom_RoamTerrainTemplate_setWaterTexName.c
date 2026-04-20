/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainTemplate::setWaterTexName
 * Entry: 002c6fd8
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainTemplate::setWaterTexName(std::string const&) */

void __thiscall
dice::ref2::geom::RoamTerrainTemplate::setWaterTexName(RoamTerrainTemplate *this,string *param_1)

{
  std::string::assign((string *)(this + 0xc0),param_1);
  return;
}


