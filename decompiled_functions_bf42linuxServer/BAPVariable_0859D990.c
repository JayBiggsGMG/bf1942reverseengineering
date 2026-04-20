// Original: ~BAPVariable
// Cleaned: BAPVariable
// Address: 0x0859D990


/* dice::bf::ai::BAPVariable<unsigned int>::~BAPVariable() */

void __thiscall
dice::bf::ai::BAPVariable<unsigned_int>::~BAPVariable(BAPVariable<unsigned_int> *this)

{
  *(undefined ***)this = &PTR__BAPVariable_0870dd80;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  *(undefined ***)this = &PTR__BotScriptVariable_0870de58;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x10);
  return;
}

