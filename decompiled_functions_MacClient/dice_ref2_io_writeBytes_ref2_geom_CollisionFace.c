/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::writeBytes<dice::ref2::geom::CollisionFace>
 * Entry: 0085cbc4
 * Naming: semantic
 */


/* void dice::ref2::io::writeBytes<dice::ref2::geom::CollisionFace>(dice::ref2::io::IStream*,
   std::vector<dice::ref2::geom::CollisionFace, std::allocator<dice::ref2::geom::CollisionFace> >
   const&) */

void dice::ref2::io::writeBytes<dice::ref2::geom::CollisionFace>(IStream *param_1,vector *param_2)

{
  write<dice::ref2::geom::CollisionFace>(param_1,param_2);
  return;
}


