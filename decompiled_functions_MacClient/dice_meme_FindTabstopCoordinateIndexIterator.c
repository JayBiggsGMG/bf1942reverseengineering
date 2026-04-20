/*
 * Program: Battlefield 1942
 * Function: dice::meme::FindTabstopCoordinateIndexIterator::FindTabstopCoordinateIndexIterator
 * Entry: 0051f0d8
 * Naming: semantic
 */


/* dice::meme::FindTabstopCoordinateIndexIterator::FindTabstopCoordinateIndexIterator(dice::meme::Coordinate2
   const&) */

void __thiscall
dice::meme::FindTabstopCoordinateIndexIterator::FindTabstopCoordinateIndexIterator
          (FindTabstopCoordinateIndexIterator *this,Coordinate2 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  Iterator::Iterator((Iterator *)this,2);
  uVar1 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined ***)this = &PTR_iterate_00931c2c;
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined4 *)(this + 0xc) = uVar2;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  this[0x14] = (FindTabstopCoordinateIndexIterator)0x0;
  return;
}


