/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCombinerParallel::BAPCombinerParallel
 * Entry: 006f3e40
 * Naming: semantic
 */


/* dice::bf::ai::BAPCombinerParallel::BAPCombinerParallel(int, __bool8) */

void __thiscall
dice::bf::ai::BAPCombinerParallel::BAPCombinerParallel
          (BAPCombinerParallel *this,undefined4 param_1,BAPCombinerParallel param_3)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  BAPCombinerParallel *local_18 [6];
  
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined **)this = &DAT_009736d0;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x14));
  this[0x24] = param_3;
  *(undefined ***)this = &PTR_execute_00944f68;
  std::__list_deleter<__bool8,std::allocator<__bool8>>::__list_deleter
            ((__list_deleter<__bool8,std::allocator<__bool8>> *)(this + 0x28));
  *(undefined4 *)(this + 0xc) = 0;
  local_18[0] = this + 0x18;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = param_1;
  local_1c = *(undefined4 *)(this + 0x1c);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,this + 0x14,&local_1c,local_18);
  return;
}


