/*
 * Program: Battlefield 1942
 * Function: dice::meme::TabstopIndexIterator::TabstopIndexIterator
 * Entry: 0050a72c
 * Naming: semantic
 */


/* dice::meme::TabstopIndexIterator::TabstopIndexIterator(dice::meme::System&, int) */

void __thiscall
dice::meme::TabstopIndexIterator::TabstopIndexIterator
          (TabstopIndexIterator *this,System *param_1,int param_2)

{
  undefined4 *puVar1;
  
  Iterator::Iterator((Iterator *)this,1);
  *(undefined ***)this = &PTR_iterate_0092e6e0;
  *(System **)(this + 8) = param_1;
  *(int *)(this + 0x14) = param_2 + 1;
  puVar1 = (undefined4 *)System::pointerPosition(param_1);
  *(undefined4 *)(this + 0xc) = *puVar1;
  *(undefined4 *)(this + 0x10) = puVar1[1];
  return;
}


