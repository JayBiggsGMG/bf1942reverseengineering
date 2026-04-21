// Original: ~LodObject
// Cleaned: LodObject
// Address: 0x0821D9D0


/* dice::ref2::world::LodObject::~LodObject() */

void __thiscall dice::ref2::world::LodObject::~LodObject(LodObject *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x118);
  *(undefined ***)this = &PTR_addRef_086d74a8;
  *(undefined ***)(this + 4) = &PTR_addRef_086d74f4;
  *(undefined ***)(this + 0x70) = &PTR_addRef_086d75e0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  std::__simple_alloc<dice::ref2::world::ICompositeObject*,std::__default_alloc_template<true,0>>::
  deallocate(*(ICompositeObject ***)(this + 0x10c),
             *(int *)(this + 0x114) - (int)*(ICompositeObject ***)(this + 0x10c) >> 2);
  *(undefined ***)(this + 4) = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x70) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)(this + 4));
  return;
}

