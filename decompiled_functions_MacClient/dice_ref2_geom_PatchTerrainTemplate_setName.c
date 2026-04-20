/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainTemplate::setName
 * Entry: 002f0a34
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainTemplate::setName(std::string const&) */

void __thiscall
dice::ref2::geom::PatchTerrainTemplate::setName(PatchTerrainTemplate *this,string *param_1)

{
  std::string::assign((string *)(this + 0x10),param_1);
  return;
}


