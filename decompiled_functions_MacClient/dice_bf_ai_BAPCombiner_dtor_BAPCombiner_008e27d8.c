/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCombiner::~BAPCombiner
 * Entry: 008e27d8
 * Naming: semantic
 */


/* dice::bf::ai::BAPCombiner::~BAPCombiner() */

void __thiscall dice::bf::ai::BAPCombiner::~BAPCombiner(BAPCombiner *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  BAPCombiner *local_18 [6];
  
  local_18[0] = this + 0x18;
  *(undefined **)this = &DAT_009736d0;
  local_1c = *(undefined4 *)(this + 0x1c);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,(longlong)(int)this + 0x14,&local_1c,local_18);
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  operator_delete(this);
  return;
}


