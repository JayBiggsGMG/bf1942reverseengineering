/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FloatingBundle::handleUpdate
 * Entry: 00042078
 * Naming: semantic
 */


/* dice::ref2::world::FloatingBundle::handleUpdate(float, unsigned int) */

void dice::ref2::world::FloatingBundle::handleUpdate(float param_1,uint param_2)

{
  int iVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  iVar1 = *(int *)(param_2 + 0x60);
  if (iVar1 == 0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"No physicsNodeComp!");
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  else {
    if ((*(int *)(param_2 + 0x50) != 0) &&
       (0.0 < *(float *)(*(RotationalBundleTemplate **)(param_2 + 0x4c) + 0x1a0))) {
      RotationalBundle::calculateAndClipAngle
                ((RotationalBundle *)param_2,*(RotationalBundleTemplate **)(param_2 + 0x4c),1,
                 param_1);
      *(float *)(param_2 + 0x14c) = -*(float *)(param_2 + 0x110);
    }
    *(undefined4 *)(iVar1 + 0xa0) = *(undefined4 *)(param_2 + 0x14c);
  }
  return;
}


