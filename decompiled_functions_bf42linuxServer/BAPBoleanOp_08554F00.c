// Original: ~BAPBoleanOp
// Cleaned: BAPBoleanOp
// Address: 0x08554F00


/* dice::bf::ai::BAPBoleanOp::~BAPBoleanOp() */

void __thiscall dice::bf::ai::BAPBoleanOp::~BAPBoleanOp(BAPBoleanOp *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870c4c0;
  std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::clear
            ((_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>> *)
             (this + 8));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 8),0xc);
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870afd8;
  operator_delete(this);
  return;
}

