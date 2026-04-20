/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::write<unsigned_char>
 * Entry: 0085a070
 * Naming: semantic
 */


/* void dice::ref2::io::write<unsigned char>(dice::ref2::io::IStream*, std::vector<unsigned char,
   std::allocator<unsigned char> > const&) */

void dice::ref2::io::write<unsigned_char>(IStream *param_1,vector *param_2)

{
  uint uVar1;
  uint uVar2;
  uchar *puVar3;
  
  uVar1 = *(uint *)(param_2 + 4);
  write(param_1,uVar1);
  puVar3 = *(uchar **)param_2;
  for (uVar2 = 0; uVar2 < uVar1; uVar2 = uVar2 + 1) {
    write(param_1,*puVar3);
    puVar3 = puVar3 + 1;
  }
  return;
}


