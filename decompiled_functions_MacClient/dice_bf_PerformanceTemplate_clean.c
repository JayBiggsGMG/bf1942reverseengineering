/*
 * Program: Battlefield 1942
 * Function: dice::bf::PerformanceTemplate::clean
 * Entry: 003d26fc
 * Naming: semantic
 */


/* dice::bf::PerformanceTemplate::clean() */

void __thiscall dice::bf::PerformanceTemplate::clean(PerformanceTemplate *this)

{
  PerformanceTemplate *pPVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  PerformanceTemplate *local_18 [6];
  
  for (pPVar1 = *(PerformanceTemplate **)(this + 0x10); pPVar1 != this + 0xc;
      pPVar1 = *(PerformanceTemplate **)(pPVar1 + 4)) {
    if (*(int **)(pPVar1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(pPVar1 + 8) + 4))();
    }
  }
  local_18[0] = this + 0xc;
  local_1c = *(undefined4 *)(this + 0x10);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,this + 8,&local_1c,local_18);
  return;
}


