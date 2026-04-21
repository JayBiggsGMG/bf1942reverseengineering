/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SpHandlePool<dice::bf::ai::Information,65535>::reset
 * Entry: 008ea834
 * Naming: semantic
 */


/* dice::ref2::SpHandlePool<dice::bf::ai::Information, 65535>::reset() */

void __thiscall
dice::ref2::SpHandlePool<dice::bf::ai::Information,65535>::reset
          (SpHandlePool<dice::bf::ai::Information,65535> *this)

{
  int iVar1;
  SpHandlePool<dice::bf::ai::Information,65535> *this_00;
  
  iVar1 = 0;
  this_00 = this;
  do {
    SpHandleMapping<dice::bf::ai::Information,65535>::setNextFree
              ((SpHandleMapping<dice::bf::ai::Information,65535> *)this_00,(short)iVar1 + 2);
    iVar1 = iVar1 + 1;
    this_00 = this_00 + 8;
  } while (iVar1 < 0xfffe);
  SpHandleMapping<dice::bf::ai::Information,65535>::setNextFree
            ((SpHandleMapping<dice::bf::ai::Information,65535> *)(this + 0x7fff0),0);
  *(undefined4 *)(this + 0x7fff8) = 1;
  *(undefined4 *)(this + 0x7fffc) = 0xffff;
  return;
}


