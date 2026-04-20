/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::setMaterialManager
 * Entry: 005365f0
 * Naming: semantic
 */


/* dice::ref2::world::setMaterialManager(unsigned int) */

void dice::ref2::world::setMaterialManager(uint param_1)

{
  if (materialManager != (int *)0x0) {
    (**(code **)(*materialManager + 4))();
    materialManager = (int *)0x0;
  }
  materialManager = (int *)(**(code **)(*classManager + 0x28))(classManager,param_1,&DAT_0000c4ae,0)
  ;
  return;
}


