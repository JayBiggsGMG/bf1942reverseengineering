/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::getWater
 * Entry: 002ce298
 * Naming: semantic
 */


/* dice::ref2::geom::getWater() */

undefined8 dice::ref2::geom::getWater(void)

{
  int *piVar2;
  undefined8 uVar1;
  
  piVar2 = (int *)getTerrain();
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0x34))();
  }
  return uVar1;
}


