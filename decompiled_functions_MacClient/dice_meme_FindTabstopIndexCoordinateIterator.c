/*
 * Program: Battlefield 1942
 * Function: dice::meme::FindTabstopIndexCoordinateIterator::FindTabstopIndexCoordinateIterator
 * Entry: 0051ef4c
 * Naming: semantic
 */


/* dice::meme::FindTabstopIndexCoordinateIterator::FindTabstopIndexCoordinateIterator(dice::meme::System&,
   int) */

void __thiscall
dice::meme::FindTabstopIndexCoordinateIterator::FindTabstopIndexCoordinateIterator
          (FindTabstopIndexCoordinateIterator *this,System *param_1,int param_2)

{
  undefined4 *puVar1;
  
  Iterator::Iterator((Iterator *)this,1);
  *(undefined ***)this = &PTR_iterate_00931c40;
  *(int *)(this + 8) = param_2;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  puVar1 = (undefined4 *)System::pointerPosition(param_1);
  *(undefined4 *)(this + 0x10) = *puVar1;
  *(undefined4 *)(this + 0x14) = puVar1[1];
  if (*(int *)(this + 8) < 0) {
    *(undefined4 *)(this + 8) = 0;
  }
  return;
}


