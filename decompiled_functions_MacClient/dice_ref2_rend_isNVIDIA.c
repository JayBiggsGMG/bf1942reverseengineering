/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::isNVIDIA
 * Entry: 00232c90
 * Naming: semantic
 */


/* dice::ref2::rend::isNVIDIA(_D3DADAPTER_IDENTIFIER8 const&) */

undefined8 dice::ref2::rend::isNVIDIA(_D3DADAPTER_IDENTIFIER8 *param_1)

{
  undefined8 uVar1;
  
  if (((*(int *)(param_1 + 0x408) == 0x12d2) && (*(int *)(param_1 + 0x40c) < 0x1a)) &&
     (0x17 < *(int *)(param_1 + 0x40c))) {
    uVar1 = 1;
  }
  else if (*(int *)(param_1 + 0x408) == 0x10de) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


