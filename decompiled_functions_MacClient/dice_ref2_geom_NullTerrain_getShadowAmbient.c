/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::NullTerrain::getShadowAmbient
 * Entry: 00878e50
 * Naming: semantic
 */


/* dice::ref2::geom::NullTerrain::getShadowAmbient() */

undefined4 * dice::ref2::geom::NullTerrain::getShadowAmbient(void)

{
  if (__ZGV__ZZN4dice4ref24geom11NullTerrain16getShadowAmbientEvE5dummy == '\0') {
    getShadowAmbient()::dummy = 0.0;
    DAT_00979e84 = 0.0;
    DAT_00979e88 = 0.0;
    __ZGV__ZZN4dice4ref24geom11NullTerrain16getShadowAmbientEvE5dummy = '\x01';
  }
  return &getShadowAmbient()::dummy;
}


