/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBMedicAssist::~BBMedicAssist
 * Entry: 006ce208
 * Naming: semantic
 */


/* dice::bf::ai::BBMedicAssist::~BBMedicAssist() */

void __thiscall dice::bf::ai::BBMedicAssist::~BBMedicAssist(BBMedicAssist *this)

{
  *(undefined ***)this = &PTR__BBMedicAssist_00944040;
  operator_delete__(*(void **)(this + 8));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x30));
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}


