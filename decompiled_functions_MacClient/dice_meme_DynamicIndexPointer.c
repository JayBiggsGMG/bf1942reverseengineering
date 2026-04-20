/*
 * Program: Battlefield 1942
 * Function: dice::meme::DynamicIndexPointer::DynamicIndexPointer
 * Entry: 00521c8c
 * Naming: semantic
 */


/* dice::meme::DynamicIndexPointer::DynamicIndexPointer() */

void __thiscall dice::meme::DynamicIndexPointer::DynamicIndexPointer(DynamicIndexPointer *this)

{
  Pointer::Pointer((Pointer *)this);
  *(undefined ***)this = &PTR__DynamicIndexPointer_009326a8;
  this[0x10] = (DynamicIndexPointer)0x0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(float *)(this + 0x34) = 0.0;
  *(undefined4 *)(this + 0x14) = 100;
  *(undefined4 *)(this + 0x18) = 100;
  *(undefined4 *)(this + 0x1c) = 100;
  *(undefined4 *)(this + 0x20) = 100;
  return;
}


