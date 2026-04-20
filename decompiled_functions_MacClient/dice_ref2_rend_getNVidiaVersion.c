/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::getNVidiaVersion
 * Entry: 00232ce8
 * Naming: semantic
 */


/* dice::ref2::rend::getNVidiaVersion(_D3DADAPTER_IDENTIFIER8 const&) */

undefined8 dice::ref2::rend::getNVidiaVersion(_D3DADAPTER_IDENTIFIER8 *param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x408) == 0x12d2) {
    if ((*(int *)(param_1 + 0x40c) < 0x1a) && (0x17 < *(int *)(param_1 + 0x40c))) {
      return 1;
    }
  }
  else if (*(int *)(param_1 + 0x408) == 0x10de) {
    uVar1 = *(uint *)(param_1 + 0x40c);
    if (uVar1 == 0x20) {
      return 2;
    }
    if ((0x27 < uVar1) && (uVar1 < 0x2f)) {
      return 3;
    }
    if ((0xff < uVar1) && (uVar1 < 0x104)) {
      return 4;
    }
    if ((0x10f < uVar1) && (uVar1 < 0x114)) {
      return 5;
    }
    if ((0x14f < uVar1) && (uVar1 < 0x154)) {
      return 6;
    }
    if ((0x1ff < uVar1) && (uVar1 < 0x204)) {
      return 7;
    }
    if ((0x16f < uVar1) && (uVar1 < 0x173)) {
      return 8;
    }
    if ((0x173 < uVar1) && (uVar1 < 0x17a)) {
      return 9;
    }
    if ((0x24f < uVar1) && (uVar1 < 0x254)) {
      return 10;
    }
  }
  return 0;
}


