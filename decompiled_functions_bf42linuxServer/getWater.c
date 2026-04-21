// Original: getWater
// Cleaned: getWater
// Address: 0x083D2E20


/* dice::ref2::geom::getWater() */

undefined4 dice::ref2::geom::getWater(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)getTerrain();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x34))(piVar1);
  }
  return uVar2;
}

