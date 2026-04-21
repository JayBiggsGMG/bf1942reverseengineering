/*
 * Program: Battlefield 1942
 * Function: dice::bf::Envelope::~Envelope
 * Entry: 003d14c0
 * Naming: semantic
 */


/* dice::bf::Envelope::~Envelope() */

void __thiscall dice::bf::Envelope::~Envelope(Envelope *this)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined ***)this = &PTR__Envelope_0092919c;
  for (uVar1 = 0; uVar1 < *(uint *)(this + 0x14); uVar1 = uVar1 + 1) {
    if (*(int **)(*(int *)(this + 0x10) + iVar2) != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(this + 0x10) + iVar2) + 4))();
    }
    iVar2 = iVar2 + 4;
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x10));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 4));
  *(undefined ***)this = &PTR__IEnvelope_0096eb88;
  operator_delete(this);
  return;
}


