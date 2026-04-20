/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::write<unsigned_short>
 * Entry: 0085a0e8
 * Naming: semantic
 */


/* void dice::ref2::io::write<unsigned short>(dice::ref2::io::IStream*, std::vector<unsigned short,
   std::allocator<unsigned short> > const&) */

void dice::ref2::io::write<unsigned_short>(IStream *param_1,vector *param_2)

{
  uint uVar1;
  uint uVar2;
  ushort *puVar3;
  
  uVar1 = *(uint *)(param_2 + 4);
  write(param_1,uVar1);
  puVar3 = *(ushort **)param_2;
  for (uVar2 = 0; uVar2 < uVar1; uVar2 = uVar2 + 1) {
    write(param_1,*puVar3);
    puVar3 = puVar3 + 1;
  }
  return;
}


