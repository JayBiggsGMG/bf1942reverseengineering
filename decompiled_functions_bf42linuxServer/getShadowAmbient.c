// Original: getShadowAmbient
// Cleaned: getShadowAmbient
// Address: 0x0837F2D0


/* dice::ref2::geom::NullTerrain::getShadowAmbient() */

undefined1 * dice::ref2::geom::NullTerrain::getShadowAmbient(void)

{
  if (getShadowAmbient()::dummy == '\0') {
    getShadowAmbient()::dummy._0_4_ = 0;
    getShadowAmbient()::dummy._4_4_ = 0;
    getShadowAmbient()::dummy._8_4_ = 0;
    getShadowAmbient()::dummy = '\x01';
  }
  return getShadowAmbient()::dummy;
}

