/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPBoleanOp::~BAPBoleanOp
 * Entry: 008e1e04
 * Naming: semantic
 */


/* dice::bf::ai::BAPBoleanOp::~BAPBoleanOp() */

void __thiscall dice::bf::ai::BAPBoleanOp::~BAPBoleanOp(BAPBoleanOp *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  BAPBoleanOp *local_18 [6];
  
  local_18[0] = this + 0xc;
  *(undefined **)this = &DAT_00972e8c;
  local_1c = *(undefined4 *)(this + 0x10);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,(longlong)(int)this + 8,&local_1c,local_18);
  *(undefined **)this = &DAT_00972500;
  operator_delete(this);
  return;
}


