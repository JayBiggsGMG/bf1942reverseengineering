/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::~BFEnvironment
 * Entry: 00670ee0
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::~BFEnvironment() */

void __thiscall dice::bf::ai::BFEnvironment::~BFEnvironment(BFEnvironment *this)

{
  Aimer *this_00;
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR__BFEnvironment_009435a0;
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete(*(void **)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  for (puVar1 = *(undefined4 **)(this + 0x14);
      puVar1 != (undefined4 *)(*(int *)(this + 0x14) + *(int *)(this + 0x18) * 4);
      puVar1 = puVar1 + 1) {
    if ((void *)*puVar1 != (void *)0x0) {
      operator_delete((void *)*puVar1);
    }
  }
  for (puVar1 = *(undefined4 **)(this + 8);
      puVar1 != (undefined4 *)(*(int *)(this + 8) + *(int *)(this + 0xc) * 4); puVar1 = puVar1 + 1)
  {
    if ((void *)*puVar1 != (void *)0x0) {
      operator_delete((void *)*puVar1);
    }
  }
  this_00 = *(Aimer **)(this + 0x34);
  if (this_00 != (Aimer *)0x0) {
    Aimer::~Aimer(this_00);
    operator_delete(this_00);
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x44));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x38));
  std::
  __tree_deleter<std::pair<std::pair<unsigned_int,unsigned_int>const,unsigned_long>,std::__base_value_compare<std::pair<unsigned_int,unsigned_int>,unsigned_long,std::less<std::pair<unsigned_int,unsigned_int>>>,std::allocator<std::pair<std::pair<unsigned_int,unsigned_int>const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::pair<unsigned_int,unsigned_int>const,unsigned_long>,std::__base_value_compare<std::pair<unsigned_int,unsigned_int>,unsigned_long,std::less<std::pair<unsigned_int,unsigned_int>>>,std::allocator<std::pair<std::pair<unsigned_int,unsigned_int>const,unsigned_long>>>
                     *)(this + 0x20));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x14));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 8));
  IAIEnvironment::~IAIEnvironment((IAIEnvironment *)this);
  operator_delete(this);
  return;
}


