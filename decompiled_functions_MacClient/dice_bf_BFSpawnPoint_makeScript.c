/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPoint::makeScript
 * Entry: 003bf448
 * Naming: semantic
 */


/* dice::bf::BFSpawnPoint::makeScript(dice::ref2::io::IStream*) */

void __thiscall dice::bf::BFSpawnPoint::makeScript(BFSpawnPoint *this,IStream *param_1)

{
  ref2::world::BObject<dice::ref2::world::IPlayerObject>::makeScript
            ((BObject<dice::ref2::world::IPlayerObject> *)this,param_1);
  return;
}


