/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPoint::isOccupied
 * Entry: 003bee60
 * Naming: semantic
 */


/* dice::bf::BFSpawnPoint::isOccupied(float) const */

uint dice::bf::BFSpawnPoint::isOccupied(float param_1)

{
  int in_r3;
  
  return ((uint)(byte)((ref2::WorldPref::mWorldTime <
                       (double)(*(float *)(in_r3 + 0x140) + *(float *)(in_r3 + 0x138))) << 3) <<
         0x1c) >> 0x1f;
}


