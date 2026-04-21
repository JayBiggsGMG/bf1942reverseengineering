/*
 * Program: Battlefield 1942
 * Function: FUN_002beb4c
 * Entry: 002beb4c
 * Naming: address-based
 */


undefined8 FUN_002beb4c(void)

{
  int *piVar2;
  undefined8 uVar1;
  
  if (((dice::ref2::geom::terrainBase == (int *)0x0) ||
      (piVar2 = (int *)(**(code **)(*dice::ref2::geom::terrainBase + 8))
                                 (dice::ref2::geom::terrainBase,0x492fe0fe), piVar2 == (int *)0x0))
     || (piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(), piVar2 == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 8))(piVar2,0x5a64ab1e);
  }
  return uVar1;
}


