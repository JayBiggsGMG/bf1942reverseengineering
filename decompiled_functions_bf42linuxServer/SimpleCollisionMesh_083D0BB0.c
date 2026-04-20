// Original: ~SimpleCollisionMesh
// Cleaned: SimpleCollisionMesh
// Address: 0x083D0BB0


/* dice::ref2::geom::SimpleCollisionMesh::~SimpleCollisionMesh() */

void __thiscall
dice::ref2::geom::SimpleCollisionMesh::~SimpleCollisionMesh(SimpleCollisionMesh *this)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)this = &PTR_addRef_086f5ac8;
  *(undefined ***)(this + 4) = &PTR_addRef_086f5b14;
  *(undefined ***)(this + 8) = &PTR_addRef_086f5b44;
  Bsp::~Bsp((Bsp *)(this + 0x4c));
  for (iVar2 = *(int *)(this + 0x40); iVar2 != *(int *)(this + 0x44); iVar2 = iVar2 + 8) {
  }
  puVar1 = *(undefined4 **)(this + 0x40);
  uVar3 = *(int *)(this + 0x48) - (int)puVar1 >> 3;
  if (uVar3 != 0) {
    if ((uVar3 * 8 < 0x81) && (std::__default_alloc_template<true,0>::_S_force_new < 1)) {
      iVar2 = (uVar3 & 0x1fffffff) * 4;
      pthread_mutex_lock((pthread_mutex_t *)
                         std::__default_alloc_template<true,0>::_S_node_allocator_lock);
      *puVar1 = *(undefined4 *)(std::ios::vtable + iVar2 + 0xc);
      *(undefined4 **)(std::ios::vtable + iVar2 + 0xc) = puVar1;
      pthread_mutex_unlock
                ((pthread_mutex_t *)std::__default_alloc_template<true,0>::_S_node_allocator_lock);
    }
    else {
      operator_delete(puVar1);
    }
  }
  for (iVar2 = *(int *)(this + 0x34); iVar2 != *(int *)(this + 0x38); iVar2 = iVar2 + 0x10) {
  }
  iVar2 = *(int *)(this + 0x3c) - (int)*(void **)(this + 0x34) >> 4;
  if (iVar2 != 0) {
    std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x34),iVar2 << 4);
  }
  return;
}

