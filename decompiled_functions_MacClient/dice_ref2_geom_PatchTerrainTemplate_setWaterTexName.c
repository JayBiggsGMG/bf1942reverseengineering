/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainTemplate::setWaterTexName
 * Entry: 002f0c00
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainTemplate::setWaterTexName(std::string const&) */

void __thiscall
dice::ref2::geom::PatchTerrainTemplate::setWaterTexName(PatchTerrainTemplate *this,string *param_1)

{
  std::string::assign((string *)(this + 0x70),param_1);
  return;
}


