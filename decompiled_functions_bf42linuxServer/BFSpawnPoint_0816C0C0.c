// Original: ~BFSpawnPoint
// Cleaned: BFSpawnPoint
// Address: 0x0816C0C0


/* dice::bf::BFSpawnPoint::~BFSpawnPoint() */

void __thiscall dice::bf::BFSpawnPoint::~BFSpawnPoint(BFSpawnPoint *this)

{
  *(undefined ***)this = &PTR_addRef_086c9c88;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086c9d80;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086c9d98;
  ref2::world::SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

