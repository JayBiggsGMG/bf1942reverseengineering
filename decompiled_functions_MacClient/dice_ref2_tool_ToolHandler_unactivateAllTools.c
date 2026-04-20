/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ToolHandler::unactivateAllTools
 * Entry: 005e8f2c
 * Naming: semantic
 */


/* dice::ref2::tool::ToolHandler::unactivateAllTools() */

void __thiscall dice::ref2::tool::ToolHandler::unactivateAllTools(ToolHandler *this)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  while( true ) {
    if (*(uint *)(this + 4) <= uVar4) break;
    puVar1 = (uint *)((uVar4 >> 3 & 0x1ffffffc) + *(int *)(this + 0xc));
    uVar2 = *puVar1;
    uVar3 = 1 << (uVar4 & 0x1f);
    if ((uVar2 & uVar3) != 0) {
      *puVar1 = uVar2 & ~uVar3;
    }
    uVar4 = uVar4 + 1;
  }
  return;
}


