// Original: ~BBMedicAssist
// Cleaned: BBMedicAssist
// Address: 0x0857A860


/* dice::bf::ai::BBMedicAssist::~BBMedicAssist() */

void __thiscall dice::bf::ai::BBMedicAssist::~BBMedicAssist(BBMedicAssist *this)

{
  *(undefined ***)this = &PTR__BBMedicAssist_0870d5a8;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
            (*(uint **)(this + 0x28),*(int *)(this + 0x30) - (int)*(uint **)(this + 0x28) >> 2);
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

