// Original: ~BAPANotifyBot
// Cleaned: BAPANotifyBot
// Address: 0x0854E270


/* dice::bf::ai::BAPANotifyBot::~BAPANotifyBot() */

void __thiscall dice::bf::ai::BAPANotifyBot::~BAPANotifyBot(BAPANotifyBot *this)

{
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x20);
  return;
}

