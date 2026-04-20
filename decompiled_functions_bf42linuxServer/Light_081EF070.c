// Original: ~Light
// Cleaned: Light
// Address: 0x081EF070


/* dice::ref2::world::Light::~Light() */

void __thiscall dice::ref2::world::Light::~Light(Light *this)

{
  *(undefined ***)this = &PTR_addRef_086d3508;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d35f4;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

