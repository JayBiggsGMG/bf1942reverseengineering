// Original: fill_n<dice::ref2::world::ISpawnPoint**,unsigned_int,dice::ref2::world::ISpawnPoint*>
// Cleaned: world::ISpawnPoint
// Address: 0x081AE220


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::world::ISpawnPoint** std::fill_n<dice::ref2::world::ISpawnPoint**, unsigned int,
   dice::ref2::world::ISpawnPoint*>(dice::ref2::world::ISpawnPoint**, unsigned int,
   dice::ref2::world::ISpawnPoint* const&) */

ISpawnPoint **
std::fill_n<dice::ref2::world::ISpawnPoint**,unsigned_int,dice::ref2::world::ISpawnPoint*>
          (ISpawnPoint **param_1,uint param_2,ISpawnPoint **param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

