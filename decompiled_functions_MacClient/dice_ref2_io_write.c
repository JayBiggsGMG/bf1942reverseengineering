/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::write
 * Entry: 0028834c
 * Naming: semantic
 */


/* dice::ref2::io::write(dice::ref2::io::IStream*, dice::ref2::io::FlatArchive::LZOBlockEntry
   const&) */

void dice::ref2::io::write(IStream *param_1,LZOBlockEntry *param_2)

{
  write(param_1,*(uint *)param_2);
  write(param_1,*(uint *)(param_2 + 4));
  write(param_1,*(uint *)(param_2 + 8));
  return;
}


