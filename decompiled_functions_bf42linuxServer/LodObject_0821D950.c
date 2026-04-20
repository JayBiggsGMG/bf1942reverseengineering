// Original: LodObject
// Cleaned: LodObject
// Address: 0x0821D950


/* dice::ref2::world::LodObject::LodObject(dice::ref2::world::LodObjectTemplate const*) */

void __thiscall dice::ref2::world::LodObject::LodObject(LodObject *this,LodObjectTemplate *param_1)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_086d75f8;
  Bundle::Bundle((Bundle *)(this + 4),(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086d74a8;
  *(undefined ***)(this + 4) = &PTR_addRef_086d74f4;
  *(undefined ***)(this + 0x70) = &PTR_addRef_086d75e0;
  *(undefined4 *)(this + 0x108) = 1;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  std::
  vector<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
  ::reserve((vector<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
             *)(this + 0x10c),2);
  return;
}

