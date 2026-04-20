/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SoundObject::~SoundObject
 * Entry: 00060488
 * Naming: semantic
 */


/* dice::ref2::world::SoundObject::~SoundObject() */

void __thiscall dice::ref2::world::SoundObject::~SoundObject(SoundObject *this)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR__SoundObject_008f5c90;
  for (piVar1 = *(int **)(this + 8);
      piVar1 != (int *)(*(int *)(this + 8) + *(int *)(this + 0xc) * 4); piVar1 = piVar1 + 1) {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 8));
  *(undefined ***)this = &PTR__ISoundObject_009673fc;
  return;
}


