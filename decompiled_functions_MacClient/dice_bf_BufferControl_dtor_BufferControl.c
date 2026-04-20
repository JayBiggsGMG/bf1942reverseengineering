/*
 * Program: Battlefield 1942
 * Function: dice::bf::BufferControl::~BufferControl
 * Entry: 003c9114
 * Naming: semantic
 */


/* dice::bf::BufferControl::~BufferControl() */

void __thiscall dice::bf::BufferControl::~BufferControl(BufferControl *this)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined ***)this = &PTR__BufferControl_00929028;
  for (uVar1 = 0; uVar1 < *(uint *)(this + 0x44); uVar1 = uVar1 + 1) {
    if (*(int **)(*(int *)(this + 0x40) + iVar2) != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(this + 0x40) + iVar2) + 4))();
    }
    iVar2 = iVar2 + 4;
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x40));
  operator_delete(this);
  return;
}


