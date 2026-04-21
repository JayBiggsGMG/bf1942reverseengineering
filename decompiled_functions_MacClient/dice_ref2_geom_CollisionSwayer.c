/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::CollisionSwayer::CollisionSwayer
 * Entry: 0032b4b8
 * Naming: semantic
 */


/* dice::ref2::geom::CollisionSwayer::CollisionSwayer() */

void __thiscall dice::ref2::geom::CollisionSwayer::CollisionSwayer(CollisionSwayer *this)

{
  Swayer::Swayer((Swayer *)this);
  *(undefined ***)this = &PTR__CollisionSwayer_00921550;
  *(float *)(this + 0x10) = 0.0;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(undefined8 *)(this + 0x18) = 0x3f80000000000000;
  return;
}


