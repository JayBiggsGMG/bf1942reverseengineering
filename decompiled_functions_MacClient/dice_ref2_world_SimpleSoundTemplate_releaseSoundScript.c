/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleSoundTemplate::releaseSoundScript
 * Entry: 0019c6f4
 * Naming: semantic
 */


/* dice::ref2::world::SimpleSoundTemplate::releaseSoundScript() */

void __thiscall
dice::ref2::world::SimpleSoundTemplate::releaseSoundScript(SimpleSoundTemplate *this)

{
  SimpleSoundTemplate *pSVar1;
  
  for (pSVar1 = *(SimpleSoundTemplate **)(this + 8); pSVar1 != this + 4;
      pSVar1 = *(SimpleSoundTemplate **)(pSVar1 + 4)) {
    if (*(int **)(pSVar1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(pSVar1 + 8) + 4))();
    }
  }
  std::__list_imp<void_const*,std::allocator<void_const*>>::resize
            ((__list_imp<void_const*,std::allocator<void_const*>> *)this,0);
  return;
}


