/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::getShadowAmbient
 * Entry: 00855964
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::getShadowAmbient() */

undefined4 * dice::ref2::geom::RoamTerrain::getShadowAmbient(void)

{
  if (__ZGV__ZZN4dice4ref24geom11RoamTerrain16getShadowAmbientEvE5dummy == '\0') {
    getShadowAmbient()::dummy = 0.0;
    DAT_00979874 = 0.0;
    DAT_00979878 = 0.0;
    __ZGV__ZZN4dice4ref24geom11RoamTerrain16getShadowAmbientEvE5dummy = '\x01';
  }
  return &getShadowAmbient()::dummy;
}


