// Original: ~BAPVariable
// Cleaned: BAPVariable
// Address: 0x0859DC30


/* dice::bf::ai::BAPVariable<int>::~BAPVariable() */

void __thiscall dice::bf::ai::BAPVariable<int>::~BAPVariable(BAPVariable<int> *this)

{
  *(undefined ***)this = &PTR__BAPVariable_0870ddc8;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  *(undefined ***)this = &PTR__BotScriptVariable_0870de58;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x10);
  return;
}

