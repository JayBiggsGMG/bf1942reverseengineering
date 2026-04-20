// Original: Spring
// Cleaned: Spring
// Address: 0x08256520


/* dice::ref2::world::Spring::Spring(dice::ref2::world::SpringTemplate const*) */

void __thiscall dice::ref2::world::Spring::Spring(Spring *this,SpringTemplate *param_1)

{
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086db508;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086db5f4;
  this[0x103] = (Spring)0x0;
  this[0x104] = (Spring)0x0;
  this[0x105] = (Spring)0x0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0xffffffff;
  *(undefined4 *)(this + 0x110) = 0xffffffff;
  BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
            ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1000,0);
  return;
}

