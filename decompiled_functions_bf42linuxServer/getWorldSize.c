// Original: getWorldSize
// Cleaned: getWorldSize
// Address: 0x080CDD20


/* dice::bf::Setup::getWorldSize() */

int dice::bf::Setup::getWorldSize(void)

{
  return (int)ROUND(ref2::WorldPref::mWorldMapSizeX);
}

