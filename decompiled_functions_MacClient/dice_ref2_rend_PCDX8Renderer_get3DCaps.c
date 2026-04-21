/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::get3DCaps
 * Entry: 0023876c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::get3DCaps() */

undefined8 __thiscall dice::ref2::rend::PCDX8Renderer::get3DCaps(PCDX8Renderer *this)

{
  PCDX8Caps *this_00;
  _D3DCAPS8 a_Stack_f0 [240];
  
  if (*(int *)(this + 0x118) == 0) {
    (**(code **)(**(int **)(this + 0x8c) + 0x34))(*(int **)(this + 0x8c),0,1,a_Stack_f0);
    this_00 = operator_new(0xe0);
    if (this_00 != (PCDX8Caps *)0x0) {
      PCDX8Caps::PCDX8Caps(this_00,a_Stack_f0);
    }
    *(PCDX8Caps **)(this + 0x118) = this_00;
    if (this_00 == (PCDX8Caps *)0x0) {
      return 0;
    }
  }
  return 1;
}


