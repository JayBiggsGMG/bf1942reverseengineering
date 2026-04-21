/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::initDecalManager
 * Entry: 005c150c
 * Naming: semantic
 */


/* dice::bf::RenderSetup::initDecalManager() */

bool __thiscall dice::bf::RenderSetup::initDecalManager(RenderSetup *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*ref2::classManager + 0x28))(ref2::classManager,0xc547,0xc545,0);
  if (*(int **)(this + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc0) + 4))();
    *(undefined4 *)(this + 0xc0) = 0;
  }
  *(int *)(this + 0xc0) = iVar1;
  return iVar1 != 0;
}


