// Original: isOccupied
// Cleaned: isOccupied
// Address: 0x0816AE10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::BFSpawnPoint::isOccupied(float) const */

bool dice::bf::BFSpawnPoint::isOccupied(float param_1)

{
  return (float)_mWorldTime < *(float *)((int)param_1 + 0x130) + *(float *)((int)param_1 + 0x138);
}

