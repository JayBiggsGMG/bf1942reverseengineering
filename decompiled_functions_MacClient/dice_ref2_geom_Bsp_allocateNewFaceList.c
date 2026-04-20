/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Bsp::allocateNewFaceList
 * Entry: 002ff0b0
 * Naming: semantic
 */


/* dice::ref2::geom::Bsp::allocateNewFaceList(int) */

void * __thiscall dice::ref2::geom::Bsp::allocateNewFaceList(Bsp *this,int param_1)

{
  void *pvVar1;
  
  *(int *)(this + 0x40) = *(int *)(this + 0x40) + param_1;
  pvVar1 = operator_new__(param_1 << 2);
  return pvVar1;
}


