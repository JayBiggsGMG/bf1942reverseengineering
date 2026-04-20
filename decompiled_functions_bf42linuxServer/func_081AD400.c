// Original: ~vector
// Cleaned: func_081AD400
// Address: 0x081AD400


/* std::vector<dice::ref2::world::NodeObject, std::allocator<dice::ref2::world::NodeObject>
   >::~vector() */

void __thiscall
std::vector<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>::~vector
          (vector<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>> *this
          )

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar1 = *(void **)this;
  for (pvVar2 = pvVar1; pvVar2 != *(void **)(this + 4); pvVar2 = (void *)((int)pvVar2 + 8)) {
  }
  iVar3 = *(int *)(this + 8) - (int)pvVar1 >> 3;
  if (iVar3 != 0) {
    __default_alloc_template<true,0>::deallocate(pvVar1,iVar3 << 3);
  }
  return;
}

