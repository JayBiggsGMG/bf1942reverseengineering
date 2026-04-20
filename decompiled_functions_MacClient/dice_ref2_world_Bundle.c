/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Bundle::Bundle
 * Entry: 001624f8
 * Naming: semantic
 */


/* dice::ref2::world::Bundle::Bundle(dice::ref2::world::BundleTemplate const*) */

void __thiscall dice::ref2::world::Bundle::Bundle(Bundle *this,BundleTemplate *param_1)

{
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  (**(code **)(*(int *)param_1 + 0x94))(param_1,this);
  return;
}


