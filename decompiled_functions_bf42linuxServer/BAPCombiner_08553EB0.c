// Original: ~BAPCombiner
// Cleaned: BAPCombiner
// Address: 0x08553EB0


/* dice::bf::ai::BAPCombiner::~BAPCombiner() */

void __thiscall dice::bf::ai::BAPCombiner::~BAPCombiner(BAPCombiner *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870c428;
  std::_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::clear
            ((_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>> *)
             (this + 0x14));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x14),0xc);
  BAPStatement::~BAPStatement((BAPStatement *)this);
  operator_delete(this);
  return;
}

