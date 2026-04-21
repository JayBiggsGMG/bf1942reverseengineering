// Original: ~vector
// Cleaned: func_083BA260
// Address: 0x083BA260


/* std::vector<dice::ref2::geom::SkidVertex, std::allocator<dice::ref2::geom::SkidVertex>
   >::~vector() */

void __thiscall
std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::~vector
          (vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>> *this)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar1 = *(void **)this;
  for (pvVar2 = pvVar1; pvVar2 != *(void **)(this + 4); pvVar2 = (void *)((int)pvVar2 + 0x3c)) {
  }
  iVar3 = *(int *)(this + 8) - (int)pvVar1 >> 2;
  if (iVar3 * 0x11111111 != 0) {
    __default_alloc_template<true,0>::deallocate(pvVar1,iVar3 * 4);
  }
  return;
}

