/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::Sky::addCloud
 * Entry: 00356a5c
 * Naming: semantic
 */


/* dice::ref2::fx::Sky::addCloud() */

void __thiscall dice::ref2::fx::Sky::addCloud(Sky *this)

{
  CloudLayer *this_00;
  undefined4 uVar1;
  int *piVar2;
  string asStack_70 [12];
  string asStack_64 [12];
  char acStack_58 [64];
  undefined4 local_18;
  uint uStack_14;
  
  this_00 = operator_new(0x84);
  if (this_00 != (CloudLayer *)0x0) {
    CloudLayer::CloudLayer(this_00);
  }
  local_18 = 0x43300000;
  uStack_14 = *(uint *)(this + 0x14) ^ 0x80000000;
  *(float *)(this_00 + 0x74) =
       -(*(float *)(this + 0x20) *
         (float)((double)CONCAT44(0x43300000,uStack_14) - 4503601774854144.0) -
        *(float *)(this + 0x1c));
  _sprintf(acStack_58,"cloud_%d",(ulonglong)*(uint *)(this + 0x14));
  std::string::string(asStack_70,acStack_58);
  std::string::assign((string *)this_00,asStack_70);
  std::string::~string(asStack_70);
  CloudLayer::setSrcBlend(this_00,5);
  CloudLayer::setDstBlend(this_00,6);
  CloudLayer::initCloud(this_00);
  uVar1 = CloudLayer::addCloud(this_00,*(CloudLayer **)(this + 0x18));
  *(undefined4 *)(this + 0x18) = uVar1;
  *(undefined4 *)(this + 0xc) = uVar1;
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  std::string::string(asStack_64,"Cloud");
  piVar2 = (int *)(**(code **)(*geom::geometryTemplateManager + 0x14))
                            (geom::geometryTemplateManager,asStack_64);
  std::string::~string(asStack_64);
  if (piVar2 != (int *)0x0) {
    uVar1 = (**(code **)(*piVar2 + 0x18))(piVar2);
    if (*(int **)(this_00 + 0x6c) != (int *)0x0) {
      (**(code **)(**(int **)(this_00 + 0x6c) + 4))();
      *(undefined4 *)(this_00 + 0x6c) = 0;
    }
    *(undefined4 *)(this_00 + 0x6c) = uVar1;
  }
  return;
}


