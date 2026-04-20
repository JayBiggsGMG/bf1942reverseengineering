/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCombinerParallel::~BAPCombinerParallel
 * Entry: 006f4054
 * Naming: semantic
 */


/* dice::bf::ai::BAPCombinerParallel::~BAPCombinerParallel() */

void __thiscall dice::bf::ai::BAPCombinerParallel::~BAPCombinerParallel(BAPCombinerParallel *this)

{
  BAPCombinerParallel *pBVar1;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  BAPCombinerParallel *local_28;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  BAPCombinerParallel *local_1c [7];
  
  *(undefined ***)this = &PTR_execute_00944f68;
  for (pBVar1 = *(BAPCombinerParallel **)(this + 0x1c); pBVar1 != this + 0x18;
      pBVar1 = *(BAPCombinerParallel **)(pBVar1 + 4)) {
    if (*(int **)(pBVar1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(pBVar1 + 8) + 8))();
    }
  }
  local_28 = this + 0x2c;
  local_2c = *(undefined4 *)(this + 0x30);
  std::__list_deleter<__bool8,std::allocator<__bool8>>::erase
            (auStack_30,this + 0x28,&local_2c,&local_28);
  local_1c[0] = this + 0x18;
  *(undefined **)this = &DAT_009736d0;
  local_20 = *(undefined4 *)(this + 0x1c);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_24,this + 0x14,&local_20,local_1c);
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPCombinerParallel *)0x0) {
    if (s_pool == 0x34) {
      if (DAT_00a98524 == (BAPCombinerParallel *)0x0) {
        DAT_00a98524 = this + -4;
        DAT_00a98528 = DAT_00a98524;
      }
      else {
        *(BAPCombinerParallel **)DAT_00a98528 = this + -4;
        DAT_00a98528 = *(BAPCombinerParallel **)DAT_00a98528;
      }
      *(int *)DAT_00a98528 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


