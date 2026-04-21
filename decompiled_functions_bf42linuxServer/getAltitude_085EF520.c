// Original: getAltitude
// Cleaned: getAltitude
// Address: 0x085EF520


/* dice::bf::ai::InformationKnown::getAltitude() */

void __thiscall dice::bf::ai::InformationKnown::getAltitude(InformationKnown *this)

{
  (**(code **)(**(int **)(this + 0x20) + 0x1c))(*(int **)(this + 0x20));
  (**(code **)(*ref2::geom::terrainBase + 0x5c))
            (ref2::geom::terrainBase,*(undefined4 *)(this + 0x44),*(undefined4 *)(this + 0x4c));
  (**(code **)(*ref2::geom::terrainBase + 0x48))(ref2::geom::terrainBase,this + 0x44);
  return;
}

