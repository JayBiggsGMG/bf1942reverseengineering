/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlock::lock
 * Entry: 002330f4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlock::lock(void**, unsigned int, unsigned int) */

undefined8 __thiscall
dice::ref2::rend::PCDX8IndexBlock::lock
          (PCDX8IndexBlock *this,void **param_1,uint param_2,uint param_3)

{
  undefined8 uVar1;
  int *piVar2;
  char cVar3;
  
  if (this[0x20] == (PCDX8IndexBlock)0x0) {
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(**(int **)(this + 0x30) + 0x34))();
    cVar3 = (**(code **)(*piVar2 + 0x70))();
    if (cVar3 == '\0') {
      uVar1 = (**(code **)(*(int *)this + 0x54))(this,param_1,param_2,param_3);
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


