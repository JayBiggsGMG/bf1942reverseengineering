/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::readBytes<unsigned_short>
 * Entry: 00859f4c
 * Naming: semantic
 */


/* void dice::ref2::io::readBytes<unsigned short>(dice::ref2::io::IStream*, std::vector<unsigned
   short, std::allocator<unsigned short> >&) */

void dice::ref2::io::readBytes<unsigned_short>(IStream *param_1,vector *param_2)

{
  read<unsigned_short>(param_1,param_2);
  return;
}


