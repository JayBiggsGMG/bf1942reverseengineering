/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::getControl
 * Entry: 00485f80
 * Naming: semantic
 */


/* dice::bf::menu::Controls::getControl(int) */

undefined8 __thiscall dice::bf::menu::Controls::getControl(Controls *this,int param_1)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < 0x1b; iVar1 = iVar1 + 1) {
    if (param_1 == (&DAT_007e543c)[iVar1]) {
      return 1;
    }
  }
  for (; iVar1 < 0x2f; iVar1 = iVar1 + 1) {
    if (param_1 == (&DAT_007e543c)[iVar1]) {
      return 2;
    }
  }
  for (iVar1 = 0x1b; iVar1 < 0x2b; iVar1 = iVar1 + 1) {
    if (param_1 == *(int *)(&UNK_007e54f8 + iVar1 * 4)) {
      return 3;
    }
  }
  iVar1 = 0x1b;
  while( true ) {
    if (0x2c < iVar1) {
      return 0;
    }
    if (param_1 == *(int *)(&UNK_007e55a4 + iVar1 * 4)) break;
    iVar1 = iVar1 + 1;
  }
  return 4;
}


