/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCombinerParallel::addStatement
 * Entry: 006f435c
 * Naming: semantic
 */


/* dice::bf::ai::BAPCombinerParallel::addStatement(dice::bf::ai::BAPStatement*) */

void __thiscall
dice::bf::ai::BAPCombinerParallel::addStatement(BAPCombinerParallel *this,BAPStatement *param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  BAPStatement *pBStack0000001c;
  undefined1 auStack_20 [4];
  BAPCombinerParallel *local_1c;
  undefined1 auStack_18 [4];
  BAPCombinerParallel *local_14 [5];
  
  *(BAPCombinerParallel **)(param_1 + 4) = this;
  local_14[0] = this + 0x18;
  lVar2 = (longlong)(int)this + 0x14;
  pBStack0000001c = param_1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_18,lVar2,local_14,&stack0x0000001c);
  uVar3 = (uint)lVar2;
  uVar1 = (**(code **)(*(int *)pBStack0000001c + 0xc))();
  local_1c = this + 0x2c;
  *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | uVar3;
  *(uint *)(this + 8) = *(uint *)(this + 8) | uVar1;
  std::__list_deleter<__bool8,std::allocator<__bool8>>::insert
            (auStack_20,(longlong)(int)this + 0x28,&local_1c,&DAT_00944f58);
  return;
}


