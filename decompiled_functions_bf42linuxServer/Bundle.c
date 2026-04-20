// Original: Bundle
// Cleaned: Bundle
// Address: 0x081AE330


/* dice::ref2::world::Bundle::Bundle(dice::ref2::world::BundleTemplate const*) */

void __thiscall dice::ref2::world::Bundle::Bundle(Bundle *this,BundleTemplate *param_1)

{
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  (**(code **)(*(int *)param_1 + 0x7c))(param_1,this);
  return;
}

