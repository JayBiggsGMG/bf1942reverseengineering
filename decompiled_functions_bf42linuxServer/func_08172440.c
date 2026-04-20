// Original: ~vector
// Cleaned: func_08172440
// Address: 0x08172440


/* std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >::~vector() */

void __thiscall
std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
          (vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *this)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar1 = *(void **)this;
  for (pvVar2 = pvVar1; pvVar2 != *(void **)(this + 4); pvVar2 = (void *)((int)pvVar2 + 0xc)) {
  }
  iVar3 = *(int *)(this + 8) - (int)pvVar1 >> 2;
  if (iVar3 * -0x55555555 != 0) {
    __default_alloc_template<true,0>::deallocate(pvVar1,iVar3 * 4);
  }
  return;
}

