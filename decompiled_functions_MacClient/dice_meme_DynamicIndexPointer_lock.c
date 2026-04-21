/*
 * Program: Battlefield 1942
 * Function: dice::meme::DynamicIndexPointer::lock
 * Entry: 00521d6c
 * Naming: semantic
 */


/* dice::meme::DynamicIndexPointer::lock(__bool8) */

void __thiscall
dice::meme::DynamicIndexPointer::lock(DynamicIndexPointer *this,DynamicIndexPointer param_2)

{
  *(undefined4 *)(this + 0x14) = 100;
  *(undefined4 *)(this + 0x18) = 100;
  *(undefined4 *)(this + 0x1c) = 100;
  *(undefined4 *)(this + 0x20) = 100;
  *(undefined4 *)(this + 0x24) = 0;
  this[0x10] = param_2;
  return;
}


