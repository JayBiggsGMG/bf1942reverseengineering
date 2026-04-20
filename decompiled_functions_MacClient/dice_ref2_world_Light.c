/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Light::Light
 * Entry: 0008e55c
 * Naming: semantic
 */


/* dice::ref2::world::Light::Light(dice::ref2::world::LightTemplate const*) */

void __thiscall dice::ref2::world::Light::Light(Light *this,LightTemplate *param_1)

{
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_00967830;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009678f0;
  return;
}


