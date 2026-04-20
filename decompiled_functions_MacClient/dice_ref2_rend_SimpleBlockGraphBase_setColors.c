/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleBlockGraphBase::setColors
 * Entry: 0024b914
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleBlockGraphBase::setColors(dice::ref2::rend::Color32*) */

void * __thiscall
dice::ref2::rend::SimpleBlockGraphBase::setColors(SimpleBlockGraphBase *this,Color32 *param_1)

{
  void *pvVar1;
  
  pvVar1 = _memcpy(*(void **)(this + 0x14),param_1,(int)*(short *)(this + 0x22) << 2);
  return pvVar1;
}


