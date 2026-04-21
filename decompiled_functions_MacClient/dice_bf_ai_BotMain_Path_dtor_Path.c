/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::Path::~Path
 * Entry: 008e3314
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::Path::~Path() */

void __thiscall dice::bf::ai::BotMain::Path::~Path(Path *this)

{
  *(undefined ***)this = &PTR_push_back_0097389c;
  std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::
  ~__deque_deleter((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
                    *)(this + 0x88));
  std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::
  ~__deque_deleter((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
                    *)(this + 0x70));
  operator_delete(this);
  return;
}


