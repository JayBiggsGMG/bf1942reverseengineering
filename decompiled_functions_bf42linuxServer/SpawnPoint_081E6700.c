// Original: ~SpawnPoint
// Cleaned: SpawnPoint
// Address: 0x081E6700


/* dice::ref2::world::SpawnPoint::~SpawnPoint() */

void __thiscall dice::ref2::world::SpawnPoint::~SpawnPoint(SpawnPoint *this)

{
  *(undefined ***)this = &PTR_addRef_086d2d28;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d2e20;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086d2e38;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

