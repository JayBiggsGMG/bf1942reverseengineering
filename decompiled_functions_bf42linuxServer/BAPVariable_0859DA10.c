// Original: ~BAPVariable
// Cleaned: BAPVariable
// Address: 0x0859DA10


/* dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::~BAPVariable() */

void __thiscall
dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::~BAPVariable
          (BAPVariable<dice::bf::ai::Weapon*> *this)

{
  *(undefined ***)this = &PTR__BAPVariable_0870dd90;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  *(undefined ***)this = &PTR__BotScriptVariable_0870de58;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x10);
  return;
}

