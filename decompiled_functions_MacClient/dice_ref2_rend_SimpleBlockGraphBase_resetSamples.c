/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleBlockGraphBase::resetSamples
 * Entry: 0024b958
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleBlockGraphBase::resetSamples() */

void * __thiscall dice::ref2::rend::SimpleBlockGraphBase::resetSamples(SimpleBlockGraphBase *this)

{
  void *pvVar1;
  
  pvVar1 = _memset(*(void **)(this + 0x1c),0,(int)*(short *)(this + 0x20) << 2);
  return pvVar1;
}


