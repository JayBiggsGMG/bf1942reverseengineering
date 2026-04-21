/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureDepth2D::unlock
 * Entry: 0023ddb8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureDepth2D::unlock(unsigned int) */

undefined8 __thiscall
dice::ref2::rend::PCDX8TextureDepth2D::unlock(PCDX8TextureDepth2D *this,uint param_1)

{
  int *piVar1;
  undefined8 uVar2;
  char cVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    if (*(void **)(*(int *)(this + 0x54) + 8) != (void *)0x0) {
      operator_delete__(*(void **)(*(int *)(this + 0x54) + 8));
    }
    uVar2 = 0;
    *(undefined4 *)(*(int *)(this + 0x54) + 8) = 0;
  }
  else {
    piVar1 = *(int **)(this + 0x54);
    if ((*piVar1 == 0) || (piVar1[8] != 0)) {
      piVar1[param_1 * 9 + 8] = piVar1[param_1 * 9 + 8] + -1;
    }
    else {
      cVar3 = (**(code **)(*(int *)this + 0x5c))();
      if (cVar3 == '\0') {
        return 0;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}


