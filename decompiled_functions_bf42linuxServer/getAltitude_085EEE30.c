// Original: getAltitude
// Cleaned: getAltitude
// Address: 0x085EEE30


/* dice::bf::ai::InformationDummy::getAltitude() */

void __thiscall dice::bf::ai::InformationDummy::getAltitude(InformationDummy *this)

{
  (**(code **)(*ref2::geom::terrainBase + 0x5c))
            (ref2::geom::terrainBase,*(undefined4 *)(this + 0x3c),*(undefined4 *)(this + 0x44));
  (**(code **)(*ref2::geom::terrainBase + 0x48))(ref2::geom::terrainBase,this + 0x3c);
  return;
}

