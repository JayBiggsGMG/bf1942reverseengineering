// Original: getTerrain
// Cleaned: getTerrain
// Address: 0x083D2E00


/* dice::ref2::geom::getTerrain() */

void dice::ref2::geom::getTerrain(void)

{
  (**(code **)(*terrainBase + 8))(terrainBase,IID_ITerrain);
  return;
}

