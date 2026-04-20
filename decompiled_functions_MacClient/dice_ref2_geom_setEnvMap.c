/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::setEnvMap
 * Entry: 0032a708
 * Naming: semantic
 */


/* dice::ref2::geom::setEnvMap(__bool8) */

void dice::ref2::geom::setEnvMap(uint param_1)

{
  g_disableEnvMapByMenu = (char)((ulonglong)(LZCOUNT(param_1 & 0xff) << 0x20) >> 0x25);
  return;
}


