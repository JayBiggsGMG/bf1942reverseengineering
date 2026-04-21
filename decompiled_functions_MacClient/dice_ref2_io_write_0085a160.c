/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::write<unsigned_int>
 * Entry: 0085a160
 * Naming: semantic
 */


/* void dice::ref2::io::write<unsigned int>(dice::ref2::io::IStream*, std::vector<unsigned int,
   std::allocator<unsigned int> > const&) */

void dice::ref2::io::write<unsigned_int>(IStream *param_1,vector *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  uVar1 = *(uint *)(param_2 + 4);
  write(param_1,uVar1);
  puVar3 = *(uint **)param_2;
  for (uVar2 = 0; uVar2 < uVar1; uVar2 = uVar2 + 1) {
    write(param_1,*puVar3);
    puVar3 = puVar3 + 1;
  }
  return;
}


