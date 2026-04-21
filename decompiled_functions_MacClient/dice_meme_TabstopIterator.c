/*
 * Program: Battlefield 1942
 * Function: dice::meme::TabstopIterator::TabstopIterator
 * Entry: 0051f254
 * Naming: semantic
 */


/* dice::meme::TabstopIterator::TabstopIterator(dice::meme::System&, dice::meme::Coordinate2, int)
    */

void __thiscall
dice::meme::TabstopIterator::TabstopIterator
          (TabstopIterator *this,undefined4 param_1,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  Iterator::Iterator((Iterator *)this,1);
  uVar1 = *param_3;
  uVar2 = param_3[1];
  *(undefined ***)this = &PTR_iterate_00931c10;
  *(undefined4 *)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)(this + 0x10) = uVar2;
  *(undefined4 *)(this + 0x14) = uVar1;
  *(undefined4 *)(this + 0x18) = uVar2;
  *(undefined4 *)(this + 0x1c) = param_4;
  *(float *)(this + 0x20) = 0.0;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


