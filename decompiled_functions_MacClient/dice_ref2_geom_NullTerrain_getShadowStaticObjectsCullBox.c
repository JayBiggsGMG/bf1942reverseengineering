/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::NullTerrain::getShadowStaticObjectsCullBox
 * Entry: 00878dec
 * Naming: semantic
 */


/* dice::ref2::geom::NullTerrain::getShadowStaticObjectsCullBox() */

undefined4 * dice::ref2::geom::NullTerrain::getShadowStaticObjectsCullBox(void)

{
  if (__ZGV__ZZN4dice4ref24geom11NullTerrain29getShadowStaticObjectsCullBoxEvE5dummy == '\0') {
    getShadowStaticObjectsCullBox()::dummy = 0.0;
    DAT_00979e6c = 0.0;
    DAT_00979e70 = 0.0;
    __ZGV__ZZN4dice4ref24geom11NullTerrain29getShadowStaticObjectsCullBoxEvE5dummy = '\x01';
  }
  return &getShadowStaticObjectsCullBox()::dummy;
}


