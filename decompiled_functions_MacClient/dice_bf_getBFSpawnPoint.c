/*
 * Program: Battlefield 1942
 * Function: dice::bf::getBFSpawnPoint
 * Entry: 003bf2c0
 * Naming: semantic
 */


/* dice::bf::getBFSpawnPoint(dice::ref2::world::ISpawnPoint*) */

longlong dice::bf::getBFSpawnPoint(ISpawnPoint *param_1)

{
  if (param_1 == (ISpawnPoint *)0x0) {
    return 0;
  }
  return (longlong)(int)param_1 + -0x10c;
}


