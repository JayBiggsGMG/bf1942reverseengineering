// Original: LodObject
// Cleaned: LodObject
// Address: 0x0821D890


/* dice::ref2::world::LodObject::LodObject(dice::ref2::world::LodObjectTemplate const*) */

void __thiscall dice::ref2::world::LodObject::LodObject(LodObject *this,LodObjectTemplate *param_1)

{
  void *__dest;
  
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
  __dest = (void *)std::__default_alloc_template<true,0>::allocate(8);
  memmove(__dest,(void *)0x0,0);
  std::__simple_alloc<dice::ref2::world::ICompositeObject*,std::__default_alloc_template<true,0>>::
  deallocate(*(ICompositeObject ***)(this + 0x10c),
             *(int *)(this + 0x114) - (int)*(ICompositeObject ***)(this + 0x10c) >> 2);
  *(void **)(this + 0x10c) = __dest;
  *(void **)(this + 0x110) = __dest;
  *(int *)(this + 0x114) = (int)__dest + 8;
  return;
}

