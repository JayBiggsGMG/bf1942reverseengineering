/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::moveActiveObjectToCamera
 * Entry: 002165fc
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::moveActiveObjectToCamera() */

void dice::ref2::tool::ObjectTemplateAdm::moveActiveObjectToCamera(void)

{
  int *piVar1;
  IObject aIStack_50 [80];
  
  piVar1 = (int *)(**(code **)(*world::objectManager + 0x58))();
  if (piVar1 != (int *)0x0) {
    getMoveObjectToCameraMatrix(aIStack_50);
    (**(code **)(*piVar1 + 0x3c))(piVar1,aIStack_50);
  }
  return;
}


