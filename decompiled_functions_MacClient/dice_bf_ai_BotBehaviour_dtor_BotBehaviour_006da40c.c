/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotBehaviour::~BotBehaviour
 * Entry: 006da40c
 * Naming: semantic
 */


/* dice::bf::ai::BotBehaviour::~BotBehaviour() */

void __thiscall dice::bf::ai::BotBehaviour::~BotBehaviour(BotBehaviour *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  BotBehaviour *local_18 [6];
  
  *(undefined ***)this = &PTR__BotBehaviour_00944240;
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1c));
  }
  if (*(void **)(this + 0x24) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x24));
  }
  if (*(void **)(this + 0x28) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x28));
  }
  local_18[0] = this + 0x14;
  local_1c = *(undefined4 *)(this + 0x18);
  std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::erase
            (auStack_20,(longlong)(int)this + 0x10,&local_1c,local_18);
  *(undefined ***)this = &PTR__UrgencyGenerator_00972688;
  operator_delete(this);
  return;
}


