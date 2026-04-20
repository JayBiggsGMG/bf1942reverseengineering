/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeomTemplate::reloadShader
 * Entry: 003218d0
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeomTemplate::reloadShader() */

void __thiscall dice::ref2::geom::SimpleGeomTemplate::reloadShader(SimpleGeomTemplate *this)

{
  SimpleGeomTemplate *pSVar1;
  
  for (pSVar1 = *(SimpleGeomTemplate **)(this + 0x1c); pSVar1 != this + 0x18;
      pSVar1 = *(SimpleGeomTemplate **)(pSVar1 + 4)) {
    (**(code **)(**(int **)(pSVar1 + 8) + 0x50))();
  }
  return;
}


