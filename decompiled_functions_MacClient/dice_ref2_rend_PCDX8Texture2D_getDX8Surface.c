/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::getDX8Surface
 * Entry: 0023a920
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::getDX8Surface(unsigned int) */

undefined4 __thiscall
dice::ref2::rend::PCDX8Texture2D::getDX8Surface(PCDX8Texture2D *this,uint param_1)

{
  int *piVar1;
  undefined4 local_20 [8];
  
  local_20[0] = 0;
  if (*(int **)(this + 0x20) == (int *)0x0) {
    (**(code **)(**(int **)(this + 0x2c) + 0x3c))(*(int **)(this + 0x2c),param_1,local_20);
  }
  else {
    piVar1 = (int *)(**(code **)(**(int **)(this + 0x20) + 0x44))();
    (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined4 *)(this + 0x28),param_1,local_20);
  }
  return local_20[0];
}


