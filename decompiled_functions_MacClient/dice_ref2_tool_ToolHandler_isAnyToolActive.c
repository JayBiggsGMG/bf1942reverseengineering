/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ToolHandler::isAnyToolActive
 * Entry: 005e9300
 * Naming: semantic
 */


/* dice::ref2::tool::ToolHandler::isAnyToolActive() */

undefined8 __thiscall dice::ref2::tool::ToolHandler::isAnyToolActive(ToolHandler *this)

{
  ulonglong uVar1;
  uint uVar2;
  
  uVar1 = (ulonglong)*(uint *)(this + 4);
  uVar2 = 0;
  while( true ) {
    if (uVar1 == 0) {
      return 0;
    }
    if ((*(uint *)(*(int *)(this + 0xc) + (uVar2 >> 3 & 0x1ffffffc)) & 1 << (uVar2 & 0x1f)) != 0)
    break;
    uVar2 = uVar2 + 1;
    uVar1 = uVar1 - 1;
  }
  return 1;
}


