// Original: ~BAPVariable
// Cleaned: BAPVariable
// Address: 0x085A1C70


/* dice::bf::ai::BAPVariable<bool>::~BAPVariable() */

void __thiscall dice::bf::ai::BAPVariable<bool>::~BAPVariable(BAPVariable<bool> *this)

{
  *(undefined ***)this = &PTR__BAPVariable_0870de80;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  *(undefined ***)this = &PTR__BotScriptVariable_0870de58;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x10);
  return;
}

