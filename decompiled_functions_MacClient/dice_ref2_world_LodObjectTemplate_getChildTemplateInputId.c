/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodObjectTemplate::getChildTemplateInputId
 * Entry: 0007e90c
 * Naming: semantic
 */


/* dice::ref2::world::LodObjectTemplate::getChildTemplateInputId(unsigned int) const */

undefined4 __thiscall
dice::ref2::world::LodObjectTemplate::getChildTemplateInputId(LodObjectTemplate *this,uint param_1)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 0x180) + param_1 * 4) + 0xc);
}


