/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::fitToPow2
 * Entry: 0022eedc
 * Naming: semantic
 */


/* dice::ref2::rend::fitToPow2(unsigned int&) */

void dice::ref2::rend::fitToPow2(uint *param_1)

{
  ulonglong uVar1;
  uint uVar2;
  
  uVar2 = 0;
  uVar1 = (ulonglong)*param_1;
  while( true ) {
    uVar1 = (uVar1 << 0x20) >> 0x21;
    if (uVar1 == 0) break;
    uVar2 = uVar2 + 1;
  }
  if ((ulonglong)*param_1 == (ulonglong)(uint)(1 << (uVar2 & 0x3f))) {
    return;
  }
  *param_1 = 1 << (uVar2 + 1 & 0x3f);
  return;
}


