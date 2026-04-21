// Original: ~BBChange
// Cleaned: BBChange
// Address: 0x085650C0


/* dice::bf::ai::BBChange::~BBChange() */

void __thiscall dice::bf::ai::BBChange::~BBChange(BBChange *this)

{
  *(undefined ***)this = &PTR__BBChange_0870d008;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
            (*(uint **)(this + 0x34),*(int *)(this + 0x3c) - (int)*(uint **)(this + 0x34) >> 2);
  std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
            (*(uint **)(this + 0x28),*(int *)(this + 0x30) - (int)*(uint **)(this + 0x28) >> 2);
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

