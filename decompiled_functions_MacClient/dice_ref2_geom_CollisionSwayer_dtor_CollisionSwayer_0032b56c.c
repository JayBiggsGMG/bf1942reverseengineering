/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::CollisionSwayer::~CollisionSwayer
 * Entry: 0032b56c
 * Naming: semantic
 */


/* dice::ref2::geom::CollisionSwayer::~CollisionSwayer() */

void __thiscall dice::ref2::geom::CollisionSwayer::~CollisionSwayer(CollisionSwayer *this)

{
  *(undefined ***)this = &PTR__CollisionSwayer_00921550;
  Swayer::~Swayer((Swayer *)this);
  operator_delete(this);
  return;
}


