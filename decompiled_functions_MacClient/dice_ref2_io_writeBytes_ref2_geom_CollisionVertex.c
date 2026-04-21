/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::writeBytes<dice::ref2::geom::CollisionVertex>
 * Entry: 0085cbe4
 * Naming: semantic
 */


/* void dice::ref2::io::writeBytes<dice::ref2::geom::CollisionVertex>(dice::ref2::io::IStream*,
   std::vector<dice::ref2::geom::CollisionVertex, std::allocator<dice::ref2::geom::CollisionVertex>
   > const&) */

void dice::ref2::io::writeBytes<dice::ref2::geom::CollisionVertex>(IStream *param_1,vector *param_2)

{
  write<dice::ref2::geom::CollisionVertex>(param_1,param_2);
  return;
}


