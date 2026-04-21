/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::write<dice::ref2::io::FlatArchive::LZOBlockEntry>
 * Entry: 0084f80c
 * Naming: semantic
 */


/* void dice::ref2::io::write<dice::ref2::io::FlatArchive::LZOBlockEntry>(dice::ref2::io::IStream*,
   std::vector<dice::ref2::io::FlatArchive::LZOBlockEntry,
   std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry> > const&) */

void dice::ref2::io::write<dice::ref2::io::FlatArchive::LZOBlockEntry>
               (IStream *param_1,vector *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *(uint *)(param_2 + 4);
  write(param_1,uVar1);
  iVar2 = *(int *)param_2;
  iVar4 = 0;
  for (uVar3 = 0; uVar3 < uVar1; uVar3 = uVar3 + 1) {
    write(param_1,(LZOBlockEntry *)(iVar2 + iVar4));
    iVar4 = iVar4 + 0xc;
  }
  return;
}


