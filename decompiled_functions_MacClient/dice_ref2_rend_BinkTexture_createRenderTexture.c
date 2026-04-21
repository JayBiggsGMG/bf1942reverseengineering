/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTexture::createRenderTexture
 * Entry: 00224804
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTexture::createRenderTexture() */

bool __thiscall dice::ref2::rend::BinkTexture::createRenderTexture(BinkTexture *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  string asStack_20 [32];
  
  uVar1 = calcSmallestPow2(**(int **)(this + 0x28));
  uVar2 = calcSmallestPow2(*(int *)(*(int *)(this + 0x28) + 4));
  std::string::string(asStack_20,"");
  uVar3 = (**(code **)(*renderer + 0xb4))
                    (renderer,uVar1,uVar2,1,*(undefined4 *)(this + 0x34),0x40,asStack_20,0);
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 4))();
    *(undefined4 *)(this + 0x24) = 0;
  }
  *(undefined4 *)(this + 0x24) = uVar3;
  std::string::~string(asStack_20);
  if (*(int *)(this + 0x24) != 0) {
    *(undefined4 *)(this + 0x30) = 3;
  }
  return *(int *)(this + 0x24) != 0;
}


