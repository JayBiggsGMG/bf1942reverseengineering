// Original: ~BAPContext
// Cleaned: BAPContext
// Address: 0x0855BF90


/* dice::bf::ai::BAPContext::~BAPContext() */

void __thiscall dice::bf::ai::BAPContext::~BAPContext(BAPContext *this)

{
  std::_List_base<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
  ::clear((_List_base<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
           *)this);
  std::__default_alloc_template<true,0>::deallocate(*(void **)this,0xc);
  return;
}

