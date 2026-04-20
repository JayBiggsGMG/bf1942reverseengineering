/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::writeBytes<dice::ref2::Vec3>
 * Entry: 00859fac
 * Naming: semantic
 */


/* void dice::ref2::io::writeBytes<dice::ref2::Vec3>(dice::ref2::io::IStream*,
   std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> > const&) */

void dice::ref2::io::writeBytes<dice::ref2::Vec3>(IStream *param_1,vector *param_2)

{
  write<dice::ref2::Vec3>(param_1,param_2);
  return;
}


