// Original: setTerrainBase
// Cleaned: setTerrainBase
// Address: 0x0837DC90


/* dice::ref2::geom::setTerrainBase(dice::ref2::geom::ITerrain*) */

geom * __thiscall dice::ref2::geom::setTerrainBase(geom *this,ITerrain *param_1)

{
  if (terrainBase != (geom *)0x0) {
    (**(code **)(*(int *)terrainBase + 4))(terrainBase);
    terrainBase = (geom *)0x0;
  }
  if (this == (geom *)0x0) {
    this = (geom *)(**(code **)(*classManager + 0x28))(classManager,0x173be5ff,0x5fc276fe,0);
  }
  terrainBase = this;
  return this;
}

