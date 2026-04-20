/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpawnPoint::isOccupied
 * Entry: 00195eb4
 * Naming: semantic
 */


/* dice::ref2::world::SpawnPoint::isOccupied(float) const */

uint __thiscall dice::ref2::world::SpawnPoint::isOccupied(SpawnPoint *this,float param_1)

{
  return ((uint)(byte)((param_1 < *(float *)(this + 0x140) + *(float *)(this + 0x138)) << 3) << 0x1c
         ) >> 0x1f;
}


