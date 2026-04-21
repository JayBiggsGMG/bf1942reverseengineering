/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::clampNearestPow2<unsigned_int>
 * Entry: 00855fa8
 * Naming: semantic
 */


/* void dice::ref2::geom::clampNearestPow2<unsigned int>(unsigned int&) */

void dice::ref2::geom::clampNearestPow2<unsigned_int>(uint *param_1)

{
  ulonglong uVar1;
  uint uVar2;
  
  uVar1 = (ulonglong)*param_1;
  uVar2 = 0;
  while( true ) {
    uVar1 = (uVar1 << 0x20) >> 0x21;
    if (uVar1 == 0) break;
    uVar2 = uVar2 + 1;
  }
  *param_1 = 1 << (uVar2 & 0x3f);
  return;
}


