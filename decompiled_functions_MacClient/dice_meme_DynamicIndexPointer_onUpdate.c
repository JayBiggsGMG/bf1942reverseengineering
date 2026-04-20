/*
 * Program: Battlefield 1942
 * Function: dice::meme::DynamicIndexPointer::onUpdate
 * Entry: 00522050
 * Naming: semantic
 */


/* dice::meme::DynamicIndexPointer::onUpdate(dice::meme::System&, float) */

void __thiscall
dice::meme::DynamicIndexPointer::onUpdate(DynamicIndexPointer *this,System *param_1,float param_2)

{
  if (0.0 < *(float *)(this + 0x34)) {
    *(float *)(this + 0x34) = *(float *)(this + 0x34) - param_2;
  }
  Pointer::onUpdate((Pointer *)this,param_1,param_2);
  return;
}


