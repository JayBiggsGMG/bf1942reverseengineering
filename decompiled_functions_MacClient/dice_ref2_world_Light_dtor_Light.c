/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Light::~Light
 * Entry: 00812ac8
 * Naming: semantic
 */


/* dice::ref2::world::Light::~Light() */

void __thiscall dice::ref2::world::Light::~Light(Light *this)

{
  *(undefined ***)this = &PTR_addRef_00967830;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009678f0;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


