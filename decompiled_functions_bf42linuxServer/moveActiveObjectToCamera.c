// Original: moveActiveObjectToCamera
// Cleaned: moveActiveObjectToCamera
// Address: 0x08459F70


/* dice::ref2::tool::ObjectTemplateAdm::moveActiveObjectToCamera() */

void dice::ref2::tool::ObjectTemplateAdm::moveActiveObjectToCamera(void)

{
  int iVar1;
  int *piVar2;
  IObject local_5c [76];
  
  piVar2 = (int *)(**(code **)(*world::objectManager + 0x58))(world::objectManager);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    getMoveObjectToCameraMatrix(local_5c);
    (**(code **)(iVar1 + 0x44))(piVar2,local_5c);
  }
  return;
}

