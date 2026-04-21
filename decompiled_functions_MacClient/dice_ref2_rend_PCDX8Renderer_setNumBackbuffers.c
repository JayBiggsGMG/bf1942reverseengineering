/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::setNumBackbuffers
 * Entry: 00238cbc
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::setNumBackbuffers(unsigned int) */

void __thiscall dice::ref2::rend::PCDX8Renderer::setNumBackbuffers(PCDX8Renderer *this,uint param_1)

{
  *(uint *)(this + 0xc4) = param_1;
  if (this[0x149] == (PCDX8Renderer)0x0) {
    DAT_009af23a = 1;
    (**(code **)(*(int *)this + 0x80))();
  }
  return;
}


