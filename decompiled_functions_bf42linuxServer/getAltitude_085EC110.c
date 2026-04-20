// Original: getAltitude
// Cleaned: getAltitude
// Address: 0x085EC110


/* dice::bf::ai::BFEnvironment::getAltitude(dice::ref2::Pos3 const&) const */

void __thiscall dice::bf::ai::BFEnvironment::getAltitude(BFEnvironment *this,Pos3 *param_1)

{
  (**(code **)(*ref2::geom::terrainBase + 0x48))(ref2::geom::terrainBase,param_1);
  return;
}

