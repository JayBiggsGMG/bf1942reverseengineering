/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SpHandlePool<dice::bf::ai::Information,65535>::SpHandlePool
 * Entry: 008ea7d4
 * Naming: semantic
 */


/* dice::ref2::SpHandlePool<dice::bf::ai::Information, 65535>::SpHandlePool() */

void __thiscall
dice::ref2::SpHandlePool<dice::bf::ai::Information,65535>::SpHandlePool
          (SpHandlePool<dice::bf::ai::Information,65535> *this)

{
  SpHandlePool<dice::bf::ai::Information,65535> *this_00;
  
  this_00 = this;
  do {
    SpHandleMapping<dice::bf::ai::Information,65535>::SpHandleMapping
              ((SpHandleMapping<dice::bf::ai::Information,65535> *)this_00);
    this_00 = this_00 + 8;
  } while (this_00 != this + 0x7fff8);
  reset(this);
  return;
}


