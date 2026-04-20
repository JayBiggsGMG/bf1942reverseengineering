/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::writeBytes<unsigned_short>
 * Entry: 00859fcc
 * Naming: semantic
 */


/* void dice::ref2::io::writeBytes<unsigned short>(dice::ref2::io::IStream*, std::vector<unsigned
   short, std::allocator<unsigned short> > const&) */

void dice::ref2::io::writeBytes<unsigned_short>(IStream *param_1,vector *param_2)

{
  write<unsigned_short>(param_1,param_2);
  return;
}


