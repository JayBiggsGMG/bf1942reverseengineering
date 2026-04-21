/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::fx::Shadow,std::allocator<dice::ref2::fx::Shadow>>::resize
 * Entry: 0087c760
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::fx::Shadow, std::allocator<dice::ref2::fx::Shadow>
   >::resize(unsigned long) */

void __thiscall
std::__vec_deleter<dice::ref2::fx::Shadow,std::allocator<dice::ref2::fx::Shadow>>::resize
          (__vec_deleter<dice::ref2::fx::Shadow,std::allocator<dice::ref2::fx::Shadow>> *this,
          ulong param_1)

{
  uint uVar1;
  Shadow aSStack_60 [96];
  
  uVar1 = *(uint *)(this + 4);
  if (uVar1 < param_1) {
    dice::ref2::fx::Shadow::Shadow(aSStack_60);
    append((ulong)this,(Shadow *)(param_1 - *(int *)(this + 4)));
    dice::ref2::fx::Shadow::~Shadow(aSStack_60);
  }
  else if (param_1 < uVar1) {
    erase_at_end(this,uVar1 - param_1);
  }
  return;
}


