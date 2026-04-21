/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::conflictExists
 * Entry: 0048205c
 * Naming: semantic
 */


/* dice::bf::menu::Controls::conflictExists() */

undefined8 __thiscall dice::bf::menu::Controls::conflictExists(Controls *this)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if (0x52 < iVar1) {
      return 0;
    }
    if (this[iVar1 + 0x1366] != (Controls)0x0) break;
    if (this[iVar1 + 0x13b9] != (Controls)0x0) {
      return 1;
    }
    iVar1 = iVar1 + 1;
  }
  return 1;
}


