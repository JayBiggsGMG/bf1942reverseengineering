// Original: getBFSpawnPoint
// Cleaned: getBFSpawnPoint
// Address: 0x0816B180


/* dice::bf::getBFSpawnPoint(dice::ref2::world::ISpawnPoint const*) */

uint dice::bf::getBFSpawnPoint(ISpawnPoint *param_1)

{
  return (uint)(param_1 + -0x104) & (param_1 == (ISpawnPoint *)0x0) - 1;
}

