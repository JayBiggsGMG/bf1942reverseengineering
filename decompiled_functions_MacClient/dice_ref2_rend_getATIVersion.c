/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::getATIVersion
 * Entry: 00232e0c
 * Naming: semantic
 */


/* dice::ref2::rend::getATIVersion(_D3DADAPTER_IDENTIFIER8 const&) */

undefined8 dice::ref2::rend::getATIVersion(_D3DADAPTER_IDENTIFIER8 *param_1)

{
  undefined *puVar1;
  
  if (*(int *)(param_1 + 0x408) != 0x1002) {
    return 0;
  }
  puVar1 = *(undefined **)(param_1 + 0x40c);
  if (((undefined *)0x5158 < puVar1) && (puVar1 < (undefined *)0x515b)) {
    return 1;
  }
  if (((undefined *)0x5143 < puVar1) && (puVar1 < (undefined *)0x5148)) {
    return 2;
  }
  if (puVar1 == (undefined *)0x5157) {
    return 3;
  }
  if (puVar1 == (undefined *)0x514c) {
    return 4;
  }
  if (((undefined *)0x514d < puVar1) && (puVar1 < (undefined *)0x5150)) {
    return 4;
  }
  if (puVar1 == &UNK_00004242) {
    return 4;
  }
  return 0;
}


