// Original: ~CollisionSwayer
// Cleaned: CollisionSwayer
// Address: 0x083C04D0


/* dice::ref2::geom::CollisionSwayer::~CollisionSwayer() */

void __thiscall dice::ref2::geom::CollisionSwayer::~CollisionSwayer(CollisionSwayer *this)

{
  *(undefined ***)this = &PTR__CollisionSwayer_086f5568;
  Swayer::~Swayer((Swayer *)this);
  operator_delete(this);
  return;
}

