// Original: BAPCombinerParallel
// Cleaned: BAPCombinerParallel
// Address: 0x08552F00


/* dice::bf::ai::BAPCombinerParallel::BAPCombinerParallel(int) */

void __thiscall
dice::bf::ai::BAPCombinerParallel::BAPCombinerParallel(BAPCombinerParallel *this,int param_1)

{
  undefined4 uVar1;
  
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870c428;
  uVar1 = std::__default_alloc_template<true,0>::allocate(0xc);
  *(undefined4 *)(this + 0x14) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x14) + 4) = *(int *)(this + 0x14);
  *(undefined ***)this = &PTR_execute_0870c3e8;
  this[0x1c] = (BAPCombinerParallel)0x1;
  uVar1 = std::__default_alloc_template<true,0>::allocate(0xc);
  *(undefined4 *)(this + 0x20) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x20) + 4) = *(int *)(this + 0x20);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(int *)(this + 0x10) = param_1;
  std::_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::clear
            ((_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>> *)
             (this + 0x14));
  return;
}

