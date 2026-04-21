// Original: ~Obstacle
// Cleaned: Obstacle
// Address: 0x0831D090


/* dice::ref2::world::Obstacle::~Obstacle() */

void __thiscall dice::ref2::world::Obstacle::~Obstacle(Obstacle *this)

{
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

