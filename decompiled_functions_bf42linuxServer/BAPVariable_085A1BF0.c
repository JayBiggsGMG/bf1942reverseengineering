// Original: ~BAPVariable
// Cleaned: BAPVariable
// Address: 0x085A1BF0


/* dice::bf::ai::BAPVariable<dice::ref2::Vec3>::~BAPVariable() */

void __thiscall
dice::bf::ai::BAPVariable<dice::ref2::Vec3>::~BAPVariable(BAPVariable<dice::ref2::Vec3> *this)

{
  *(undefined ***)this = &PTR__BAPVariable_0870de70;
  if (*(void **)(this + 0x14) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x14));
  }
  *(undefined ***)this = &PTR__BotScriptVariable_0870de58;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x18);
  return;
}

