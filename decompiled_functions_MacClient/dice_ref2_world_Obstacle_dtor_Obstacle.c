/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Obstacle::~Obstacle
 * Entry: 00825ea4
 * Naming: semantic
 */


/* dice::ref2::world::Obstacle::~Obstacle() */

void __thiscall dice::ref2::world::Obstacle::~Obstacle(Obstacle *this)

{
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


